; Ghidra listing for MB4DLL4.DLL (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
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
1000:007b  9a0800b016           CALLF 0x16b0:0008
1000:0080  0bc0                 OR AX,AX
1000:0082  7452                 JZ 0x1000:00d6
1000:0084  9a0400b016           CALLF 0x16b0:0004
1000:0089  86c4                 XCHG AH,AL
1000:008b  a33800               MOV [0x38],AX
1000:008e  b430                 MOV AH,0x30
1000:0090  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0097  7407                 JZ 0x1000:00a0
1000:0099  9a3400b016           CALLF 0x16b0:0034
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
1000:021a  9a3800b016           CALLF 0x16b0:0038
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
1000:0323  9a3c00b016           CALLF 0x16b0:003c
1000:0328  b8ff00               MOV AX,0xff
1000:032b  50                   PUSH AX
1000:032c  9a0000b016           CALLF 0x16b0:0000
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
1000:03f3  9a1c00b016           CALLF 0x16b0:001c
1000:03f8  0bc0                 OR AX,AX
1000:03fa  7426                 JZ 0x1000:0422
1000:03fc  3bc6                 CMP AX,SI
1000:03fe  751c                 JNZ 0x1000:041c
1000:0400  56                   PUSH SI
1000:0401  9a2000b016           CALLF 0x16b0:0020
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
1000:046d  9a2400b016           CALLF 0x16b0:0024
1000:0472  b82000               MOV AX,0x20
1000:0475  50                   PUSH AX
1000:0476  ff7604               PUSH word ptr [BP + 0x4]
1000:0479  9a0c00b016           CALLF 0x16b0:000c
1000:047e  8946fe               MOV word ptr [BP + -0x2],AX
1000:0481  b8ffff               MOV AX,0xffff
1000:0484  50                   PUSH AX
1000:0485  9a2800b016           CALLF 0x16b0:0028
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
1000:04b8  9a1400b016           CALLF 0x16b0:0014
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
1000:04f2  9a2400b016           CALLF 0x16b0:0024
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
1000:050e  9a1000b016           CALLF 0x16b0:0010
1000:0513  8946fe               MOV word ptr [BP + -0x2],AX
1000:0516  b8ffff               MOV AX,0xffff
1000:0519  50                   PUSH AX
1000:051a  9a2800b016           CALLF 0x16b0:0028
1000:051f  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0522  8be5                 MOV SP,BP
1000:0524  5d                   POP BP
1000:0525  c3                   RET

; ==== FUNCTION FUN_1000_0526 entry=1000:0526 sig=undefined __cdecl16near FUN_1000_0526(void)
1000:0526  55                   PUSH BP
1000:0527  8bec                 MOV BP,SP
1000:0529  ff7604               PUSH word ptr [BP + 0x4]
1000:052c  9a1800b016           CALLF 0x16b0:0018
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
1000:05b1  9a2800b016           CALLF 0x16b0:0028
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
; undefined 13268 bytes at 1008:0156
10a0:04d0  ds "XgigigigWiWcWigiW"
; undefined 78 bytes at 10a0:04e2
10a0:0530  ds "igXgXgcgcWbWicgiWigigibiWgcWigc"
; undefined 170 bytes at 10a0:0550
10a0:05fa  ds "WibWibWicWiWcWcgcWicWibWigigi"
; undefined 1565 bytes at 10a0:0618
10a0:0c35  ds "\tigbigigig"
; undefined 182 bytes at 10a0:0c40
10a0:0cf6  ds "gcWigigibgigibg"
; undefined 159 bytes at 10a0:0d06
10a0:0da5  ds "!mbgigigigigigigig{WgbiWigWXibiWcW"
; undefined 297365 bytes at 10a0:0dc8
1660:075d  ds "\tefefhefie"
; undefined 2653 bytes at 1660:0768
1660:11c5  ds "--KXehieheahefieahihfihihahihjeijhieWXWK>',1(9"
; undefined 1442 bytes at 1660:11f4
1660:1796  ds "ahahahifieh"
; undefined 1438 bytes at 1660:17a2
1660:1d40  ds "ehfefefefeifihahahf"
; undefined 9111 bytes at 1660:1d54
1660:40eb  ds "\rTehefepeaWT*+"
; undefined 20394 bytes at 1660:40fa
1660:90a4  ds "KTWefahefif"
; undefined 3636 bytes at 1660:90b0
1660:9ee4  ds "OCWSWOBSTOTKOWB"
; undefined 2206 bytes at 1660:9ef4
1660:a792  ds "ahjbhjeheifiheifhaefefeif"
; undefined 5166 bytes at 1660:a7ac
1660:bbda  ds "fdefefhefhefhfe"
; undefined 1013 bytes at 1660:bbea
1660:bfdf  ds "aefeafif"
; undefined 13281 bytes at 1660:bfe8
1660:f3c9  ds "eXWCWK[COSTOKOKT"
; undefined 530 bytes at 1660:f3da
1660:f5ec  ds "fifia"
; undefined 838 bytes at 1660:f5f2
1660:f938  ds "heaeiefefey"
; undefined 2171 bytes at 1660:f944
1661:01bf  ds "peaehefe"
; undefined 2412 bytes at 1661:01c8
1661:0b34  ds "+=Whaefifehfihfhfehfefhef"
; undefined 5518 bytes at 1661:0b4e
1661:20dc  ds "ueX-T6T?SODOKDOUSBU"
; undefined 5172 bytes at 1661:20f0
1661:3524  ds "reSTOSBSUBOKUSKSX"
; undefined 2986 bytes at 1661:3536
1661:40e0  ds "riaeaeaeaei"
; undefined 2277 bytes at 1661:40ec
1661:49d1  ds "\tjhaiheaef"
; undefined 594 bytes at 1661:49dc
1661:4c2e  ds "e\\eaehaeaeaiaia"
; undefined 721 bytes at 1661:4c3e
1661:4f0f  ds "\taheaieaea"
; undefined 92 bytes at 1661:4f1a
1661:4f76  ds "jiefifieahefefeWfWXWX"
; undefined 1420 bytes at 1661:4f8c
1661:5518  ds "jijhifeihfhehefeXeW"
; undefined 707 bytes at 1661:552c
1661:57ef  ds "\tahefefefe"
; undefined 572 bytes at 1661:57fa
1661:5a36  ds "WXWX[defeaheaijipij"
; undefined 2105 bytes at 1661:5a4a
1661:6283  ds "\rreFWBPSKUBOUB"
; undefined 2121 bytes at 1661:6292
1661:6adb  ds "\tXWeXeafea"
; undefined 110 bytes at 1661:6ae6
1661:6b54  ds "jijiahaifeaefefeXZ["
; undefined 1396 bytes at 1661:6b68
1661:70dc  ds "jiaeiaeiefafefeXe"
; undefined 2101 bytes at 1661:70ee
1661:7923  ds "xeaeahafeifaed\\[X["
; undefined 23729 bytes at 1661:7936
1661:d5e7  ds "\ruifeafefaheia"
; undefined 697 bytes at 1661:d5f6
1661:d8af  ds "\taehahaiea"
; undefined 7219 bytes at 1661:d8ba
1661:f4ed  ds "\reahaehafhadWO"
; undefined 235 bytes at 1661:f4fc
1661:f5e7  ds "upiefiefd["
; undefined 754 bytes at 1661:f5f2
1661:f8e4  ds "jhiefaheX"
; undefined 12948 bytes at 1661:f8ee
1662:2b82  ds "4Kjhaefheabhefhae"
; undefined 683 bytes at 1662:2b94
1662:2e3f  ds "#+*4KWhihihifeahfeie"
; undefined 3249 bytes at 1662:2e54
1662:3b05  ds "_$ahfehefefedfed"
; undefined 8509 bytes at 1662:3b16
1662:5c53  ds "\rT?STOTOBST?SK"
; undefined 1871 bytes at 1662:5c62
1662:63b1  ds "\r+>fhehedfed\\T"
; undefined 253 bytes at 1662:63c0
1662:64bd  ds "\r?SBST?SUKUSar"
; undefined 3855 bytes at 1662:64cc
1662:73db  ds "\teiehefefe"
; undefined 9805 bytes at 1662:73e6
1662:9a33  ds "pahain"
; undefined 6892 bytes at 1662:9a3a
1662:b526  ds "hefiepy"
; undefined 4040 bytes at 1662:b52e
1662:c4f6  ds "fefdfedefed"
; undefined 9664 bytes at 1662:c502
1662:eac2  ds "jefefed"
; undefined 2370 bytes at 1662:eaca
1662:f40c  ds "dWKT,1KWhihahihaeafeW[feahdXW"
; undefined 1452 bytes at 1662:f42a
1662:f9d6  ds "ehihfihefeaefie"
; undefined 2190 bytes at 1662:f9e6
1663:0274  ds "ahifeihfifeiX59"
; undefined 464 bytes at 1663:0284
1663:0454  ds "jeXefeWeWeX"
; undefined 10904 bytes at 1663:0460
1663:2ef8  ds "Wefai"
; undefined 2963 bytes at 1663:2efe
1663:3a91  ds "\riaeaefefeaf[e"
; undefined 248 bytes at 1663:3aa0
1663:3b98  ds "eihaefiefheifehefW4"
; undefined 1044 bytes at 1663:3bac
1663:3fc0  ds "jiahifeZWXdXeXeZefi"
; undefined 95 bytes at 1663:3fd4
1663:4033  ds "qiaieaj|xpiaiaiaiaieaeaefeaefX[e"
; undefined 2166 bytes at 1663:4054
1663:48ca  ds "aieaiaeaeaeaefef[f[XW"
; undefined 10282 bytes at 1663:48e0
1663:710a  ds "ahefefedf"
; undefined 968 bytes at 1663:7114
1663:74dc  ds "hfefhefehed"
; undefined 5299 bytes at 1663:74e8
1663:899b  ds "iafehefieahe"
; undefined 711 bytes at 1663:89a8
1663:8c6f  ds "\redefefehfeahf"
; undefined 3571 bytes at 1663:8c7e
1663:9a71  ds "pfdedfefhedfeh"
; undefined 727 bytes at 1663:9a80
1663:9d57  ds "uhWeXfedfehfhfehfhifeifi"
; undefined 2146 bytes at 1663:9d70
1663:a5d2  ds "fdfeXdefefe"
; undefined 7233 bytes at 1663:a5de
1663:c21f  ds "\tXWfefedef"
; undefined 36137 bytes at 1663:c22a
1664:4f53  ds "\tiaeaeahea"
; undefined 708 bytes at 1664:4f5e
1664:5222  ds "ieaiaiaeahfeaei"
; undefined 330 bytes at 1664:5232
1664:537c  ds "fifhefhifeahife"
; undefined 370 bytes at 1664:538c
1664:54fe  ds "fifhefehefefeX["
; undefined 304 bytes at 1664:550e
1664:563e  ds "&Tefhfehifiefihefhiha"
; undefined 7047 bytes at 1664:5654
1664:71db  ds "\tZfheaeifi"
; undefined 1225 bytes at 1664:71e6
1664:76af  ds "#hefehfefedfhedfefhefefhefehe\\dfe\\K5"
; undefined 654 bytes at 1664:76d4
1664:7962  ds "dfefefdefehe\\heZfef"
; undefined 11728 bytes at 1664:7976
1664:a746  ds "eXeXefeZeda"
; undefined 1744 bytes at 1664:a752
1664:ae22  ds "ahifeafheir"
; undefined 2080 bytes at 1664:ae2e
1664:b64e  ds "xadefeahe"
; undefined 147641 bytes at 1664:b658
1670:0711  ds "\tWeSeWeWed"
; undefined 1588 bytes at 1670:071c
1670:0d50  ds "T[e\\[eTWeTW[WeSeWSeWe"
; undefined 440 bytes at 1670:0d66
1670:0f1e  ds "cicic"
; undefined 9858 bytes at 1670:0f24
1670:35a6  ds ",Sihieihieiheiecieiehfece"
; undefined 1296 bytes at 1670:35c0
1670:3ad0  ds "?Wichiefhifheciciehfhfehf"
; undefined 3265 bytes at 1670:3aea
1670:47ab  ds "\rKWecicicififi"
; undefined 3896 bytes at 1670:47ba
1670:56f2  ds "cfhfceififichficfeficic"
; undefined 253 bytes at 1670:570a
1670:5807  ds "d$WeSeSTSTSTST"
; undefined 453 bytes at 1670:5816
1670:59db  ds "\rB?B?SOSOBSOTS"
; undefined 6454 bytes at 1670:59ea
1670:7320  ds "ihihiheheheheheheh\re"
; undefined 1 bytes at 1670:7335
1670:7336  ds "dedeW"
; undefined 628 bytes at 1670:733c
1670:75b0  ds "hiechei"
; undefined 5520 bytes at 1670:75b8
1670:8b48  ds "pipip"
; undefined 10 bytes at 1670:8b4e
1670:8b58  ds "ehciefheTSB"
; undefined 4010 bytes at 1670:8b64
1670:9b0e  ds "TSTST"
; undefined 4520 bytes at 1670:9b14
1670:acbc  ds "SWSeWeTWeW[eWeW"
; undefined 887 bytes at 1670:accc
1670:b043  ds "\t[eTeTeTe["
; undefined 2336 bytes at 1670:b04e
1670:b96e  ds "9,>WecheicheS>1+#"
; undefined 3746 bytes at 1670:b980
1670:c822  ds "TeSW[SWeWSTSeSW"
; undefined 90 bytes at 1670:c832
1670:c88c  ds "cheihip"
; undefined 568 bytes at 1670:c894
1670:cacc  ds "TSTSTST"
; undefined 1644 bytes at 1670:cad4
1670:d140  ds "WefichchcfhciWK"
; undefined 979 bytes at 1670:d150
1670:d523  ds "\tSTSWTSTST"
; undefined 630 bytes at 1670:d52e
1670:d7a4  ds "pefefeXeT"
; undefined 929 bytes at 1670:d7ae
1670:db4f  ds "\thehehecec"
; undefined 996 bytes at 1670:db5a
1670:df3e  ds "\\WeTeSe"
; undefined 3 bytes at 1670:df46
1670:df49  ds "\tWTeWSWeSe"
; undefined 1285 bytes at 1670:df54
1670:e459  ds "\tcipipipip"
; undefined 3827 bytes at 1670:e464
1670:f357  ds "\t\\e\\eSeTeT"
; undefined 1038 bytes at 1670:f362
1670:f770  ds "OepipeS"
; undefined 4605 bytes at 1670:f778
1671:0975  ds "\tTeSeW[eSe"
; undefined 562 bytes at 1671:0980
1671:0bb2  ds "TeTeW"
; undefined 4808 bytes at 1671:0bb8
1671:1e80  ds "SeSWeSe"
; undefined 3418 bytes at 1671:1e88
1671:2be2  ds "hicic"
; undefined 5290 bytes at 1671:2be8
1671:4092  ds "fcifife"
; undefined 508 bytes at 1671:409a
1671:4296  ds "edWed"
; undefined 4214 bytes at 1671:429c
1671:5312  ds "WeTWeSe"
; undefined 8195 bytes at 1671:531a
1671:731d  ds "\rchiheifhihici"
; undefined 2973 bytes at 1671:732c
1671:7ec9  ds "\tfeiecihif"
; undefined 6216 bytes at 1671:7ed4
1671:971c  ds "deded"
; undefined 2572 bytes at 1671:9722
1671:a12e  ds "deded"
; undefined 1686 bytes at 1671:a134
1671:a7ca  ds "ie[eTeTeT"
; undefined 5926 bytes at 1671:a7d4
1671:befa  ds "WeTeS"
; undefined 4589 bytes at 1671:bf00
1671:d0ed  ds "\tW[eTeSeWe"
; undefined 944 bytes at 1671:d0f8
1671:d4a8  ds "WepeS"
; undefined 8458 bytes at 1671:d4ae
1671:f5b8  ds "deded"
; undefined 10911 bytes at 1671:f5be
1672:205d  ds "qieWeWeWeWeS"
; undefined 618 bytes at 1672:206a
1672:22d4  ds "xiWeSeWeWSe"
; undefined 4351 bytes at 1672:22e0
1672:33df  ds "qcefiefeif"
; undefined 1590 bytes at 1672:33ea
1672:3a20  ds "9ehfhcechiceihihi"
; undefined 666 bytes at 1672:3a32
1672:3ccc  ds "hicihic"
; undefined 745 bytes at 1672:3cd4
1672:3fbd  ds "\tWSWeWeSei"
; undefined 2734 bytes at 1672:3fc8
1672:4a76  ds "KSKWSKSKSKSKSKS"
; undefined 707 bytes at 1672:4a86
1672:4d49  ds "\tcihcichif"
; undefined 772 bytes at 1672:4d54
1672:5058  ds "pipip"
; undefined 10238 bytes at 1672:505e
1672:785c  ds "*,*KWhihfichceS1,1,1,1,19"
; undefined 3011 bytes at 1672:7876
1672:8439  ds "qphedeWe"
; undefined 288 bytes at 1672:8442
1672:8562  ds "cihic"
; undefined 1028 bytes at 1672:8568
1672:896c  ds "cifie"
; undefined 2798 bytes at 1672:8972
1672:9460  ds "WSeST"
; undefined 4048 bytes at 1672:9466
1672:a436  ds "fecif"
; undefined 1355 bytes at 1672:a43c
1672:a987  ds "je[eTeTe\\eXe"
; undefined 7993 bytes at 1672:a994
1672:c8cd  ds "\tcififiefe"
; undefined 2892 bytes at 1672:c8d8
1672:d424  ds "fefefif"
; undefined 1568 bytes at 1672:d42c
1672:da4c  ds "`Whiehfeceihichfehfhe"
; undefined 4016 bytes at 1672:da62
1672:ea12  ds "SeTeTWe"
; undefined 1328 bytes at 1672:ea1a
1672:ef4a  ds "TeTeW"
; undefined 2800 bytes at 1672:ef50
1672:fa40  ds "TSTST"
; undefined 1719 bytes at 1672:fa46
1673:00fd  ds "\r+&+,SehicieWK"
; undefined 4422 bytes at 1673:010c
1673:1252  ds "chiefef"
; undefined 499 bytes at 1673:125a
1673:144d  ds "\tciecifhih"
; undefined 1502 bytes at 1673:1458
1673:1a36  ds "TeTWeST"
; undefined 3290 bytes at 1673:1a3e
1673:2718  ds "TeTST"
; undefined 1054 bytes at 1673:271e
1673:2b3c  ds "SeiceSK"
; undefined 962 bytes at 1673:2b44
1673:2f06  ds "[e\\[e[STSTSTBOBSBOS"
; undefined 296 bytes at 1673:2f1a
1673:3042  ds "hfecefhcfichfheW>,+"
; undefined 1076 bytes at 1673:3056
1673:348a  ds "hehehip"
; undefined 204 bytes at 1673:3492
1673:355e  ds "feceihichefhiehieK,1,"
; undefined 653 bytes at 1673:3574
1673:3801  ds "\thieifichc"
; undefined 342 bytes at 1673:380c
1673:3962  ds "eTeTSeT"
; undefined 1288 bytes at 1673:396a
1673:3e72  ds "TeTeTef"
; undefined 488 bytes at 1673:3e7a
1673:4062  ds "cichicieS>1"
; undefined 1084 bytes at 1673:406e
1673:44aa  ds "TeTSTST"
; undefined 710 bytes at 1673:44b2
1673:4778  ds "TSTST"
; undefined 12939 bytes at 1673:477e
1673:7a09  ds "\t[eTeW[eST"
; undefined 491 bytes at 1673:7a14
1673:7bff  ds "ieWe[WeTeTeT"
; undefined 3803 bytes at 1673:7c0c
1673:8ae7  ds "\rTSWSWTWeTeTeT"
; undefined 10 bytes at 1673:8af6
1673:8b00  ds "cific"
; undefined 615 bytes at 1673:8b06
1673:8d6d  ds "\tfefefific"
; undefined 3880 bytes at 1673:8d78
1673:9ca0  ds "OSOSTST"
; undefined 870 bytes at 1673:9ca8
1673:a00e  ds "OKWdededegd"
; undefined 426 bytes at 1673:a01a
1673:a1c4  ds "TSTW[e[TeTe[eTe"
; undefined 3272 bytes at 1673:a1d4
1673:ae9c  ds "eWdeded"
; undefined 15523 bytes at 1673:aea4
1673:eb47  ds "\rTSTSTSTS[T[S/"
; undefined 7344 bytes at 1673:eb56
1674:0806  ds "pipip"
; undefined 1358 bytes at 1674:080c
1674:0d5a  ds "pipip"
; undefined 1150 bytes at 1674:0d60
1674:11de  ds "TeTeT"
; undefined 92 bytes at 1674:11e4
1674:1240  ds "ficific"
; undefined 96 bytes at 1674:1248
1674:12a8  ds "pipipeW"
; undefined 1233 bytes at 1674:12b0
1674:1781  ds "qfXefeXeTeTeTeT[e[eST[iy"
; undefined 519 bytes at 1674:179a
1674:19a1  ds "\r[SeSeTeTWeW[W"
; undefined 144 bytes at 1674:19b0
1674:1a40  ds "TeTeT"
; undefined 2783 bytes at 1674:1a46
1674:2525  ds "\thchiechef"
; undefined 1867 bytes at 1674:2530
1674:2c7b  ds "\tjifXeTSTe"
; undefined 4982 bytes at 1674:2c86
1674:3ffc  ds "hecic"
; undefined 91 bytes at 1674:4002
1674:405d  ds "\rihifhihihihip"
; undefined 574 bytes at 1674:406c
1674:42aa  ds "WeWed"
; undefined 1461 bytes at 1674:42b0
1674:4865  ds "\rWe\\WeTeSWTWST"
; undefined 958 bytes at 1674:4874
1674:4c32  ds "xpihihehfhiehicih"
; undefined 982 bytes at 1674:4c44
1674:501a  ds "chfhceiceichehcdS"
; undefined 1860 bytes at 1674:502c
1674:5770  ds "dededeW"
; undefined 2772 bytes at 1674:5778
1674:624c  ds "WeWeS"
; undefined 872 bytes at 1674:6252
1674:65ba  ds "TSTST"
; undefined 408 bytes at 1674:65c0
1674:6758  ds "TOSTS"
; undefined 145435 bytes at 1674:675e
1680:0f79  ds "\tW[eTeSeWe"
; undefined 944 bytes at 1680:0f84
1680:1334  ds "WepeS"
; undefined 8458 bytes at 1680:133a
1680:3444  ds "deded"
; undefined 10911 bytes at 1680:344a
1680:5ee9  ds "qieWeWeWeWeS"
; undefined 618 bytes at 1680:5ef6
1680:6160  ds "xiWeSeWeWSe"
; undefined 4351 bytes at 1680:616c
1680:726b  ds "qcefiefeif"
; undefined 1590 bytes at 1680:7276
1680:78ac  ds "9ehfhcechiceihihi"
; undefined 666 bytes at 1680:78be
1680:7b58  ds "hicihic"
; undefined 745 bytes at 1680:7b60
1680:7e49  ds "\tWSWeWeSei"
; undefined 2734 bytes at 1680:7e54
1680:8902  ds "KSKWSKSKSKSKSKS"
; undefined 707 bytes at 1680:8912
1680:8bd5  ds "\tcihcichif"
; undefined 772 bytes at 1680:8be0
1680:8ee4  ds "pipip"
; undefined 10238 bytes at 1680:8eea
1680:b6e8  ds "*,*KWhihfichceS1,1,1,1,19"
; undefined 3011 bytes at 1680:b702
1680:c2c5  ds "qphedeWe"
; undefined 288 bytes at 1680:c2ce
1680:c3ee  ds "cihic"
; undefined 1028 bytes at 1680:c3f4
1680:c7f8  ds "cifie"
; undefined 2798 bytes at 1680:c7fe
1680:d2ec  ds "WSeST"
; undefined 4048 bytes at 1680:d2f2
1680:e2c2  ds "fecif"
; undefined 1355 bytes at 1680:e2c8
1680:e813  ds "je[eTeTe\\eXe"
; undefined 7993 bytes at 1680:e820
1681:0759  ds "\tcififiefe"
; undefined 2892 bytes at 1681:0764
1681:12b0  ds "fefefif"
; undefined 1568 bytes at 1681:12b8
1681:18d8  ds "`Whiehfeceihichfehfhe"
; undefined 4016 bytes at 1681:18ee
1681:289e  ds "SeTeTWe"
; undefined 1328 bytes at 1681:28a6
1681:2dd6  ds "TeTeW"
; undefined 2800 bytes at 1681:2ddc
1681:38cc  ds "TSTST"
; undefined 1719 bytes at 1681:38d2
1681:3f89  ds "\r+&+,SehicieWK"
; undefined 4422 bytes at 1681:3f98
1681:50de  ds "chiefef"
; undefined 499 bytes at 1681:50e6
1681:52d9  ds "\tciecifhih"
; undefined 1502 bytes at 1681:52e4
1681:58c2  ds "TeTWeST"
; undefined 3290 bytes at 1681:58ca
1681:65a4  ds "TeTST"
; undefined 1054 bytes at 1681:65aa
1681:69c8  ds "SeiceSK"
; undefined 958 bytes at 1681:69d0
1681:6d8e  ds "[e\\[e[STSTSTBOBSBOS"
; undefined 296 bytes at 1681:6da2
1681:6eca  ds "hfecefhcfichfheW>,+"
; undefined 1076 bytes at 1681:6ede
1681:7312  ds "hehehip"
; undefined 204 bytes at 1681:731a
1681:73e6  ds "feceihichefhiehieK,1,"
; undefined 655 bytes at 1681:73fc
1681:768b  ds "\thieifichc"
; undefined 346 bytes at 1681:7696
1681:77f0  ds "eTeTSeT"
; undefined 1296 bytes at 1681:77f8
1681:7d08  ds "TeTeTef"
; undefined 484 bytes at 1681:7d10
1681:7ef4  ds "cichicieS>1"
; undefined 1082 bytes at 1681:7f00
1681:833a  ds "TeTSTST"
; undefined 708 bytes at 1681:8342
1681:8606  ds "TSTST"
; undefined 12933 bytes at 1681:860c
1681:b891  ds "\t[eTeW[eST"
; undefined 495 bytes at 1681:b89c
1681:ba8b  ds "ieWe[WeTeTeT"
; undefined 3797 bytes at 1681:ba98
1681:c96d  ds "\rTSWSWTWeTeTeT"
; undefined 10 bytes at 1681:c97c
1681:c986  ds "cific"
; undefined 621 bytes at 1681:c98c
1681:cbf9  ds "\tfefefific"
; undefined 3874 bytes at 1681:cc04
1681:db26  ds "OSOSTST"
; undefined 856 bytes at 1681:db2e
1681:de86  ds "OKWdededegd"
; undefined 420 bytes at 1681:de92
1681:e036  ds "TSTW[e[TeTe[eTe"
; undefined 3278 bytes at 1681:e046
1681:ed14  ds "eWdeded"
; undefined 22781 bytes at 1681:ed1c
1682:4619  ds "\rBSWehcheieceh"
; undefined 1416 bytes at 1682:4628
1682:4bb0  ds "pipip"
; undefined 323 bytes at 1682:4bb6
1682:4cf9  ds "\rW[Te[eSeSeTeT"
; undefined 654 bytes at 1682:4d08
1682:4f96  ds "TSTW[SWeSeWeS[WeTeTeT"
; undefined 240 bytes at 1682:4fac
1682:509c  ds "cicic"
; undefined 462 bytes at 1682:50a2
1682:5270  ds "TeTeTeT"
; undefined 130 bytes at 1682:5278
1682:52fa  ds "XeTeT"
; undefined 726 bytes at 1682:5300
1682:55d6  ds "efeXeXeTeT[T[e[eST[iy"
; undefined 512 bytes at 1682:55ec
1682:57ec  ds "[SeSeTeW[eWSW[e"
; undefined 129 bytes at 1682:57fc
1682:587d  ds "qfefeXeTeTeT"
; undefined 1938 bytes at 1682:588a
1682:601c  ds "[eSeTeT"
; undefined 827 bytes at 1682:6024
1682:635f  ds "\thchiechef"
; undefined 6888 bytes at 1682:636a
1682:7e52  ds "hecic"
; undefined 91 bytes at 1682:7e58
1682:7eb3  ds "\rihifhihihihip"
; undefined 578 bytes at 1682:7ec2
1682:8104  ds "WeWed"
; undefined 2426 bytes at 1682:810a
1682:8a84  ds "xpihihehfhiehicih"
; undefined 700 bytes at 1682:8a96
1682:8d52  ds "SeTeT"
; undefined 3307 bytes at 1682:8d58
1682:9a43  ds "\tcfifiefef"
; undefined 1668 bytes at 1682:9a4e
1682:a0d2  ds "WeWeS"
; undefined 730 bytes at 1682:a0d8
1682:a3b2  ds "fific"
; undefined 1829 bytes at 1682:a3b8
1682:aadd  ds "\tfefeficic"
; undefined 2569 bytes at 1682:aae8
1682:b4f1  ds "qifefefefe"
; undefined 4282 bytes at 1682:b4fc
1682:c5b6  ds "qiefhfhfieifhifihie"
; undefined 2148 bytes at 1682:c5ca
1682:ce2e  ds "hihic"
; undefined 1294 bytes at 1682:ce34
1682:d342  ds "ficicef"
; undefined 136 bytes at 1682:d34a
1682:d3d2  ds "dededeWdWZd"
; undefined 349 bytes at 1682:d3de
1682:d53b  ds "pficic"
; undefined 1294 bytes at 1682:d542
1682:da50  ds "cfhific"
; undefined 2262 bytes at 1682:da58
1682:e32e  ds "WiedWdedededeZeWdWZdZ"
; undefined 1312 bytes at 1682:e344
1682:e864  ds "ededWed"
; undefined 308 bytes at 1682:e86c
1682:e9a0  ds "qfWeTWeTeWe[eTeWe[e\\["
; undefined 808 bytes at 1682:e9b6
1682:ecde  ds "fifie"
; undefined 35 bytes at 1682:ece4
1682:ed07  ds "\tSeWSe[eSe"
; undefined 90 bytes at 1682:ed12
1682:ed6c  ds "SepededeWeZeWdede"
; undefined 485 bytes at 1682:ed7e
1682:ef63  ds "\rcihfiefefefef"
; undefined 130 bytes at 1682:ef72
1682:eff4  ds "Seied"
; undefined 632 bytes at 1682:effa
1682:f272  ds "deded"
; undefined 656 bytes at 1682:f278
1682:f508  ds "Seped"
; undefined 1830 bytes at 1682:f50e
1682:fc34  ds "cififie"
; undefined 2566 bytes at 1682:fc3c
1683:0642  ds "piede"
; undefined 203 bytes at 1683:0648
1683:0713  ds "\tichfieieW"
; undefined 7042 bytes at 1683:071e
1683:22a0  ds "cicic"
; undefined 615 bytes at 1683:22a6
1683:250d  ds "\thefefecfc"
; undefined 4 bytes at 1683:2518
1683:251c  ds "cecic"
; undefined 2432 bytes at 1683:2522
1683:2ea2  ds "Zehichifhcihihi"
; undefined 1831 bytes at 1683:2eb2
1683:35d9  ds "\reipihdedededZ"
; undefined 536 bytes at 1683:35e8
1683:3800  ds "\\eTWeS[WeSe"
; undefined 630 bytes at 1683:380c
1683:3a82  ds "eiphedededededehix|"
; undefined 1970 bytes at 1683:3a96
1683:4248  ds "SKSKSKSKWeihceS"
; undefined 962 bytes at 1683:4258
1683:461a  ds "WSeSe"
; undefined 2304 bytes at 1683:4620
1683:4f20  ds "qihdededededWde"
; undefined 574 bytes at 1683:4f30
1683:516e  ds "cificic"
; undefined 338 bytes at 1683:5176
1683:52c8  ds "WeicieWSKSKSKSK"
; undefined 371 bytes at 1683:52d8
1683:544b  ds "qihedeZededeWZ"
; undefined 3495 bytes at 1683:545a
1683:6201  ds "\rceSKSKSKSKSKS"
; undefined 2984 bytes at 1683:6210
1683:6db8  ds "SeSeW"
; undefined 1818 bytes at 1683:6dbe
1683:74d8  ds "WTSeSeWeSe["
; undefined 7370 bytes at 1683:74e4
1683:91ae  ds "WeqiqiedWed"
; undefined 1274 bytes at 1683:91ba
1683:96b4  ds "Weded"
; undefined 6824 bytes at 1683:96ba
1683:b162  ds "heheheheheh"
; undefined 2576 bytes at 1683:b16e
1683:bb7e  ds "deded"
; undefined 1316 bytes at 1683:bb84
1683:c0a8  ds "deded"
; undefined 393 bytes at 1683:c0ae
1683:c237  ds "\riqeSeSeWeWeSe"
; undefined 1877 bytes at 1683:c246
1683:c99b  ds "\r\\d[WedWeSWeSe"
; undefined 1166 bytes at 1683:c9aa
1683:ce38  ds "eSeSe"
; undefined 1165 bytes at 1683:ce3e
1683:d2cb  ds "\rdeWeSeWeW[WeT"
; undefined 842 bytes at 1683:d2da
1683:d624  ds "SeSeWTeWeWeWSWS"
; undefined 7335 bytes at 1683:d634
1683:f2db  ds "\tfhfihicic"
; undefined 5896 bytes at 1683:f2e6
1684:09ee  ds "piXeXeX"
; undefined 1180 bytes at 1684:09f6
1684:0e92  ds "SeSeW"
; undefined 1556 bytes at 1684:0e98
1684:14ac  ds "[eTeWeSWeSe"
; undefined 179 bytes at 1684:14b8
1684:156b  ds "\tfieceiefe"
; undefined 3485 bytes at 1684:1576
1684:2313  ds "\rfehiefeieWS?1"
; undefined 5050 bytes at 1684:2322
1684:36dc  ds "qeWeSeSeTSWeS"
; undefined 1673 bytes at 1684:36ea
1684:3d73  ds "\tchcihicic"
; undefined 3065 bytes at 1684:3d7e
1684:4977  ds "\tWeTSeWBeT"
; undefined 1930 bytes at 1684:4982
1684:510c  ds "eSeSe"
; undefined 1926 bytes at 1684:5112
1684:5898  ds "deded"
; undefined 2583 bytes at 1684:589e
1684:62b5  ds "\tWededWeWe"
; undefined 426 bytes at 1684:62c0
1684:646a  ds "eifie"
; undefined 147788 bytes at 1684:6470
1690:13bc  ds "OSOSTST"
; undefined 856 bytes at 1690:13c4
1690:171c  ds "OKWdededegd"
; undefined 420 bytes at 1690:1728
1690:18cc  ds "TSTW[e[TeTe[eTe"
; undefined 3278 bytes at 1690:18dc
1690:25aa  ds "eWdeded"
; undefined 22781 bytes at 1690:25b2
1690:7eaf  ds "\rBSWehcheieceh"
; undefined 1416 bytes at 1690:7ebe
1690:8446  ds "pipip"
; undefined 323 bytes at 1690:844c
1690:858f  ds "\rW[Te[eSeSeTeT"
; undefined 654 bytes at 1690:859e
1690:882c  ds "TSTW[SWeSeWeS[WeTeTeT"
; undefined 240 bytes at 1690:8842
1690:8932  ds "cicic"
; undefined 462 bytes at 1690:8938
1690:8b06  ds "TeTeTeT"
; undefined 130 bytes at 1690:8b0e
1690:8b90  ds "XeTeT"
; undefined 726 bytes at 1690:8b96
1690:8e6c  ds "efeXeXeTeT[T[e[eST[iy"
; undefined 512 bytes at 1690:8e82
1690:9082  ds "[SeSeTeW[eWSW[e"
; undefined 129 bytes at 1690:9092
1690:9113  ds "qfefeXeTeTeT"
; undefined 1938 bytes at 1690:9120
1690:98b2  ds "[eSeTeT"
; undefined 827 bytes at 1690:98ba
1690:9bf5  ds "\thchiechef"
; undefined 6888 bytes at 1690:9c00
1690:b6e8  ds "hecic"
; undefined 91 bytes at 1690:b6ee
1690:b749  ds "\rihifhihihihip"
; undefined 578 bytes at 1690:b758
1690:b99a  ds "WeWed"
; undefined 2426 bytes at 1690:b9a0
1690:c31a  ds "xpihihehfhiehicih"
; undefined 700 bytes at 1690:c32c
1690:c5e8  ds "SeTeT"
; undefined 3307 bytes at 1690:c5ee
1690:d2d9  ds "\tcfifiefef"
; undefined 1668 bytes at 1690:d2e4
1690:d968  ds "WeWeS"
; undefined 730 bytes at 1690:d96e
1690:dc48  ds "fific"
; undefined 1829 bytes at 1690:dc4e
1690:e373  ds "\tfefeficic"
; undefined 2569 bytes at 1690:e37e
1690:ed87  ds "qifefefefe"
; undefined 4282 bytes at 1690:ed92
1690:fe4c  ds "qiefhfhfieifhifihie"
; undefined 2148 bytes at 1690:fe60
1691:06c4  ds "hihic"
; undefined 1294 bytes at 1691:06ca
1691:0bd8  ds "ficicef"
; undefined 136 bytes at 1691:0be0
1691:0c68  ds "dededeWdWZd"
; undefined 349 bytes at 1691:0c74
1691:0dd1  ds "pficic"
; undefined 1294 bytes at 1691:0dd8
1691:12e6  ds "cfhific"
; undefined 2262 bytes at 1691:12ee
1691:1bc4  ds "WiedWdedededeZeWdWZdZ"
; undefined 1312 bytes at 1691:1bda
1691:20fa  ds "ededWed"
; undefined 308 bytes at 1691:2102
1691:2236  ds "qfWeTWeTeWe[eTeWe[e\\["
; undefined 808 bytes at 1691:224c
1691:2574  ds "fifie"
; undefined 35 bytes at 1691:257a
1691:259d  ds "\tSeWSe[eSe"
; undefined 90 bytes at 1691:25a8
1691:2602  ds "SepededeWeZeWdede"
; undefined 485 bytes at 1691:2614
1691:27f9  ds "\rcihfiefefefef"
; undefined 130 bytes at 1691:2808
1691:288a  ds "Seied"
; undefined 632 bytes at 1691:2890
1691:2b08  ds "deded"
; undefined 656 bytes at 1691:2b0e
1691:2d9e  ds "Seped"
; undefined 1830 bytes at 1691:2da4
1691:34ca  ds "cififie"
; undefined 2566 bytes at 1691:34d2
1691:3ed8  ds "piede"
; undefined 203 bytes at 1691:3ede
1691:3fa9  ds "\tichfieieW"
; undefined 7042 bytes at 1691:3fb4
1691:5b36  ds "cicic"
; undefined 615 bytes at 1691:5b3c
1691:5da3  ds "\thefefecfc"
; undefined 4 bytes at 1691:5dae
1691:5db2  ds "cecic"
; undefined 2432 bytes at 1691:5db8
1691:6738  ds "Zehichifhcihihi"
; undefined 1831 bytes at 1691:6748
1691:6e6f  ds "\reipihdedededZ"
; undefined 536 bytes at 1691:6e7e
1691:7096  ds "\\eTWeS[WeSe"
; undefined 630 bytes at 1691:70a2
1691:7318  ds "eiphedededededehix|"
; undefined 1970 bytes at 1691:732c
1691:7ade  ds "SKSKSKSKWeihceS"
; undefined 964 bytes at 1691:7aee
1691:7eb2  ds "WSeSe"
; undefined 2306 bytes at 1691:7eb8
1691:87ba  ds "qihdededededWde"
; undefined 574 bytes at 1691:87ca
1691:8a08  ds "cificic"
; undefined 338 bytes at 1691:8a10
1691:8b62  ds "WeicieWSKSKSKSK"
; undefined 371 bytes at 1691:8b72
1691:8ce5  ds "qihedeZededeWZ"
; undefined 3487 bytes at 1691:8cf4
1691:9a93  ds "\rceSKSKSKSKSKS"
; undefined 2986 bytes at 1691:9aa2
1691:a64c  ds "SeSeW"
; undefined 1822 bytes at 1691:a652
1691:ad70  ds "WTSeSeWeSe["
; undefined 7338 bytes at 1691:ad7c
1691:ca26  ds "WeqiqiedWed"
; undefined 1280 bytes at 1691:ca32
1691:cf32  ds "Weded"
; undefined 6820 bytes at 1691:cf38
1691:e9dc  ds "heheheheheh"
; undefined 2572 bytes at 1691:e9e8
1691:f3f4  ds "deded"
; undefined 1324 bytes at 1691:f3fa
1691:f926  ds "deded"
; undefined 393 bytes at 1691:f92c
1691:fab5  ds "\riqeSeSeWeWeSe"
; undefined 1859 bytes at 1691:fac4
1692:0207  ds "\r\\d[WedWeSWeSe"
; undefined 1166 bytes at 1692:0216
1692:06a4  ds "eSeSe"
; undefined 1175 bytes at 1692:06aa
1692:0b41  ds "\rdeSeWeWeWeWeT"
; undefined 858 bytes at 1692:0b50
1692:0eaa  ds "SeSeWTeWeWeWSWS"
; undefined 7349 bytes at 1692:0eba
1692:2b6f  ds "\tfhfihicic"
; undefined 5924 bytes at 1692:2b7a
1692:429e  ds "piXeXeX"
; undefined 1204 bytes at 1692:42a6
1692:475a  ds "SeSeW"
; undefined 5241 bytes at 1692:4760
1692:5bd9  ds "\rfehiefeieWS?1"
; undefined 4187 bytes at 1692:5be8
1692:6c43  ds "\tpipipipqi"
; undefined 836 bytes at 1692:6c4e
1692:6f92  ds "qeWeSeBeS[WeS"
; undefined 2752 bytes at 1692:6fa0
1692:7a60  ds "eSWeWSeS[ST"
; undefined 3790 bytes at 1692:7a6c
1692:893a  ds "fefefefieif"
; undefined 190 bytes at 1692:8946
1692:8a04  ds "WeW[WSeWSeS"
; undefined 326 bytes at 1692:8a10
1692:8b56  ds "}iecfecicic"
; undefined 2900 bytes at 1692:8b62
1692:96b6  ds "WeWeS"
; undefined 1944 bytes at 1692:96bc
1692:9e54  ds "SWS`SKSKSKSKSKS"
; undefined 6049 bytes at 1692:9e64
1692:b605  ds "\rXefefefeiefic"
; undefined 1336 bytes at 1692:b614
1692:bb4c  ds "fefif"
; undefined 1245 bytes at 1692:bb52
1692:c02f  ds "\tTW[eTeTeT"
; undefined 5958 bytes at 1692:c03a
1692:d780  ds "ecfic"
; undefined 654 bytes at 1692:d786
1692:da14  ds "fefefefeifihfif"
; undefined 688 bytes at 1692:da24
1692:dcd4  ds "cicif"
; undefined 678 bytes at 1692:dcda
1692:df80  ds "[eTeTeT"
; undefined 5156 bytes at 1692:df88
1692:f3ac  ds "deWeded"
; undefined 1208 bytes at 1692:f3b4
1692:f86c  ds "WeTeTeT"
; undefined 2760 bytes at 1692:f874
1693:033c  ds "TeTeT"
; undefined 1918 bytes at 1693:0342
1693:0ac0  ds "jfeTeTe"
; undefined 1493 bytes at 1693:0ac8
1693:109d  ds "\rWeWeSeWeWeWSe"
; undefined 1438 bytes at 1693:10ac
1693:164a  ds "#,SeicechefheWK"
; undefined 30 bytes at 1693:165a
1693:1678  ds ",Wefechehfecihie>"
; undefined 1640 bytes at 1693:168a
1693:1cf2  ds "TeSe[WSeTSe"
; undefined 1819 bytes at 1693:1cfe
1693:2419  ds "|efefefeif"
; undefined 651 bytes at 1693:2424
1693:26af  ds "\tiefechfic"
; undefined 644 bytes at 1693:26ba
1693:293e  ds "pfefefief"
; undefined 2281 bytes at 1693:2948
1693:3231  ds "\tejpipieWS"
; undefined 340 bytes at 1693:323c
1693:3390  ds "TSTSe"
; undefined 26 bytes at 1693:3396
1693:33b0  ds "efeifhichic"
; undefined 6124 bytes at 1693:33bc
1693:4ba8  ds "T[eTeBeSWeS"
; undefined 598 bytes at 1693:4bb4
1693:4e0a  ds "fcieieiefefef"
; undefined 1116 bytes at 1693:4e18
1693:5274  ds "ZeWed"
; undefined 32 bytes at 1693:527a
1693:529a  ds "TWTeTeW"
; undefined 7428 bytes at 1693:52a2
1693:6fa6  ds "fihiececefh"
; undefined 1060 bytes at 1693:6fb2
1693:73d6  ds "SWeSe"
; undefined 1998 bytes at 1693:73dc
1693:7baa  ds "[eSeSeW"
; undefined 183 bytes at 1693:7bb2
1693:7c69  ds "\rhichfhiehehih"
; undefined 485 bytes at 1693:7c78
1693:7e5d  ds "\tfehfheich"
; undefined 810 bytes at 1693:7e68
1693:8192  ds "hihieiheceh"
; undefined 6586 bytes at 1693:819e
1693:9b58  ds "SWhecic"
; undefined 647 bytes at 1693:9b60
1693:9de7  ds "\theceichfh"
; undefined 181 bytes at 1693:9df2
1693:9ea7  ds "\tSeTe[eTeT"
; undefined 1028 bytes at 1693:9eb2
1693:a2b6  ds "hicichiciZS,*,)"
; undefined 3438 bytes at 1693:a2c6
1693:b034  ds "TSTST"
; undefined 663 bytes at 1693:b03a
1693:b2d1  ds "\ricefefefefefe"
; undefined 11315 bytes at 1693:b2e0
1693:df13  ds "\tKWihiceS,"
; undefined 8505 bytes at 1693:df1e
1694:0057  ds "\reT[TeTeXe\\efe"
; undefined 2128 bytes at 1694:0066
1694:08b6  ds "hichi"
; undefined 4234 bytes at 1694:08bc
1694:1946  ds "jfeTe"
; undefined 1492 bytes at 1694:194c
1694:1f20  ds "cicifihieihchfhieihfi"
; undefined 1728 bytes at 1694:1f36
1694:25f6  ds "cihic"
; undefined 2702 bytes at 1694:25fc
1694:308a  ds "hehfehfeceieihfihihichiW="
; undefined 634 bytes at 1694:30a4
1694:331e  ds "hefefec"
; undefined 383 bytes at 1694:3326
1694:34a5  ds "\t[e[WeSeST"
; undefined 252 bytes at 1694:34b0
1694:35ac  ds "cefehec"
; undefined 282 bytes at 1694:35b4
1694:36ce  ds "cicic"
; undefined 2080 bytes at 1694:36d4
1694:3ef4  ds "icfic"
; undefined 1872 bytes at 1694:3efa
1694:464a  ds "Kehichice>,"
; undefined 2288 bytes at 1694:4656
1694:4f46  ds "jeTeTeT"
; undefined 5852 bytes at 1694:4f4e
1694:662a  ds "fihic"
; undefined 1206 bytes at 1694:6630
1694:6ae6  ds "pihed"
; undefined 622 bytes at 1694:6aec
1694:6d5a  ds "fefefif"
; undefined 142222 bytes at 1694:6d62
16a0:08f0  ds "WeqiqiedWed"
; undefined 1280 bytes at 16a0:08fc
16a0:0dfc  ds "Weded"
; undefined 6820 bytes at 16a0:0e02
16a0:28a6  ds "heheheheheh"
; undefined 2572 bytes at 16a0:28b2
16a0:32be  ds "deded"
; undefined 1324 bytes at 16a0:32c4
16a0:37f0  ds "deded"
; undefined 393 bytes at 16a0:37f6
16a0:397f  ds "\riqeSeSeWeWeSe"
; undefined 1859 bytes at 16a0:398e
16a0:40d1  ds "\r\\d[WedWeSWeSe"
; undefined 1166 bytes at 16a0:40e0
16a0:456e  ds "eSeSe"
; undefined 1175 bytes at 16a0:4574
16a0:4a0b  ds "\rdeSeWeWeWeWeT"
; undefined 858 bytes at 16a0:4a1a
16a0:4d74  ds "SeSeWTeWeWeWSWS"
; undefined 7349 bytes at 16a0:4d84
16a0:6a39  ds "\tfhfihicic"
; undefined 5924 bytes at 16a0:6a44
16a0:8168  ds "piXeXeX"
; undefined 1204 bytes at 16a0:8170
16a0:8624  ds "SeSeW"
; undefined 5241 bytes at 16a0:862a
16a0:9aa3  ds "\rfehiefeieWS?1"
; undefined 4187 bytes at 16a0:9ab2
16a0:ab0d  ds "\tpipipipqi"
; undefined 836 bytes at 16a0:ab18
16a0:ae5c  ds "qeWeSeBeS[WeS"
; undefined 2752 bytes at 16a0:ae6a
16a0:b92a  ds "eSWeWSeS[ST"
; undefined 3790 bytes at 16a0:b936
16a0:c804  ds "fefefefieif"
; undefined 190 bytes at 16a0:c810
16a0:c8ce  ds "WeW[WSeWSeS"
; undefined 326 bytes at 16a0:c8da
16a0:ca20  ds "}iecfecicic"
; undefined 2900 bytes at 16a0:ca2c
16a0:d580  ds "WeWeS"
; undefined 1944 bytes at 16a0:d586
16a0:dd1e  ds "SWS`SKSKSKSKSKS"
; undefined 6049 bytes at 16a0:dd2e
16a0:f4cf  ds "\rXefefefeiefic"
; undefined 1336 bytes at 16a0:f4de
16a0:fa16  ds "fefif"
; undefined 1245 bytes at 16a0:fa1c
16a0:fef9  ds "\tTW[eTeTeT"
; undefined 5958 bytes at 16a0:ff04
16a1:164a  ds "ecfic"
; undefined 654 bytes at 16a1:1650
16a1:18de  ds "fefefefeifihfif"
; undefined 688 bytes at 16a1:18ee
16a1:1b9e  ds "cicif"
; undefined 678 bytes at 16a1:1ba4
16a1:1e4a  ds "[eTeTeT"
; undefined 5156 bytes at 16a1:1e52
16a1:3276  ds "deWeded"
; undefined 1208 bytes at 16a1:327e
16a1:3736  ds "WeTeTeT"
; undefined 2760 bytes at 16a1:373e
16a1:4206  ds "TeTeT"
; undefined 1918 bytes at 16a1:420c
16a1:498a  ds "jfeTeTe"
; undefined 1493 bytes at 16a1:4992
16a1:4f67  ds "\rWeWeSeWeWeWSe"
; undefined 1438 bytes at 16a1:4f76
16a1:5514  ds "#,SeicechefheWK"
; undefined 30 bytes at 16a1:5524
16a1:5542  ds ",Wefechehfecihie>"
; undefined 1640 bytes at 16a1:5554
16a1:5bbc  ds "TeSe[WSeTSe"
; undefined 1819 bytes at 16a1:5bc8
16a1:62e3  ds "|efefefeif"
; undefined 651 bytes at 16a1:62ee
16a1:6579  ds "\tiefechfic"
; undefined 644 bytes at 16a1:6584
16a1:6808  ds "pfefefief"
; undefined 2281 bytes at 16a1:6812
16a1:70fb  ds "\tejpipieWS"
; undefined 340 bytes at 16a1:7106
16a1:725a  ds "TSTSe"
; undefined 26 bytes at 16a1:7260
16a1:727a  ds "efeifhichic"
; undefined 6124 bytes at 16a1:7286
16a1:8a72  ds "T[eTeBeSWeS"
; undefined 598 bytes at 16a1:8a7e
16a1:8cd4  ds "fcieieiefefef"
; undefined 1116 bytes at 16a1:8ce2
16a1:913e  ds "ZeWed"
; undefined 32 bytes at 16a1:9144
16a1:9164  ds "TWTeTeW"
; undefined 7428 bytes at 16a1:916c
16a1:ae70  ds "fihiececefh"
; undefined 1060 bytes at 16a1:ae7c
16a1:b2a0  ds "SWeSe"
; undefined 1996 bytes at 16a1:b2a6
16a1:ba72  ds "[eSeSeW"
; undefined 183 bytes at 16a1:ba7a
16a1:bb31  ds "\rhichfhiehehih"
; undefined 485 bytes at 16a1:bb40
16a1:bd25  ds "\tfehfheich"
; undefined 814 bytes at 16a1:bd30
16a1:c05e  ds "hihieiheceh"
; undefined 6576 bytes at 16a1:c06a
16a1:da1a  ds "SWhecic"
; undefined 649 bytes at 16a1:da22
16a1:dcab  ds "\theceichfh"
; undefined 181 bytes at 16a1:dcb6
16a1:dd6b  ds "\tSeTe[eTeT"
; undefined 1020 bytes at 16a1:dd76
16a1:e172  ds "hicichiciZS,*,)"
; undefined 3442 bytes at 16a1:e182
16a1:eef4  ds "TSTST"
; undefined 663 bytes at 16a1:eefa
16a1:f191  ds "\ricefefefefefe"
; undefined 11319 bytes at 16a1:f1a0
16a2:1dd7  ds "\tKWihiceS,"
; undefined 3659 bytes at 16a2:1de2
16a2:2c2d  ds "\tSKSKSeipi"
; undefined 7018 bytes at 16a2:2c38
16a2:47a2  ds "hichi"
; undefined 5692 bytes at 16a2:47a8
16a2:5de4  ds "cicifihieihchfhfhfhci"
; undefined 534 bytes at 16a2:5dfa
16a2:6010  ds "chfieichfheiecheief"
; undefined 618 bytes at 16a2:6024
16a2:628e  ds "fhefheihfiefefhei"
; undefined 578 bytes at 16a2:62a0
16a2:64e2  ds "cihic"
; undefined 4 bytes at 16a2:64e8
16a2:64ec  ds "cicicicifhiefhe"
; undefined 3352 bytes at 16a2:64fc
16a2:7214  ds "hefec"
; undefined 389 bytes at 16a2:721a
16a2:739f  ds "\t[e[WeSeST"
; undefined 666 bytes at 16a2:73aa
16a2:7644  ds "TWTSTST"
; undefined 3308 bytes at 16a2:764c
16a2:8338  ds "xfeTeXeXefe"
; undefined 1826 bytes at 16a2:8344
16a2:8a66  ds "iciceS,"
; undefined 2282 bytes at 16a2:8a6e
16a2:9358  ds "feT[eXeXeXe"
; undefined 1854 bytes at 16a2:9364
16a2:9aa2  ds ">B>BOBSBOSOBSBO"
; undefined 285 bytes at 16a2:9ab2
16a2:9bcf  ds "\t`SKeipidS"
; undefined 5830 bytes at 16a2:9bda
16a2:b2a0  ds "cifefefefeT"
; undefined 700 bytes at 16a2:b2ac
16a2:b568  ds "cifie"
; undefined 2178 bytes at 16a2:b56e
16a2:bdf0  ds "OWichfhfhcheiefeh"
; undefined 481 bytes at 16a2:be02
16a2:bfe3  ds "\tiphededed"
; undefined 1136 bytes at 16a2:bfee
16a2:c45e  ds "OBOBOSBOBSB"
; undefined 716 bytes at 16a2:c46a
16a2:c736  ds "TSTSTST"
; undefined 1393 bytes at 16a2:c73e
16a2:ccaf  ds "\tOSBSTSTST"
; undefined 712 bytes at 16a2:ccba
16a2:cf82  ds "TSTSTeS"
; undefined 525 bytes at 16a2:cf8a
16a2:d197  ds "+SehiceS"
; undefined 175 bytes at 16a2:d1a0
16a2:d24f  ds "jeOBOSOSOT?T"
; undefined 2148 bytes at 16a2:d25c
16a2:dac0  ds "OSOSTST"
; undefined 1342 bytes at 16a2:dac8
16a2:e006  ds "dWedehe"
; undefined 1512 bytes at 16a2:e00e
16a2:e5f6  ds "qfTOBSOS?SBOS"
; undefined 3801 bytes at 16a2:e604
16a2:f4dd  ds "\thichiefef"
; undefined 4413 bytes at 16a2:f4e8
16a3:0625  ds "\tO?Tefefif"
; undefined 1874 bytes at 16a3:0630
16a3:0d82  ds "TOTSTS[STW[eTe\\"
; undefined 119 bytes at 16a3:0d92
16a3:0e09  ds "\r[e[eTeTe[SeT["
; undefined 2307 bytes at 16a3:0e18
16a3:171b  ds "\tdedWedede"
; undefined 172 bytes at 16a3:1726
16a3:17d2  ds "fififef"
; undefined 434 bytes at 16a3:17da
16a3:198c  ds "edWeded"
; undefined 166 bytes at 16a3:1994
16a3:1a3a  ds "ficie"
; undefined 464 bytes at 16a3:1a40
16a3:1c10  ds "ededede"
; undefined 1518 bytes at 16a3:1c18
16a3:2206  ds "STSBSTBSOBOBOBO?O"
; undefined 629 bytes at 16a3:2218
16a3:248d  ds "\tTSBOSBOBS"
; undefined 651 bytes at 16a3:2498
16a3:2723  ds "\r[e[eTeTe[TSTS"
; undefined 1986 bytes at 16a3:2732
16a3:2ef4  ds "PSTSOSOBOBO?OSefi"
; undefined 7614 bytes at 16a3:2f06
16a3:4cc4  ds "ihihihicieh"
; undefined 3464 bytes at 16a3:4cd0
16a3:5a58  ds "pehed"
; undefined 7644 bytes at 16a3:5a5e
16a3:783a  ds "iTSBOTSTS"
; undefined 422 bytes at 16a3:7844
16a3:79ea  ds ",4=SehececececeS+"
; undefined 221 bytes at 16a3:79fc
16a3:7ad9  ds "\tfefefific"
; undefined 1218 bytes at 16a3:7ae4
16a3:7fa6  ds "eTOSOSTeTe\\"
; undefined 804 bytes at 16a3:7fb2
16a3:82d6  ds "TeSTSTST\tS"
; undefined 1151 bytes at 16a3:82e1
16a3:8760  ds "TeTeXef"
; undefined 1869 bytes at 16a3:8768
16a3:8eb5  ds "\teTeTeTefX"
; undefined 486 bytes at 16a3:8ec0
16a3:90a6  ds "pipipie"
; undefined 831 bytes at 16a3:90ae
16a3:93ed  ds "\tWeSeWeWed"
; undefined 1584 bytes at 16a3:93f8
16a3:9a28  ds "T[e\\[eTWeTW[WeSeWSeWe"
; undefined 428 bytes at 16a3:9a3e
16a3:9bea  ds "cicic"
; undefined 8564 bytes at 16a3:9bf0
16a3:bd64  ds ",Sihihieifhfheiceihih"
; undefined 1282 bytes at 16a3:bd7a
16a3:c27c  ds ",Sichfieihiheifhieiehfehe"
; undefined 8510 bytes at 16a3:c296
16a3:e3d4  ds "cfhfceififichficfeficic"
; undefined 713 bytes at 16a3:e3ec
16a3:e6b5  ds "\rB?B?SOSOBSOTS"
; undefined 8341 bytes at 16a3:e6c4
16a4:0759  ds "\teheiheihi"
; undefined 4298 bytes at 16a4:0764
16a4:182e  ds "pipip"
; undefined 4 bytes at 16a4:1834
16a4:1838  ds "fihihiehefheTSB"
; undefined 621 bytes at 16a4:1848
16a4:1ab5  ds "\thifiehifh"
; undefined 3341 bytes at 16a4:1ac0
16a4:27cd  ds "\tSTWSTSTST"
; undefined 4506 bytes at 16a4:27d8
16a4:3972  ds "SWSeWeTWeW[eWeW"
; undefined 2783 bytes at 16a4:3982
16a4:4461  ds "jefefefe"
; undefined 145 bytes at 16a4:446a
16a4:44fb  ds "\r\\eTeTeTeTeW[W"
; undefined 3739 bytes at 16a4:450a
16a4:53a5  ds "\tWeihichic"
; undefined 2680 bytes at 16a4:53b0
16a4:5e28  ds "WefichchfchifWK"
; undefined 1624 bytes at 16a4:5e38
16a4:6490  ds "TeTe[eWeSTWeWeW"
; undefined 897 bytes at 16a4:64a0
16a4:6821  ds "\thehehehec"
; undefined 376 bytes at 16a4:682c
16a4:69a4  ds "Te[eTW[W[SeSeWTST"
; undefined 141198 bytes at 16a4:69b6
