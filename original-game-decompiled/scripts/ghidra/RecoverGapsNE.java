// Post-analysis: create functions at relocation-evidenced far pointers (file from discover_entries.py) and at
// prologues that directly follow a return inside an executable NE segment, then let analysis follow them. Repeats
// until nothing new is found. Writes recovered_functions.tsv to the output dir. Args: <entries.csv> <output_dir>
// @category RobotSpot.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class RecoverGapsNE extends GhidraScript {
    PrintWriter log;
    int made = 0;
    boolean make(Address a, String why) throws Exception {
        Listing l = currentProgram.getListing();
        if (getFunctionAt(a) != null) return false;
        Instruction ins = l.getInstructionAt(a);
        if (ins == null) {
            if (l.getInstructionContaining(a) != null) { log.println(a + "\tskip_inside_instruction\t" + why); return false; }
            Data d = l.getDefinedDataContaining(a);
            if (d != null && d.isDefined()) { log.println(a + "\tskip_defined_data\t" + why); return false; }
            DisassembleCommand dc = new DisassembleCommand(a, null, true);
            if (!dc.applyTo(currentProgram, monitor) || l.getInstructionAt(a) == null) { log.println(a + "\tdisassembly_failed\t" + why); return false; }
        }
        Function f = createFunction(a, null);
        if (f == null) { log.println(a + "\tcreate_failed\t" + why); return false; }
        log.println(a + "\tcreated\t" + why); made++;
        return true;
    }
    boolean prologue(byte[] b) {
        int x0 = b[0] & 255, x1 = b[1] & 255, x2 = b[2] & 255, x3 = b[3] & 255;
        if (x0 == 0x55 && x1 == 0x8b && x2 == 0xec) return true;                 // push bp; mov bp,sp
        if (x0 == 0xc8 && (b[3] == 0)) return true;                              // enter n,0
        if (x0 == 0x8c && x1 == 0xd8 && x2 == 0x90 && x3 == 0x45) return true;   // mov ax,ds; nop; inc bp (exported far)
        if (x0 == 0x1e && x1 == 0x58 && x2 == 0x90 && x3 == 0x45) return true;   // push ds; pop ax; nop; inc bp
        if (x0 == 0x8c && x1 == 0xd0 && x2 == 0xc8) return true;                 // mov ax,ss; enter (smart callback)
        if (x0 == 0x90 && x1 == 0x45 && x2 == 0x55 && x3 == 0x8b) return true;   // nop; inc bp; push bp; mov bp,sp
        if (x0 == 0x45 && x1 == 0x55 && x2 == 0x8b && x3 == 0xec) return true;
        return false;
    }
    @Override public void run() throws Exception {
        String[] a = getScriptArgs();
        Path out = Paths.get(a[1]); Files.createDirectories(out);
        log = new PrintWriter(Files.newBufferedWriter(out.resolve("recovered_functions.tsv")));
        log.println("address\tresult\tevidence");
        if (Files.exists(Paths.get(a[0]))) {
            for (String line : Files.readAllLines(Paths.get(a[0]))) {
                if (line.startsWith("ghidra_address") || line.isBlank()) continue;
                String[] c = line.split(",", 4);
                make(toAddr(c[0]), "reloc:" + c[3]);
            }
            analyzeChanges(currentProgram);
        }
        Memory mem = currentProgram.getMemory(); Listing l = currentProgram.getListing();
        for (int pass = 0; pass < 20; pass++) {
            int before = made;
            for (MemoryBlock blk : mem.getBlocks()) {
                if (!blk.isExecute() || !blk.isInitialized()) continue;
                Address p = blk.getStart();
                while (p != null && p.compareTo(blk.getEnd()) <= 0) {
                    CodeUnit cu = l.getCodeUnitAt(p);
                    if (cu instanceof Instruction) {
                        Instruction i = (Instruction) cu;
                        Address nx = i.getMaxAddress().next();
                        if (i.getFlowType().isTerminal() || (i.getFlowType().isJump() && !i.getFlowType().isConditional())) {
                            // skip zero/nop padding after the return
                            Address q = nx;
                            while (q != null && q.compareTo(blk.getEnd()) <= 0 && l.getInstructionAt(q) == null && l.getDefinedDataContaining(q) == null) {
                                byte v = mem.getByte(q);
                                if (v == 0 || v == (byte) 0x90 || v == (byte) 0xcc) { q = q.next(); continue; }
                                break;
                            }
                            if (q != null && q.compareTo(blk.getEnd()) <= 0 && l.getInstructionAt(q) == null && l.getInstructionContaining(q) == null && l.getDefinedDataContaining(q) == null) {
                                byte[] b = new byte[4];
                                try { mem.getBytes(q, b); if (prologue(b)) make(q, "prologue_after_return"); } catch (Exception e) { }
                            }
                        }
                        p = nx;
                    } else p = cu == null ? p.next() : cu.getMaxAddress().next();
                }
            }
            analyzeChanges(currentProgram);
            if (made == before) break;
        }
        log.close();
        println("RECOVERGAPS created=" + made);
    }
}
