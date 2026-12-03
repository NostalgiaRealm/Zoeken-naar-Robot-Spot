; Ghidra listing for MB4DLL2.DLL (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000
1000:0010  undefined2 0040h
; undefined 66 bytes at 1000:0012

; ==== FUNCTION entry entry=1000:0054 sig=undefined __cdecl16far entry(void)
1000:0054  8cd8                 MOV AX,DS
1000:0056  90                   NOP
1000:0057  45                   INC BP
1000:0058  55                   PUSH BP
1000:0059  8bec                 MOV BP,SP
1000:005b  1e                   PUSH DS
1000:005c  8ed8                 MOV AX,DS
1000:005e  57                   PUSH DI
1000:005f  56                   PUSH SI
1000:0060  893e1200             MOV word ptr [0x12],DI
1000:0064  8c1e1400             MOV word ptr [0x14],DS
1000:0068  890e1600             MOV word ptr [0x16],CX
1000:006c  891e1800             MOV word ptr [0x18],BX
1000:0070  89361a00             MOV word ptr [0x1a],SI
1000:0074  e30e                 JCXZ 0x1000:0084
1000:0076  1e                   PUSH DS
1000:0077  33c0                 XOR AX,AX
1000:0079  50                   PUSH AX
1000:007a  51                   PUSH CX
1000:007b  9a08002023           CALLF 0x2320:0008
1000:0080  0bc0                 OR AX,AX
1000:0082  7452                 JZ 0x1000:00d6
1000:0084  9a04002023           CALLF 0x2320:0004
1000:0089  86c4                 XCHG AH,AL
1000:008b  a33800               MOV [0x38],AX
1000:008e  b430                 MOV AH,0x30
1000:0090  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0097  7407                 JZ 0x1000:00a0
1000:0099  9a34002023           CALLF 0x2320:0034
1000:009e  eb02                 JMP 0x1000:00a2
1000:00a0  cd21                 INT 0x21
1000:00a2  a33c00               MOV [0x3c],AX
1000:00a5  86c4                 XCHG AH,AL
1000:00a7  a33a00               MOV [0x3a],AX
1000:00aa  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00b1  7505                 JNZ 0x1000:00b8
1000:00b3  b000                 MOV AL,0x0
1000:00b5  a23f00               MOV [0x3f],AL
1000:00b8  e87100               CALL 0x1000:012c
1000:00bb  e85801               CALL 0x1000:0216
1000:00be  fe061c00             INC byte ptr [0x1c]
1000:00c2  ff365c00             PUSH word ptr [0x5c]
1000:00c6  ff365a00             PUSH word ptr [0x5a]
1000:00ca  ff365800             PUSH word ptr [0x58]
1000:00ce  e83d00               CALL 0x1000:010e
1000:00d1  83c406               ADD SP,0x6
1000:00d4  5e                   POP SI
1000:00d5  5f                   POP DI
1000:00d6  83ed02               SUB BP,0x2
1000:00d9  8be5                 MOV SP,BP
1000:00db  1f                   POP DS
1000:00dc  5d                   POP BP
1000:00dd  4d                   DEC BP
1000:00de  cb                   RETF

; ==== FUNCTION FUN_1000_00df entry=1000:00df sig=undefined2 __stdcall16far FUN_1000_00df(void)
1000:00df  8cd8                 MOV AX,DS
1000:00e1  90                   NOP
1000:00e2  45                   INC BP
1000:00e3  55                   PUSH BP
1000:00e4  8bec                 MOV BP,SP
1000:00e6  1e                   PUSH DS
1000:00e7  8ed8                 MOV AX,DS
1000:00e9  b80100               MOV AX,0x1
1000:00ec  83ed02               SUB BP,0x2
1000:00ef  8be5                 MOV SP,BP
1000:00f1  1f                   POP DS
1000:00f2  5d                   POP BP
1000:00f3  4d                   DEC BP
1000:00f4  ca0a00               RETF 0xa
; undefined 1 bytes at 1000:00f7

; ==== FUNCTION FUN_1000_00f8 entry=1000:00f8 sig=undefined __cdecl16far FUN_1000_00f8(void)
1000:00f8  8cd8                 MOV AX,DS
1000:00fa  90                   NOP
1000:00fb  45                   INC BP
1000:00fc  55                   PUSH BP
1000:00fd  8bec                 MOV BP,SP
1000:00ff  1e                   PUSH DS
1000:0100  8ed8                 MOV AX,DS
1000:0102  e85d00               CALL 0x1000:0162
1000:0105  83ed02               SUB BP,0x2
1000:0108  8be5                 MOV SP,BP
1000:010a  1f                   POP DS
1000:010b  5d                   POP BP
1000:010c  4d                   DEC BP
1000:010d  cb                   RETF

; ==== FUNCTION FUN_1000_010e entry=1000:010e sig=undefined __cdecl16near FUN_1000_010e(void)
1000:010e  55                   PUSH BP
1000:010f  8bec                 MOV BP,SP
1000:0111  ff361200             PUSH word ptr [0x12]
1000:0115  ff361400             PUSH word ptr [0x14]
1000:0119  ff361600             PUSH word ptr [0x16]
1000:011d  ff361a00             PUSH word ptr [0x1a]
1000:0121  ff361800             PUSH word ptr [0x18]
1000:0125  9aa0050010           CALLF 0x1000:05a0
1000:012a  5d                   POP BP
1000:012b  c3                   RET

; ==== FUNCTION FUN_1000_012c entry=1000:012c sig=undefined __cdecl16near FUN_1000_012c(void)
1000:012c  8b0e7000             MOV CX,word ptr [0x70]
1000:0130  e314                 JCXZ 0x1000:0146
1000:0132  33f6                 XOR SI,SI
1000:0134  a17200               MOV AX,[0x72]
1000:0137  8b167400             MOV DX,word ptr [0x74]
1000:013b  33db                 XOR BX,BX
1000:013d  ff1e6e00             CALLF [0x6e]
1000:0141  7303                 JNC 0x1000:0146
1000:0143  e97001               JMP 0x1000:02b6
1000:0146  be7a00               MOV SI,0x7a
1000:0149  bf7a00               MOV DI,0x7a
1000:014c  e89e00               CALL 0x1000:01ed
1000:014f  be7a00               MOV SI,0x7a
1000:0152  bf7a00               MOV DI,0x7a
1000:0155  e88600               CALL 0x1000:01de
1000:0158  be7a00               MOV SI,0x7a
1000:015b  bf7a00               MOV DI,0x7a
1000:015e  e88c00               CALL 0x1000:01ed
1000:0161  c3                   RET

; ==== FUNCTION FUN_1000_0162 entry=1000:0162 sig=undefined2 __cdecl16near FUN_1000_0162(void)
1000:0162  55                   PUSH BP
1000:0163  8bec                 MOV BP,SP
1000:0165  56                   PUSH SI
1000:0166  57                   PUSH DI
1000:0167  b90001               MOV CX,0x100
1000:016a  eb08                 JMP 0x1000:0174

; ==== FUNCTION FUN_1000_016c entry=1000:016c sig=undefined2 __cdecl16near FUN_1000_016c(void)
1000:016c  55                   PUSH BP
1000:016d  8bec                 MOV BP,SP
1000:016f  56                   PUSH SI
1000:0170  57                   PUSH DI
1000:0171  b90101               MOV CX,0x101
1000:0174  882e6500             MOV byte ptr [0x65],CH
1000:0178  51                   PUSH CX
1000:0179  0ac9                 OR CL,CL
1000:017b  751b                 JNZ 0x1000:0198
1000:017d  be5a01               MOV SI,0x15a
1000:0180  bf5a01               MOV DI,0x15a
1000:0183  e85800               CALL 0x1000:01de
1000:0186  be5a01               MOV SI,0x15a
1000:0189  bf5a01               MOV DI,0x15a
1000:018c  e85e00               CALL 0x1000:01ed
1000:018f  be7a00               MOV SI,0x7a
1000:0192  bf7a00               MOV DI,0x7a
1000:0195  e84600               CALL 0x1000:01de
1000:0198  be7a00               MOV SI,0x7a
1000:019b  bf7a00               MOV DI,0x7a
1000:019e  e83d00               CALL 0x1000:01de
1000:01a1  be7a00               MOV SI,0x7a
1000:01a4  bf7a00               MOV DI,0x7a
1000:01a7  e84300               CALL 0x1000:01ed
1000:01aa  e83b01               CALL 0x1000:02e8
1000:01ad  e83801               CALL 0x1000:02e8
1000:01b0  58                   POP AX
1000:01b1  5f                   POP DI
1000:01b2  5e                   POP SI
1000:01b3  5d                   POP BP
1000:01b4  c3                   RET
; undefined 41 bytes at 1000:01b5

; ==== FUNCTION FUN_1000_01de entry=1000:01de sig=undefined __cdecl16near FUN_1000_01de(void)
1000:01de  3bf7                 CMP SI,DI
1000:01e0  730a                 JNC 0x1000:01ec
1000:01e2  4f                   DEC DI
1000:01e3  4f                   DEC DI
1000:01e4  8b0d                 MOV CX,word ptr [DI]
1000:01e6  e3f6                 JCXZ 0x1000:01de
1000:01e8  ffd1                 CALL CX
1000:01ea  ebf2                 JMP 0x1000:01de
1000:01ec  c3                   RET

; ==== FUNCTION FUN_1000_01ed entry=1000:01ed sig=undefined __cdecl16near FUN_1000_01ed(void)
1000:01ed  3bf7                 CMP SI,DI
1000:01ef  730e                 JNC 0x1000:01ff
1000:01f1  83ef04               SUB DI,0x4
1000:01f4  8b05                 MOV AX,word ptr [DI]
1000:01f6  0b4502               OR AX,word ptr [DI + 0x2]
1000:01f9  74f2                 JZ 0x1000:01ed
1000:01fb  ff1d                 CALLF [DI]
1000:01fd  ebee                 JMP 0x1000:01ed
1000:01ff  c3                   RET

; ==== FUNCTION FUN_1000_0200 entry=1000:0200 sig=undefined __cdecl16near FUN_1000_0200(void)
1000:0200  55                   PUSH BP
1000:0201  8bec                 MOV BP,SP
1000:0203  b8fc00               MOV AX,0xfc
1000:0206  50                   PUSH AX
1000:0207  e8a100               CALL 0x1000:02ab
1000:020a  b8ff00               MOV AX,0xff
1000:020d  50                   PUSH AX
1000:020e  e89a00               CALL 0x1000:02ab
1000:0211  8be5                 MOV SP,BP
1000:0213  5d                   POP BP
1000:0214  c3                   RET
; undefined 1 bytes at 1000:0215

; ==== FUNCTION FUN_1000_0216 entry=1000:0216 sig=undefined __cdecl16near FUN_1000_0216(void)
1000:0216  55                   PUSH BP
1000:0217  8bec                 MOV BP,SP
1000:0219  1e                   PUSH DS
1000:021a  9a38002023           CALLF 0x2320:0038
1000:021f  0bc0                 OR AX,AX
1000:0221  7403                 JZ 0x1000:0226
1000:0223  ba0000               MOV DX,0x0
1000:0226  8bda                 MOV BX,DX
1000:0228  8ec2                 MOV DX,ES
1000:022a  33c0                 XOR AX,AX
1000:022c  33f6                 XOR SI,SI
1000:022e  33ff                 XOR DI,DI
1000:0230  b9ffff               MOV CX,0xffff
1000:0233  0bdb                 OR BX,BX
1000:0235  740e                 JZ 0x1000:0245
1000:0237  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:023d  7406                 JZ 0x1000:0245
1000:023f  f2ae                 SCASB.REPNE ES:DI
1000:0241  46                   INC SI
1000:0242  ae                   SCASB ES:DI
1000:0243  75fa                 JNZ 0x1000:023f
1000:0245  8bc7                 MOV AX,DI
1000:0247  40                   INC AX
1000:0248  24fe                 AND AL,0xfe
1000:024a  46                   INC SI
1000:024b  8bfe                 MOV DI,SI
1000:024d  d1e6                 SHL SI,0x1
1000:024f  b90900               MOV CX,0x9
1000:0252  e86700               CALL 0x1000:02bc
1000:0255  50                   PUSH AX
1000:0256  8bc6                 MOV AX,SI
1000:0258  e86100               CALL 0x1000:02bc
1000:025b  a35c00               MOV [0x5c],AX
1000:025e  06                   PUSH ES
1000:025f  1e                   PUSH DS
1000:0260  07                   POP ES
1000:0261  1f                   POP DS
1000:0262  8bcf                 MOV CX,DI
1000:0264  8bd8                 MOV BX,AX
1000:0266  33f6                 XOR SI,SI
1000:0268  5f                   POP DI
1000:0269  49                   DEC CX
1000:026a  e30d                 JCXZ 0x1000:0279
1000:026c  26893f               MOV word ptr ES:[BX],DI
1000:026f  43                   INC BX
1000:0270  43                   INC BX
1000:0271  ac                   LODSB SI
1000:0272  aa                   STOSB ES:DI
1000:0273  0ac0                 OR AL,AL
1000:0275  75fa                 JNZ 0x1000:0271
1000:0277  e2f3                 LOOP 0x1000:026c
1000:0279  26890f               MOV word ptr ES:[BX],CX
1000:027c  1f                   POP DS
1000:027d  5d                   POP BP
1000:027e  c3                   RET
; undefined 1 bytes at 1000:027f

; ==== FUNCTION FUN_1000_0280 entry=1000:0280 sig=int * __stdcall16near FUN_1000_0280(int param_1)
1000:0280  55                   PUSH BP
1000:0281  8bec                 MOV BP,SP
1000:0283  56                   PUSH SI
1000:0284  57                   PUSH DI
1000:0285  1e                   PUSH DS
1000:0286  07                   POP ES
1000:0287  8b5604               MOV DX,word ptr [BP + 0x4]
1000:028a  be8200               MOV SI,0x82
1000:028d  ad                   LODSW SI
1000:028e  3bc2                 CMP AX,DX
1000:0290  7410                 JZ 0x1000:02a2
1000:0292  40                   INC AX
1000:0293  96                   XCHG AX,SI
1000:0294  740c                 JZ 0x1000:02a2
1000:0296  97                   XCHG AX,DI
1000:0297  33c0                 XOR AX,AX
1000:0299  b9ffff               MOV CX,0xffff
1000:029c  f2ae                 SCASB.REPNE ES:DI
1000:029e  8bf7                 MOV SI,DI
1000:02a0  ebeb                 JMP 0x1000:028d
1000:02a2  96                   XCHG AX,SI
1000:02a3  5f                   POP DI
1000:02a4  5e                   POP SI
1000:02a5  8be5                 MOV SP,BP
1000:02a7  5d                   POP BP
1000:02a8  c20200               RET 0x2

; ==== FUNCTION FUN_1000_02ab entry=1000:02ab sig=undefined __stdcall16near FUN_1000_02ab(void)
1000:02ab  55                   PUSH BP
1000:02ac  8bec                 MOV BP,SP
1000:02ae  57                   PUSH DI
1000:02af  5f                   POP DI
1000:02b0  8be5                 MOV SP,BP
1000:02b2  5d                   POP BP
1000:02b3  c20200               RET 0x2

; ==== FUNCTION FUN_1000_02b6 entry=1000:02b6 sig=undefined __stdcall16near FUN_1000_02b6(void)
1000:02b6  b80200               MOV AX,0x2
1000:02b9  e93600               JMP 0x1000:02f2

; ==== FUNCTION FUN_1000_02bc entry=1000:02bc sig=undefined __cdecl16near FUN_1000_02bc(void)
1000:02bc  55                   PUSH BP
1000:02bd  8bec                 MOV BP,SP
1000:02bf  53                   PUSH BX
1000:02c0  06                   PUSH ES
1000:02c1  51                   PUSH CX
1000:02c2  b90010               MOV CX,0x1000
1000:02c5  870e6800             XCHG word ptr [0x68],CX
1000:02c9  51                   PUSH CX
1000:02ca  50                   PUSH AX
1000:02cb  e88a01               CALL 0x1000:0458
1000:02ce  5b                   POP BX
1000:02cf  8f066800             POP word ptr [0x68]
1000:02d3  59                   POP CX
1000:02d4  8cda                 MOV DX,DS
1000:02d6  0bc0                 OR AX,AX
1000:02d8  7404                 JZ 0x1000:02de
1000:02da  07                   POP ES
1000:02db  5b                   POP BX
1000:02dc  eb05                 JMP 0x1000:02e3
1000:02de  8bc1                 MOV AX,CX
1000:02e0  e90f00               JMP 0x1000:02f2
1000:02e3  8be5                 MOV SP,BP
1000:02e5  5d                   POP BP
1000:02e6  c3                   RET
; undefined 1 bytes at 1000:02e7

; ==== FUNCTION FUN_1000_02e8 entry=1000:02e8 sig=undefined __cdecl16near FUN_1000_02e8(void)
1000:02e8  c3                   RET
; undefined 9 bytes at 1000:02e9

; ==== FUNCTION FUN_1000_02f2 entry=1000:02f2 sig=uint __cdecl16near FUN_1000_02f2(void)
1000:02f2  50                   PUSH AX
1000:02f3  50                   PUSH AX
1000:02f4  e809ff               CALL 0x1000:0200
1000:02f7  e8b1ff               CALL 0x1000:02ab
1000:02fa  e883ff               CALL 0x1000:0280
1000:02fd  33db                 XOR BX,BX
1000:02ff  0bc0                 OR AX,AX
1000:0301  741d                 JZ 0x1000:0320
1000:0303  8bf8                 MOV DI,AX
1000:0305  b80900               MOV AX,0x9
1000:0308  803d4d               CMP byte ptr [DI],0x4d
1000:030b  7503                 JNZ 0x1000:0310
1000:030d  b80f00               MOV AX,0xf
1000:0310  03f8                 ADD DI,AX
1000:0312  57                   PUSH DI
1000:0313  1e                   PUSH DS
1000:0314  07                   POP ES
1000:0315  b00d                 MOV AL,0xd
1000:0317  b92200               MOV CX,0x22
1000:031a  f2ae                 SCASB.REPNE ES:DI
1000:031c  885dff               MOV byte ptr [DI + -0x1],BL
1000:031f  58                   POP AX
1000:0320  53                   PUSH BX
1000:0321  1e                   PUSH DS
1000:0322  50                   PUSH AX
1000:0323  9a3c002023           CALLF 0x2320:003c
1000:0328  b8ff00               MOV AX,0xff
1000:032b  50                   PUSH AX
1000:032c  9a00002023           CALLF 0x2320:0000
1000:0331  005157               ADD byte ptr [BX + DI + 0x57],DL
1000:0334  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:0338  7466                 JZ 0x1000:03a0
1000:033a  e8ea00               CALL 0x1000:0427
1000:033d  8bfe                 MOV DI,SI
1000:033f  8b04                 MOV AX,word ptr [SI]
1000:0341  a801                 TEST AL,0x1
1000:0343  7403                 JZ 0x1000:0348
1000:0345  2bc8                 SUB CX,AX
1000:0347  49                   DEC CX
1000:0348  41                   INC CX
1000:0349  41                   INC CX
1000:034a  8b7704               MOV SI,word ptr [BX + 0x4]
1000:034d  0bf6                 OR SI,SI
1000:034f  744f                 JZ 0x1000:03a0
1000:0351  03ce                 ADD CX,SI
1000:0353  7309                 JNC 0x1000:035e
1000:0355  33c0                 XOR AX,AX
1000:0357  baf0ff               MOV DX,0xfff0
1000:035a  e333                 JCXZ 0x1000:038f
1000:035c  eb42                 JMP 0x1000:03a0
1000:035e  e8e700               CALL 0x1000:0448
1000:0361  8ec0                 MOV AX,ES
1000:0363  26a16800             MOV AX,ES:[0x68]
1000:0367  3d0010               CMP AX,0x1000
1000:036a  7416                 JZ 0x1000:0382
1000:036c  ba0080               MOV DX,0x8000
1000:036f  3bd0                 CMP DX,AX
1000:0371  7206                 JC 0x1000:0379
1000:0373  d1ea                 SHR DX,0x1
1000:0375  75f8                 JNZ 0x1000:036f
1000:0377  eb22                 JMP 0x1000:039b
1000:0379  83fa08               CMP DX,0x8
1000:037c  721d                 JC 0x1000:039b
1000:037e  d1e2                 SHL DX,0x1
1000:0380  8bc2                 MOV AX,DX
1000:0382  48                   DEC AX
1000:0383  8bd0                 MOV DX,AX
1000:0385  03c1                 ADD AX,CX
1000:0387  7302                 JNC 0x1000:038b
1000:0389  33c0                 XOR AX,AX
1000:038b  f7d2                 NOT DX
1000:038d  23c2                 AND AX,DX
1000:038f  52                   PUSH DX
1000:0390  e82e00               CALL 0x1000:03c1
1000:0393  5a                   POP DX
1000:0394  730d                 JNC 0x1000:03a3
1000:0396  83faf0               CMP DX,-0x10
1000:0399  7405                 JZ 0x1000:03a0
1000:039b  b81000               MOV AX,0x10
1000:039e  ebe2                 JMP 0x1000:0382
1000:03a0  f9                   STC
1000:03a1  eb1b                 JMP 0x1000:03be
1000:03a3  8bd0                 MOV DX,AX
1000:03a5  2b5704               SUB DX,word ptr [BX + 0x4]
1000:03a8  894704               MOV word ptr [BX + 0x4],AX
1000:03ab  897f0a               MOV word ptr [BX + 0xa],DI
1000:03ae  8b770c               MOV SI,word ptr [BX + 0xc]
1000:03b1  4a                   DEC DX
1000:03b2  8914                 MOV word ptr [SI],DX
1000:03b4  42                   INC DX
1000:03b5  03f2                 ADD SI,DX
1000:03b7  c704feff             MOV word ptr [SI],0xfffe
1000:03bb  89770c               MOV word ptr [BX + 0xc],SI
1000:03be  5f                   POP DI
1000:03bf  59                   POP CX
1000:03c0  c3                   RET

; ==== FUNCTION FUN_1000_03c1 entry=1000:03c1 sig=undefined __cdecl16near FUN_1000_03c1(void)
1000:03c1  8bd0                 MOV DX,AX
1000:03c3  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:03c7  7402                 JZ 0x1000:03cb
1000:03c9  eb51                 JMP 0x1000:041c
1000:03cb  52                   PUSH DX
1000:03cc  51                   PUSH CX
1000:03cd  53                   PUSH BX
1000:03ce  8b7706               MOV SI,word ptr [BX + 0x6]
1000:03d1  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:03d6  33c9                 XOR CX,CX
1000:03d8  0bd2                 OR DX,DX
1000:03da  7507                 JNZ 0x1000:03e3
1000:03dc  f7c31000             TEST BX,0x10
1000:03e0  7540                 JNZ 0x1000:0422
1000:03e2  41                   INC CX
1000:03e3  b80220               MOV AX,0x2002
1000:03e6  f7c30100             TEST BX,0x1
1000:03ea  7503                 JNZ 0x1000:03ef
1000:03ec  b82020               MOV AX,0x2020
1000:03ef  56                   PUSH SI
1000:03f0  51                   PUSH CX
1000:03f1  52                   PUSH DX
1000:03f2  50                   PUSH AX
1000:03f3  9a1c002023           CALLF 0x2320:001c
1000:03f8  0bc0                 OR AX,AX
1000:03fa  7426                 JZ 0x1000:0422
1000:03fc  3bc6                 CMP AX,SI
1000:03fe  751c                 JNZ 0x1000:041c
1000:0400  56                   PUSH SI
1000:0401  9a20002023           CALLF 0x2320:0020
1000:0406  0bd0                 OR DX,AX
1000:0408  7412                 JZ 0x1000:041c
1000:040a  5b                   POP BX
1000:040b  59                   POP CX
1000:040c  5a                   POP DX
1000:040d  8bc2                 MOV AX,DX
1000:040f  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:0413  7404                 JZ 0x1000:0419
1000:0415  4a                   DEC DX
1000:0416  8957fe               MOV word ptr [BX + -0x2],DX
1000:0419  f8                   CLC
1000:041a  eb0a                 JMP 0x1000:0426
1000:041c  b81200               MOV AX,0x12
1000:041f  e9d0fe               JMP 0x1000:02f2
1000:0422  5b                   POP BX
1000:0423  59                   POP CX
1000:0424  5a                   POP DX
1000:0425  f9                   STC
1000:0426  c3                   RET

; ==== FUNCTION FUN_1000_0427 entry=1000:0427 sig=undefined __cdecl16near FUN_1000_0427(void)
1000:0427  57                   PUSH DI
1000:0428  8b770a               MOV SI,word ptr [BX + 0xa]
1000:042b  3b770c               CMP SI,word ptr [BX + 0xc]
1000:042e  7503                 JNZ 0x1000:0433
1000:0430  8b7708               MOV SI,word ptr [BX + 0x8]
1000:0433  ad                   LODSW SI
1000:0434  83f8fe               CMP AX,-0x2
1000:0437  7408                 JZ 0x1000:0441
1000:0439  8bfe                 MOV DI,SI
1000:043b  24fe                 AND AL,0xfe
1000:043d  03f0                 ADD SI,AX
1000:043f  ebf2                 JMP 0x1000:0433
1000:0441  4f                   DEC DI
1000:0442  4f                   DEC DI
1000:0443  8bf7                 MOV SI,DI
1000:0445  5f                   POP DI
1000:0446  c3                   RET
; undefined 1 bytes at 1000:0447

; ==== FUNCTION FUN_1000_0448 entry=1000:0448 sig=undefined2 __cdecl16near FUN_1000_0448(void)
1000:0448  2e803e3605b8         CMP byte ptr CS:[0x536],0xb8
1000:044e  7403                 JZ 0x1000:0453
1000:0450  8cd0                 MOV AX,SS
1000:0452  c3                   RET
1000:0453  2ea13705             MOV AX,CS:[0x537]
1000:0457  c3                   RET

; ==== FUNCTION FUN_1000_0458 entry=1000:0458 sig=int __cdecl16near FUN_1000_0458(int param_1)
1000:0458  55                   PUSH BP
1000:0459  8bec                 MOV BP,SP
1000:045b  83ec02               SUB SP,0x2
1000:045e  837e0400             CMP word ptr [BP + 0x4],0x0
1000:0462  7505                 JNZ 0x1000:0469
1000:0464  c746040100           MOV word ptr [BP + 0x4],0x1
1000:0469  b8ffff               MOV AX,0xffff
1000:046c  50                   PUSH AX
1000:046d  9a24002023           CALLF 0x2320:0024
1000:0472  b82000               MOV AX,0x20
1000:0475  50                   PUSH AX
1000:0476  ff7604               PUSH word ptr [BP + 0x4]
1000:0479  9a0c002023           CALLF 0x2320:000c
1000:047e  8946fe               MOV word ptr [BP + -0x2],AX
1000:0481  b8ffff               MOV AX,0xffff
1000:0484  50                   PUSH AX
1000:0485  9a28002023           CALLF 0x2320:0028
1000:048a  837efe00             CMP word ptr [BP + -0x2],0x0
1000:048e  7515                 JNZ 0x1000:04a5
1000:0490  833e6a0000           CMP word ptr [0x6a],0x0
1000:0495  740e                 JZ 0x1000:04a5
1000:0497  ff7604               PUSH word ptr [BP + 0x4]
1000:049a  ff166a00             CALL word ptr [0x6a]
1000:049e  83c402               ADD SP,0x2
1000:04a1  0bc0                 OR AX,AX
1000:04a3  75c4                 JNZ 0x1000:0469
1000:04a5  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:04a8  8be5                 MOV SP,BP
1000:04aa  5d                   POP BP
1000:04ab  c3                   RET

; ==== FUNCTION FUN_1000_04ac entry=1000:04ac sig=undefined __cdecl16near FUN_1000_04ac(int param_1)
1000:04ac  55                   PUSH BP
1000:04ad  8bec                 MOV BP,SP
1000:04af  837e0400             CMP word ptr [BP + 0x4],0x0
1000:04b3  7408                 JZ 0x1000:04bd
1000:04b5  ff7604               PUSH word ptr [BP + 0x4]
1000:04b8  9a14002023           CALLF 0x2320:0014
1000:04bd  8be5                 MOV SP,BP
1000:04bf  5d                   POP BP
1000:04c0  c3                   RET
; undefined 1 bytes at 1000:04c1

; ==== FUNCTION FUN_1000_04c2 entry=1000:04c2 sig=int __cdecl16near FUN_1000_04c2(int param_1, int param_2)
1000:04c2  55                   PUSH BP
1000:04c3  8bec                 MOV BP,SP
1000:04c5  83ec04               SUB SP,0x4
1000:04c8  837e0400             CMP word ptr [BP + 0x4],0x0
1000:04cc  750c                 JNZ 0x1000:04da
1000:04ce  ff7606               PUSH word ptr [BP + 0x6]
1000:04d1  e884ff               CALL 0x1000:0458
1000:04d4  83c402               ADD SP,0x2
1000:04d7  eb49                 JMP 0x1000:0522
; undefined 1 bytes at 1000:04d9
1000:04da  837e0600             CMP word ptr [BP + 0x6],0x0
1000:04de  750e                 JNZ 0x1000:04ee
1000:04e0  ff7604               PUSH word ptr [BP + 0x4]
1000:04e3  e8c6ff               CALL 0x1000:04ac
1000:04e6  83c402               ADD SP,0x2
1000:04e9  33c0                 XOR AX,AX
1000:04eb  eb35                 JMP 0x1000:0522
; undefined 1 bytes at 1000:04ed
1000:04ee  b8ffff               MOV AX,0xffff
1000:04f1  50                   PUSH AX
1000:04f2  9a24002023           CALLF 0x2320:0024
1000:04f7  ff7604               PUSH word ptr [BP + 0x4]
1000:04fa  837e0600             CMP word ptr [BP + 0x6],0x0
1000:04fe  7406                 JZ 0x1000:0506
1000:0500  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0503  eb04                 JMP 0x1000:0509
; undefined 1 bytes at 1000:0505
1000:0506  b80100               MOV AX,0x1
1000:0509  50                   PUSH AX
1000:050a  b86200               MOV AX,0x62
1000:050d  50                   PUSH AX
1000:050e  9a10002023           CALLF 0x2320:0010
1000:0513  8946fe               MOV word ptr [BP + -0x2],AX
1000:0516  b8ffff               MOV AX,0xffff
1000:0519  50                   PUSH AX
1000:051a  9a28002023           CALLF 0x2320:0028
1000:051f  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0522  8be5                 MOV SP,BP
1000:0524  5d                   POP BP
1000:0525  c3                   RET

; ==== FUNCTION FUN_1000_0526 entry=1000:0526 sig=undefined __cdecl16near FUN_1000_0526(void)
1000:0526  55                   PUSH BP
1000:0527  8bec                 MOV BP,SP
1000:0529  ff7604               PUSH word ptr [BP + 0x4]
1000:052c  9a18002023           CALLF 0x2320:0018
1000:0531  8be5                 MOV SP,BP
1000:0533  5d                   POP BP
1000:0534  c3                   RET
; undefined 1 bytes at 1000:0535

; ==== FUNCTION ___EXPORTEDSTUB entry=1000:0536 sig=undefined2 __cdecl16far ___EXPORTEDSTUB(void)
1000:0536  8cd8                 MOV AX,DS
1000:0538  90                   NOP
1000:0539  45                   INC BP
1000:053a  55                   PUSH BP
1000:053b  8bec                 MOV BP,SP
1000:053d  1e                   PUSH DS
1000:053e  8ed8                 MOV AX,DS
1000:0540  33c0                 XOR AX,AX
1000:0542  8d66fe               LEA SP,[BP + -0x2]
1000:0545  1f                   POP DS
1000:0546  5d                   POP BP
1000:0547  4d                   DEC BP
1000:0548  cb                   RETF
; undefined 1 bytes at 1000:0549

; ==== FUNCTION WEP entry=1000:054a sig=undefined2 __stdcall16far WEP(void)
1000:054a  8cd8                 MOV AX,DS
1000:054c  90                   NOP
1000:054d  45                   INC BP
1000:054e  55                   PUSH BP
1000:054f  8bec                 MOV BP,SP
1000:0551  1e                   PUSH DS
1000:0552  8ed8                 MOV AX,DS
1000:0554  8cd9                 MOV CX,DS
1000:0556  0f02c1               LAR AX,CX
1000:0559  751d                 JNZ 0x1000:0578
1000:055b  250080               AND AX,0x8000
1000:055e  7418                 JZ 0x1000:0578
1000:0560  a01c00               MOV AL,[0x1c]
1000:0563  0ac0                 OR AL,AL
1000:0565  7411                 JZ 0x1000:0578
1000:0567  ff7606               PUSH word ptr [BP + 0x6]
1000:056a  9a86050010           CALLF 0x1000:0586
1000:056f  50                   PUSH AX
1000:0570  9af8000010           CALLF 0x1000:00f8
1000:0575  58                   POP AX
1000:0576  eb03                 JMP 0x1000:057b
1000:0578  b80100               MOV AX,0x1
1000:057b  83ed02               SUB BP,0x2
1000:057e  8be5                 MOV SP,BP
1000:0580  1f                   POP DS
1000:0581  5d                   POP BP
1000:0582  4d                   DEC BP
1000:0583  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_0586 entry=1000:0586 sig=undefined2 __stdcall16far FUN_1000_0586(void)
1000:0586  8cd8                 MOV AX,DS
1000:0588  90                   NOP
1000:0589  45                   INC BP
1000:058a  55                   PUSH BP
1000:058b  8bec                 MOV BP,SP
1000:058d  1e                   PUSH DS
1000:058e  8ed8                 MOV AX,DS
1000:0590  b80100               MOV AX,0x1
1000:0593  83ed02               SUB BP,0x2
1000:0596  8be5                 MOV SP,BP
1000:0598  1f                   POP DS
1000:0599  5d                   POP BP
1000:059a  4d                   DEC BP
1000:059b  ca0200               RETF 0x2
; undefined 2 bytes at 1000:059e

; ==== FUNCTION FUN_1000_05a0 entry=1000:05a0 sig=undefined2 __stdcall16far FUN_1000_05a0(undefined2 param_1, undefined2 param_2, int param_3)
1000:05a0  55                   PUSH BP
1000:05a1  8bec                 MOV BP,SP
1000:05a3  1e                   PUSH DS
1000:05a4  b80810               MOV AX,0x1008
1000:05a7  8ed8                 MOV AX,DS
1000:05a9  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:05ad  7407                 JZ 0x1000:05b6
1000:05af  6aff                 PUSH -0x1
1000:05b1  9a28002023           CALLF 0x2320:0028
1000:05b6  b80100               MOV AX,0x1
1000:05b9  1f                   POP DS
1000:05ba  c9                   LEAVE
1000:05bb  ca0a00               RETF 0xa
; undefined 2 bytes at 1008:0000
1008:0002  undefined1 00h
; undefined 1 bytes at 1008:0003
1008:0004  undefined2 0005h
; undefined 4 bytes at 1008:0006
1008:000a  undefined2 0000h
1008:000c  undefined2 0000h
; undefined 4 bytes at 1008:000e
1008:0012  undefined2 0000h
1008:0014  undefined2 0000h
1008:0016  undefined2 0000h
1008:0018  undefined2 0000h
1008:001a  undefined2 0000h
1008:001c  undefined1 00h
; undefined 27 bytes at 1008:001d
1008:0038  undefined2 0000h
1008:003a  undefined2 0000h
1008:003c  undefined2 0000h
; undefined 1 bytes at 1008:003e
1008:003f  undefined1 01h
; undefined 24 bytes at 1008:0040
1008:0058  undefined2 0000h
1008:005a  undefined2 0000h
1008:005c  undefined2 0000h
; undefined 7 bytes at 1008:005e
1008:0065  undefined1 00h
; undefined 2 bytes at 1008:0066
1008:0068  undefined2 1000h
1008:006a  undefined2 0000h
; undefined 2 bytes at 1008:006c
1008:006e  undefined2 0000h
1008:0070  undefined2 0000h
1008:0072  undefined2 0000h
1008:0074  undefined2 0000h
; undefined 12 bytes at 1008:0076
1008:0082  undefined2 0000h
1008:0084  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1008:009e
1008:00a0  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1008:00bf
1008:00c1  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1008:00ed
1008:00ef  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 7 bytes at 1008:0110
1008:0117  ds "run-time error "
; undefined 2 bytes at 1008:0127
1008:0129  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 170250 bytes at 1008:0156
1370:0706  ds "eredO"
; undefined 340303 bytes at 1370:070c
18b8:0c5b  ds "\tNONONONON"
; undefined 4 bytes at 18b8:0c66
18b8:0c6a  ds "NONON"
; undefined 439 bytes at 18b8:0c70
18b8:0e27  ds "\tNONONONON"
; undefined 28 bytes at 18b8:0e32
18b8:0e4e  ds "NONON"
; undefined 372 bytes at 18b8:0e54
18b8:0fc8  ds "NONON"
; undefined 50 bytes at 18b8:0fce
18b8:1000  ds "NONONON"
; undefined 1342 bytes at 18b8:1008
18b8:1546  ds "ONONONaNaNaNaNaNaNa"
; undefined 446 bytes at 18b8:155a
18b8:1718  ds "ONaNONa"
; undefined 4 bytes at 18b8:1720
18b8:1724  ds "aNaNaNO"
; undefined 9 bytes at 18b8:172c
18b8:1735  ds "\tNONONONON"
; undefined 430 bytes at 18b8:1740
18b8:18ee  ds "ONONa"
; undefined 434 bytes at 18b8:18f4
18b8:1aa6  ds "ONONO"
; undefined 755 bytes at 18b8:1aac
18b8:1d9f  ds "momolo"
; undefined 84 bytes at 18b8:1da6
18b8:1dfa  ds "ONONONO"
; undefined 830 bytes at 18b8:1e02
18b8:2140  ds "NONONON"
; undefined 856 bytes at 18b8:2148
18b8:24a0  ds "ONONO"
; undefined 370 bytes at 18b8:24a6
18b8:2618  ds "ONONONO"
; undefined 394 bytes at 18b8:2620
18b8:27aa  ds "NONO\\N"
; undefined 843 bytes at 18b8:27b1
18b8:2afc  ds "NONON"
; undefined 1526 bytes at 18b8:2b02
18b8:30f8  ds "NONON"
; undefined 816 bytes at 18b8:30fe
18b8:342e  ds "ONONO"
; undefined 349 bytes at 18b8:3434
18b8:3591  ds "N=NONONO"
; undefined 1412 bytes at 18b8:359a
18b8:3b1e  ds "NONON"
; undefined 2926 bytes at 18b8:3b24
18b8:4692  ds "ONONONO"
; undefined 1428 bytes at 18b8:469a
18b8:4c2e  ds "ONONO"
; undefined 91 bytes at 18b8:4c34
18b8:4c8f  ds "\rkokokokokokok"
; undefined 326 bytes at 18b8:4c9e
18b8:4de4  ds "momomom"
; undefined 414 bytes at 18b8:4dec
18b8:4f8a  ds "ONONONO"
; undefined 1274 bytes at 18b8:4f92
18b8:548c  ds "aNONa"
; undefined 2902 bytes at 18b8:5492
18b8:5fe8  ds "lOPOP"
; undefined 1892 bytes at 18b8:5fee
18b8:6752  ds "momom"
; undefined 1012 bytes at 18b8:6758
18b8:6b4c  ds "lOPOP"
; undefined 392 bytes at 18b8:6b52
18b8:6cda  ds "eredO"
; undefined 9182 bytes at 18b8:6ce0
18b8:90be  ds "ONONO"
; undefined 426 bytes at 18b8:90c4
18b8:926e  ds "ONONO"
; undefined 406 bytes at 18b8:9274
18b8:940a  ds "ONONONONONO"
; undefined 861 bytes at 18b8:9416
18b8:9773  ds "\tONONONONO"
; undefined 1316 bytes at 18b8:977e
18b8:9ca2  ds "ONONO"
; undefined 936 bytes at 18b8:9ca8
18b8:a050  ds "ONONONO"
; undefined 2005 bytes at 18b8:a058
18b8:a82d  ds "\tONONONONO"
; undefined 470 bytes at 18b8:a838
18b8:aa0e  ds "ONONO"
; undefined 972 bytes at 18b8:aa14
18b8:ade0  ds "[urIBIB"
; undefined 906 bytes at 18b8:ade8
18b8:b172  ds "NONON"
; undefined 495 bytes at 18b8:b178
18b8:b367  ds "\tONONONONO"
; undefined 3321 bytes at 18b8:b372
18b8:c06b  ds "\tNONONONON"
; undefined 894 bytes at 18b8:c076
18b8:c3f4  ds "koPal"
; undefined 920 bytes at 18b8:c3fa
18b8:c792  ds "OPlOlaOPalOaPOPaP"
; undefined 462 bytes at 18b8:c7a4
18b8:c972  ds "lOPaPOlOPOaPaPaPa"
; undefined 430 bytes at 18b8:c984
18b8:cb32  ds "alaPlalOlOPalOlOl"
; undefined 434 bytes at 18b8:cb44
18b8:ccf6  ds "alalaPlOlOlOPOlOlOlOl"
; undefined 410 bytes at 18b8:cd0c
18b8:cea6  ds "alalaPlOPlaOlOPaPaPOlOlOa"
; undefined 414 bytes at 18b8:cec0
18b8:d05e  ds "aPOPOlOlOPaPaPOaOPOaO"
; undefined 1306 bytes at 18b8:d074
18b8:d58e  ds "lOlOl"
; undefined 1380 bytes at 18b8:d594
18b8:daf8  ds "alalOla"
; undefined 12 bytes at 18b8:db00
18b8:db0c  ds "lOPal"
; undefined 990 bytes at 18b8:db12
18b8:def0  ds "POPOP"
; undefined 333 bytes at 18b8:def6
18b8:e043  ds "PlOPOlOlOPOaPa"
; undefined 98 bytes at 18b8:e052
18b8:e0b4  ds "mPlOPOP"
; undefined 2260 bytes at 18b8:e0bc
18b8:e990  ds "alalOlaPlOl"
; undefined 926 bytes at 18b8:e99c
18b8:ed3a  ds "PlOPaPlOPal"
; undefined 147 bytes at 18b8:ed46
18b8:edd9  ds "\tEAeEeEIVe"
; undefined 840 bytes at 18b8:ede4
18b8:f12c  ds "dedEe"
; undefined 754 bytes at 18b8:f132
18b8:f424  ds "PlPlOlOPaPaPaPaPOaP"
; undefined 873 bytes at 18b8:f438
18b8:f7a1  ds "\talalPlOlO"
; undefined 4 bytes at 18b8:f7ac
18b8:f7b0  ds "alOPaPaPOaP"
; undefined 436 bytes at 18b8:f7bc
18b8:f970  ds "aPlOPlO"
; undefined 942 bytes at 18b8:f978
18b8:fd26  ds "alala"
; undefined 1304 bytes at 18b8:fd2c
18b9:0244  ds "alalPlOlOPl"
; undefined 4 bytes at 18b9:0250
18b9:0254  ds "laPol"
; undefined 26921 bytes at 18b9:025a
18c0:0083  ds "&AUTUETUETUETUETUETU"
; undefined 284 bytes at 18c0:0098
18c0:01b4  ds "TUETUETUETU"
; undefined 416 bytes at 18c0:01c0
18c0:0360  ds "EUEUEUTUETU"
; undefined 466 bytes at 18c0:036c
18c0:053e  ds "UEUTUETUETUETUE"
; undefined 82 bytes at 18c0:054e
18c0:05a0  ds "EUEUTUETU"
; undefined 28 bytes at 18c0:05aa
18c0:05c6  ds "UTUETUETUETUTUE"
; undefined 4 bytes at 18c0:05d6
18c0:05da  ds "UETUETUETUETU"
; undefined 462 bytes at 18c0:05e8
18c0:07b6  ds "UTUTUTUEU"
; undefined 106 bytes at 18c0:07c0
18c0:082a  ds "UETUEUTUETU"
; undefined 139 bytes at 18c0:0836
18c0:08c1  ds "TPUEAEUETUTQEQEU"
; undefined 4 bytes at 18c0:08d2
18c0:08d6  ds "UTUETUETU"
; undefined 148 bytes at 18c0:08e0
18c0:0974  ds "UETUETUETUETU"
; undefined 254 bytes at 18c0:0982
18c0:0a80  ds "TUETUTU"
; undefined 302 bytes at 18c0:0a88
18c0:0bb6  ds "TUETUATUE"
; undefined 1020 bytes at 18c0:0bc0
18c0:0fbc  ds "TUETUTU"
; undefined 402 bytes at 18c0:0fc4
18c0:1156  ds "UETUETUETUETU"
; undefined 152 bytes at 18c0:1164
18c0:11fc  ds "UETUTUEUTUE"
; undefined 110 bytes at 18c0:1208
18c0:1276  ds "TUTUETUETUA"
; undefined 304 bytes at 18c0:1282
18c0:13b2  ds "TUETUETUE"
; undefined 250 bytes at 18c0:13bc
18c0:14b6  ds "TUETUET"
; undefined 548 bytes at 18c0:14be
18c0:16e2  ds "TUETUTUTP"
; undefined 160 bytes at 18c0:16ec
18c0:178c  ds "UTUEUTUET"
; undefined 110 bytes at 18c0:1796
18c0:1804  ds "EUETUET"
; undefined 456 bytes at 18c0:180c
18c0:19d4  ds "TUTUTUT"
; undefined 82 bytes at 18c0:19dc
18c0:1a2e  ds "ETUETUETUETUETU"
; undefined 254 bytes at 18c0:1a3e
18c0:1b3c  ds "UETUEUETUETUE"
; undefined 251 bytes at 18c0:1b4a
18c0:1c45  ds "TUATUEUA"
; undefined 228 bytes at 18c0:1c4e
18c0:1d32  ds "TUEUETUETUETU"
; undefined 308 bytes at 18c0:1d40
18c0:1e74  ds "TUEUTUETU"
; undefined 168 bytes at 18c0:1e7e
18c0:1f26  ds "UTUTUETUE"
; undefined 1240 bytes at 18c0:1f30
18c0:2408  ds "UETUETUETPUETUE"
; undefined 252 bytes at 18c0:2418
18c0:2514  ds "TUEUTUEUT"
; undefined 266 bytes at 18c0:251e
18c0:2628  ds "TUETUTU"
; undefined 766 bytes at 18c0:2630
18c0:292e  ds "TUEUTUE"
; undefined 102 bytes at 18c0:2936
18c0:299c  ds "EUEUEUTUT"
; undefined 804 bytes at 18c0:29a6
18c0:2cca  ds "UEUTUETUE"
; undefined 584 bytes at 18c0:2cd4
18c0:2f1c  ds "ETUTUETUE"
; undefined 258 bytes at 18c0:2f26
18c0:3028  ds "TUETUEUTUEUETUT"
; undefined 276 bytes at 18c0:3038
18c0:314c  ds "ETUTUETUETU"
; undefined 336 bytes at 18c0:3158
18c0:32a8  ds "UEUEUETUT"
; undefined 920 bytes at 18c0:32b2
18c0:364a  ds "EUEUTUT"
; undefined 1967 bytes at 18c0:3652
18c0:3e01  ds "2TUEUEUTUETUEWE"
; undefined 1375 bytes at 18c0:3e11
18c0:4370  ds "TUATUTU"
; undefined 276 bytes at 18c0:4378
18c0:448c  ds "UETUETUETUA"
; undefined 176 bytes at 18c0:4498
18c0:4548  ds "UTUTUETUEUTUE"
; undefined 132 bytes at 18c0:4556
18c0:45da  ds "UETUETUETUETUPU"
; undefined 632 bytes at 18c0:45ea
18c0:4862  ds "TUETUETUETU"
; undefined 848 bytes at 18c0:486e
18c0:4bbe  ds "TUETUETUTUETU"
; undefined 100 bytes at 18c0:4bcc
18c0:4c30  ds "EUEUTUEUT"
; undefined 343 bytes at 18c0:4c3a
18c0:4d91  ds "&UETUETUETUETUETUETU"
; undefined 1192 bytes at 18c0:4da6
18c0:524e  ds "TUETUETUE"
; undefined 1373 bytes at 18c0:5258
18c0:57b5  ds "\"ETUETUEUTUETUETUE"
; undefined 683 bytes at 18c0:57c8
18c0:5a73  ds "AEAEAE"
; undefined 438 bytes at 18c0:5a7a
18c0:5c30  ds "TUTUETUEU"
; undefined 118 bytes at 18c0:5c3a
18c0:5cb0  ds "TUETUETUEPU"
; undefined 613 bytes at 18c0:5cbc
18c0:5f21  ds "*TUEUTUEUTUETUETUETUTU"
; undefined 182 bytes at 18c0:5f38
18c0:5fee  ds "TUETUEUTUTU"
; undefined 422 bytes at 18c0:5ffa
18c0:61a0  ds "UTUTUETUE"
; undefined 4 bytes at 18c0:61aa
18c0:61ae  ds "UETUETUETUP"
; undefined 291 bytes at 18c0:61ba
18c0:62dd  ds "\"UETUETUEUTUETUETU"
; undefined 182 bytes at 18c0:62f0
18c0:63a6  ds "ETUTUETUE"
; undefined 313 bytes at 18c0:63b0
18c0:64e9  ds "\"TUETUEUETUEUTUEUE"
; undefined 420 bytes at 18c0:64fc
18c0:66a0  ds "UTUETUETU"
; undefined 508 bytes at 18c0:66aa
18c0:68a6  ds "PTUTUETUE"
; undefined 1758 bytes at 18c0:68b0
18c0:6f8e  ds "ETUETUETU"
; undefined 302 bytes at 18c0:6f98
18c0:70c6  ds "TUETUTU"
; undefined 211 bytes at 18c0:70ce
18c0:71a1  ds "\"TUEUETUETUETUETUE"
; undefined 644 bytes at 18c0:71b4
18c0:7438  ds "UETUETUEU"
; undefined 72 bytes at 18c0:7442
18c0:748a  ds "UEUTUETUE"
; undefined 322 bytes at 18c0:7494
18c0:75d6  ds "TUETUETUE"
; undefined 310 bytes at 18c0:75e0
18c0:7716  ds "TUETUETUEUE"
; undefined 296 bytes at 18c0:7722
18c0:784a  ds "TUETUETUE"
; undefined 524 bytes at 18c0:7854
18c0:7a60  ds "ETUETUETU"
; undefined 98 bytes at 18c0:7a6a
18c0:7acc  ds "UETUETUETUE"
; undefined 626 bytes at 18c0:7ad8
18c0:7d4a  ds "UETUETUETUE"
; undefined 172 bytes at 18c0:7d56
18c0:7e02  ds "AUETUETPU"
; undefined 456 bytes at 18c0:7e0c
18c0:7fd4  ds "TUETUETUE"
; undefined 855 bytes at 18c0:7fde
18c0:8335  ds "UEATUETUTUEU"
; undefined 338 bytes at 18c0:8342
18c0:8494  ds "TWETUET"
; undefined 808 bytes at 18c0:849c
18c0:87c4  ds "UETUETUEU"
; undefined 304 bytes at 18c0:87ce
18c0:88fe  ds "TUETUET"
; undefined 186 bytes at 18c0:8906
18c0:89c0  ds "wETUETU"
; undefined 14 bytes at 18c0:89c8
18c0:89d6  ds "TUETUAETU"
; undefined 6 bytes at 18c0:89e0
18c0:89e6  ds "UETUETUET"
; undefined 109 bytes at 18c0:89f0
18c0:8a5d  ds "ETUETUEtTUETUETU"
; undefined 206 bytes at 18c0:8a6e
18c0:8b3c  ds "TUETUETUE"
; undefined 81 bytes at 18c0:8b46
18c0:8b97  ds "TUETUETUETUETU"
; undefined 204 bytes at 18c0:8ba6
18c0:8c72  ds "ETUETUETUEW"
; undefined 104 bytes at 18c0:8c7e
18c0:8ce6  ds "TUETUEUETUETUTU"
; undefined 631 bytes at 18c0:8cf6
18c0:8f6d  ds "TUETUETU"
; undefined 784 bytes at 18c0:8f76
18c0:9286  ds "TUEUTUP"
; undefined 410 bytes at 18c0:928e
18c0:9428  ds "TUETUETUW"
; undefined 102 bytes at 18c0:9432
18c0:9498  ds "UETUTUEUE"
; undefined 348 bytes at 18c0:94a2
18c0:95fe  ds "UTUETUETU"
; undefined 1220 bytes at 18c0:9608
18c0:9acc  ds "TUEUTUETUET"
; undefined 188 bytes at 18c0:9ad8
18c0:9b94  ds "UETUEUEUE"
; undefined 569 bytes at 18c0:9b9e
18c0:9dd7  ds "UETUETUE"
; undefined 208 bytes at 18c0:9de0
18c0:9eb0  ds "UETUEUTUETUET"
; undefined 924 bytes at 18c0:9ebe
18c0:a25a  ds "UETUEUTUETUET"
; undefined 4896 bytes at 18c0:a268
18c0:b588  ds "UETUTUETU"
; undefined 298 bytes at 18c0:b592
18c0:b6bc  ds "TUEUEUETUTU"
; undefined 596 bytes at 18c0:b6c8
18c0:b91c  ds "UETUEUETU"
; undefined 274 bytes at 18c0:b926
18c0:ba38  ds "TUETUTU"
; undefined 288 bytes at 18c0:ba40
18c0:bb60  ds "ETUETUEUP"
; undefined 1020 bytes at 18c0:bb6a
18c0:bf66  ds "UETUEUTUE"
; undefined 242 bytes at 18c0:bf70
18c0:c062  ds "TUEUTUETU"
; undefined 224 bytes at 18c0:c06c
18c0:c14c  ds "UETP TUEUETUETU"
; undefined 262 bytes at 18c0:c15c
18c0:c262  ds "UETUEUTUE"
; undefined 724 bytes at 18c0:c26c
18c0:c540  ds "UETUEUTUE"
; undefined 428 bytes at 18c0:c54a
18c0:c6f6  ds "UTUTUETUETU"
; undefined 212 bytes at 18c0:c702
18c0:c7d6  ds "TUETUEUTUT"
; undefined 197 bytes at 18c0:c7e1
18c0:c8a6  ds "UTUETUETUTU"
; undefined 2696 bytes at 18c0:c8b2
18c0:d33a  ds "EAEAEAE"
; undefined 422 bytes at 18c0:d342
18c0:d4e8  ds "EUEUTUETU"
; undefined 3 bytes at 18c0:d4f2
18c0:d4f5  ds "&TUETUEutqETUETUTUEQ"
; undefined 156 bytes at 18c0:d50a
18c0:d5a6  ds "UEUETUTUTUETW"
; undefined 178 bytes at 18c0:d5b4
18c0:d666  ds "ETUETUTUE"
; undefined 4 bytes at 18c0:d670
18c0:d674  ds "UEUETPUETWEuE"
; undefined 980 bytes at 18c0:d682
18c0:da56  ds "AEUETUTUEUETU"
; undefined 454 bytes at 18c0:da64
18c0:dc2a  ds "UETUETUETUETU"
; undefined 133 bytes at 18c0:dc38
18c0:dcbd  ds "*UETUETUETUETUETUTUEUE"
; undefined 809 bytes at 18c0:dcd4
18c0:dffd  ds "TUEATUEATU"
; undefined 398 bytes at 18c0:e008
18c0:e196  ds "UETUTUTUEuETW"
; undefined 140 bytes at 18c0:e1a4
18c0:e230  ds "UTUETUEUTUE"
; undefined 113 bytes at 18c0:e23c
18c0:e2ad  ds "EPTUEAETWTUE"
; undefined 107832 bytes at 18c0:e2ba
1c10:08f2  ds "mgilgmgmgmgiligilil"
; undefined 3472 bytes at 1c10:0906
1c10:1696  ds "nlPgngljgljMngilgiglmig"
; undefined 4974 bytes at 1c10:16ae
1c10:2a1c  ds "ljgngjlMgjlgmigilgilgililgm"
; undefined 675 bytes at 1c10:2a38
1c10:2cdb  ds "\rnilgiglilMili"
; undefined 1439 bytes at 1c10:2cea
1c10:3289  ds "\tlilmgligm"
; undefined 706 bytes at 1c10:3294
1c10:3556  ds "lililgO"
; undefined 7 bytes at 1c10:355e
1c10:3565  ds "\tmgliglOgm"
; undefined 2082 bytes at 1c10:3570
1c10:3d92  ds "lLjgjQjmgAniAlgjlil"
; undefined 3 bytes at 1c10:3da6
1c10:3da9  ds "#nMljMjiljiljglglgPSgmgmgiglgigilgil"
; undefined 719 bytes at 1c10:3dce
1c10:409d  ds "\tilgilgilm"
; undefined 1430 bytes at 1c10:40a8
1c10:463e  ds "ligligQiglglilgilgi"
; undefined 688 bytes at 1c10:4652
1c10:4902  ds "lMiligligli"
; undefined 695 bytes at 1c10:490e
1c10:4bc5  ds "\rlgiQiglimgili"
; undefined 1359 bytes at 1c10:4bd4
1c10:5123  ds "/A^lK^gE\\A^cAjAngLlL_jAfgAgQjg\\jgngAnjAnAljlCglO"
; undefined 13 bytes at 1c10:5154
1c10:5161  ds "%jlgjOlgngnMjlgnilgOgiglglilgmgligilgi"
; undefined 2109 bytes at 1c10:5188
1c10:59c5  ds "\rPligSgiliglMl"
; undefined 15 bytes at 1c10:59d4
1c10:59e3  ds "\tgmMliglil"
; undefined 4961 bytes at 1c10:59ee
1c10:6d4f  ds "%nMjlgMmgilgmgmgligmgligmlgigligliglgm"
; undefined 2839 bytes at 1c10:6d76
1c10:788d  ds "\tmgligligm"
; undefined 2798 bytes at 1c10:7898
1c10:8386  ds "ngPgljliglilgliglgm"
; undefined 1365 bytes at 1c10:839a
1c10:88ef  ds "=jliAnMj_ngMjljljglPlgjMjlgjljlgiMlgilililgOlmgiglgiliglmglili"
; undefined 3508 bytes at 1c10:892e
1c10:96e2  ds "liglilmglililgm"
; undefined 665 bytes at 1c10:96f2
1c10:998b  ds "/ngngjlignMgngSgjgljglgmglOmgiligliligQigilgmgli"
; undefined 1436 bytes at 1c10:99bc
1c10:9f58  ds "ililMigmglilglgli"
; undefined 2123 bytes at 1c10:9f6a
1c10:a7b5  ds "\rilgiglimgilgm"
; undefined 1383 bytes at 1c10:a7c4
1c10:ad2b  ds "-ngjligigmQililmgiglgililgigmglglgmglixiqlslsq"
; undefined 597 bytes at 1c10:ad5a
1c10:afaf  ds "[L^cL\\T^gLc\\jcA^\\nA^gfgAc^jQ^l\\j\\jljAgnLgjlgQjgmgnigljglg^cjgjljlPglgjliglgiQiglgilgiglilgil"
; undefined 4189 bytes at 1c10:b00c
1c10:c069  ds "\rligligmgliglm"
; undefined 6294 bytes at 1c10:c078
1c10:d90e  ds "|tjljAjgnAgngjgngnliMlniMjgPl"
; undefined 3507 bytes at 1c10:d92c
1c10:e6df  ds "\tnOglgngOl"
; undefined 2096 bytes at 1c10:e6ea
1c10:ef1a  ds "lilglilglil"
; undefined 1383 bytes at 1c10:ef26
1c10:f48d  ds "glPgngilil"
; undefined 2070 bytes at 1c10:f498
1c10:fcae  ds "lLgAjljAlgTigCl"
; undefined 8449 bytes at 1c10:fcbe
1c11:1dbf  ds "#nglgPlgPljlgOligmgilOglilgilgmglilg"
; undefined 1366 bytes at 1c11:1de4
1c11:233a  ds "rnBicgignMlgnigjlgngilgiQilglOlgm"
; undefined 716 bytes at 1c11:235c
1c11:2628  ds "Ogligilgiglilgm"
; undefined 1402 bytes at 1c11:2638
1c11:2bb2  ds "iligliMliglgmgi"
; undefined 2819 bytes at 1c11:2bc2
1c11:36c5  ds "\tmiligmigl"
; undefined 2108 bytes at 1c11:36d0
1c11:3f0c  ds "iliglgiligm"
; undefined 10598 bytes at 1c11:3f18
1c11:687e  ds "lililimgiglilMili"
; undefined 1386 bytes at 1c11:6890
1c11:6dfa  ds "MilgligmOgligiglilgmlil"
; undefined 2031 bytes at 1c11:6e12
1c11:7601  ds "'TgjAgnigngl^_ngjljgMjlMjljQjgljliMigmgl"
; undefined 6920 bytes at 1c11:762a
1c11:9132  ds "jlgngiglOlilgiligli"
; undefined 2734 bytes at 1c11:9146
1c11:9bf4  ds "lilgOlilgmglililgiligmlgmglslqm"
; undefined 649 bytes at 1c11:9c14
1c11:9e9d  ds "#^MnljMlgngjgSgiliglglgigligilMiligl"
; undefined 4022 bytes at 1c11:9ec2
1c11:ae78  ds "ililgiligMiQlimgmglgi"
; undefined 1996 bytes at 1c11:ae8e
1c11:b65a  ds "nOlgliMligSgmgl"
; undefined 4073 bytes at 1c11:b66a
1c11:c653  ds "\tlilgiligm"
; undefined 2008 bytes at 1c11:c65e
1c11:ce36  ds "milil"
; undefined 4 bytes at 1c11:ce3c
1c11:ce40  ds "ililgmglililgigmq"
; undefined 2668 bytes at 1c11:ce52
1c11:d8be  ds "igligliglilgigm"
; undefined 636 bytes at 1c11:d8ce
1c11:db4a  ds "mgligliliglgmgm"
; undefined 655 bytes at 1c11:db5a
1c11:dde9  ds "\tilMlilOgm"
; undefined 5246 bytes at 1c11:ddf4
1c11:f272  ds "gilgilimgilgmgMmgli"
; undefined 612 bytes at 1c11:f286
1c11:f4ea  ds "SgmMjljMligmMgmgilgilil"
; undefined 1191 bytes at 1c11:f502
1c11:f9a9  ds "w>A]>A^L^Q^AL\\L\\E\\L\\L\\bA^Q^A^Ab\\Lc^A^\\^A^\\]AnAjc\\fL\\^cLgLlL_jQ^g\\P\\LlgLgnAgnAiljgjlgnigSgngMjlgPlgjlgjlgililiglilgmgligm"
; undefined 2568 bytes at 1c11:fa22
1c12:042a  ds "ngjMgngjQjglgigmgilgiliQgmgil"
; undefined 536060 bytes at 1c12:0448
