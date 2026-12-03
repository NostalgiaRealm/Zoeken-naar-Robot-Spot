; Ghidra listing for WANIM.DLL (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000
1000:0010  undefined2 0048h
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
1000:007b  9a08001010           CALLF 0x1010:0008
1000:0080  0bc0                 OR AX,AX
1000:0082  7452                 JZ 0x1000:00d6
1000:0084  9a04001010           CALLF 0x1010:0004
1000:0089  86c4                 XCHG AH,AL
1000:008b  a33800               MOV [0x38],AX
1000:008e  b430                 MOV AH,0x30
1000:0090  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0097  7407                 JZ 0x1000:00a0
1000:0099  9a3c001010           CALLF 0x1010:003c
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
1000:0125  9a70130010           CALLF 0x1000:1370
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
1000:021a  9a40001010           CALLF 0x1010:0040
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
1000:0323  9a44001010           CALLF 0x1010:0044
1000:0328  b8ff00               MOV AX,0xff
1000:032b  50                   PUSH AX
1000:032c  9a00001010           CALLF 0x1010:0000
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
1000:03f3  9a24001010           CALLF 0x1010:0024
1000:03f8  0bc0                 OR AX,AX
1000:03fa  7426                 JZ 0x1000:0422
1000:03fc  3bc6                 CMP AX,SI
1000:03fe  751c                 JNZ 0x1000:041c
1000:0400  56                   PUSH SI
1000:0401  9a28001010           CALLF 0x1010:0028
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
1000:046d  9a2c001010           CALLF 0x1010:002c
1000:0472  b82000               MOV AX,0x20
1000:0475  50                   PUSH AX
1000:0476  ff7604               PUSH word ptr [BP + 0x4]
1000:0479  9a0c001010           CALLF 0x1010:000c
1000:047e  8946fe               MOV word ptr [BP + -0x2],AX
1000:0481  b8ffff               MOV AX,0xffff
1000:0484  50                   PUSH AX
1000:0485  9a30001010           CALLF 0x1010:0030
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
1000:04b8  9a14001010           CALLF 0x1010:0014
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
1000:04f2  9a2c001010           CALLF 0x1010:002c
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
1000:050e  9a10001010           CALLF 0x1010:0010
1000:0513  8946fe               MOV word ptr [BP + -0x2],AX
1000:0516  b8ffff               MOV AX,0xffff
1000:0519  50                   PUSH AX
1000:051a  9a30001010           CALLF 0x1010:0030
1000:051f  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0522  8be5                 MOV SP,BP
1000:0524  5d                   POP BP
1000:0525  c3                   RET

; ==== FUNCTION FUN_1000_0526 entry=1000:0526 sig=undefined __cdecl16near FUN_1000_0526(void)
1000:0526  55                   PUSH BP
1000:0527  8bec                 MOV BP,SP
1000:0529  ff7604               PUSH word ptr [BP + 0x4]
1000:052c  9a20001010           CALLF 0x1010:0020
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

; ==== FUNCTION ATTACHANIMOB entry=1000:054a sig=undefined2 __stdcall16far ATTACHANIMOB(int param_1, int param_2)
1000:054a  c8020000             ENTER 0x2,0x0
1000:054e  57                   PUSH DI
1000:054f  56                   PUSH SI
1000:0550  1e                   PUSH DS
1000:0551  b80810               MOV AX,0x1008
1000:0554  8ed8                 MOV AX,DS
1000:0556  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:0559  837d0600             CMP word ptr [DI + 0x6],0x0
1000:055d  753d                 JNZ 0x1000:059c
1000:055f  8b7608               MOV SI,word ptr [BP + 0x8]
1000:0562  817c16c800           CMP word ptr [SI + 0x16],0xc8
1000:0567  7d2b                 JGE 0x1000:0594
1000:0569  8b5c16               MOV BX,word ptr [SI + 0x16]
1000:056c  03db                 ADD BX,BX
1000:056e  897818               MOV word ptr [BX + SI + 0x18],DI
1000:0571  ff4416               INC word ptr [SI + 0x16]
1000:0574  ff7416               PUSH word ptr [SI + 0x16]
1000:0577  8d4418               LEA AX,[SI + 0x18]
1000:057a  50                   PUSH AX
1000:057b  e83000               CALL 0x1000:05ae
1000:057e  83c404               ADD SP,0x4
1000:0581  897506               MOV word ptr [DI + 0x6],SI
1000:0584  c706f0020000         MOV word ptr [0x2f0],0x0
1000:058a  c746fe0100           MOV word ptr [BP + -0x2],0x1
1000:058f  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:0592  eb10                 JMP 0x1000:05a4
1000:0594  c706f0020e00         MOV word ptr [0x2f0],0xe
1000:059a  eb06                 JMP 0x1000:05a2
1000:059c  c706f0020b00         MOV word ptr [0x2f0],0xb
1000:05a2  33db                 XOR BX,BX
1000:05a4  8bc3                 MOV AX,BX
1000:05a6  1f                   POP DS
1000:05a7  5e                   POP SI
1000:05a8  5f                   POP DI
1000:05a9  c9                   LEAVE
1000:05aa  ca0400               RETF 0x4
; undefined 1 bytes at 1000:05ad

; ==== FUNCTION FUN_1000_05ae entry=1000:05ae sig=undefined __cdecl16near FUN_1000_05ae(int param_1, int param_2)
1000:05ae  c8060000             ENTER 0x6,0x0
1000:05b2  57                   PUSH DI
1000:05b3  56                   PUSH SI
1000:05b4  1e                   PUSH DS
1000:05b5  b80810               MOV AX,0x1008
1000:05b8  8ed8                 MOV AX,DS
1000:05ba  bb0100               MOV BX,0x1
1000:05bd  8b7604               MOV SI,word ptr [BP + 0x4]
1000:05c0  395e06               CMP word ptr [BP + 0x6],BX
1000:05c3  7e45                 JLE 0x1000:060a
1000:05c5  8bfb                 MOV DI,BX
1000:05c7  03fb                 ADD DI,BX
1000:05c9  03fe                 ADD DI,SI
1000:05cb  8b0d                 MOV CX,word ptr [DI]
1000:05cd  8d47ff               LEA AX,[BX + -0x1]
1000:05d0  895efa               MOV word ptr [BP + -0x6],BX
1000:05d3  8bd8                 MOV BX,AX
1000:05d5  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:05d8  eb1e                 JMP 0x1000:05f8
1000:05da  8bf1                 MOV SI,CX
1000:05dc  8b4404               MOV AX,word ptr [SI + 0x4]
1000:05df  8bf3                 MOV SI,BX
1000:05e1  03f3                 ADD SI,BX
1000:05e3  03f7                 ADD SI,DI
1000:05e5  8b34                 MOV SI,word ptr [SI]
1000:05e7  394404               CMP word ptr [SI + 0x4],AX
1000:05ea  7e10                 JLE 0x1000:05fc
1000:05ec  8bf3                 MOV SI,BX
1000:05ee  03f3                 ADD SI,BX
1000:05f0  03f7                 ADD SI,DI
1000:05f2  8b04                 MOV AX,word ptr [SI]
1000:05f4  894402               MOV word ptr [SI + 0x2],AX
1000:05f7  4b                   DEC BX
1000:05f8  0bdb                 OR BX,BX
1000:05fa  7dde                 JGE 0x1000:05da
1000:05fc  03db                 ADD BX,BX
1000:05fe  8b7604               MOV SI,word ptr [BP + 0x4]
1000:0601  894802               MOV word ptr [BX + SI + 0x2],CX
1000:0604  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:0607  43                   INC BX
1000:0608  ebb6                 JMP 0x1000:05c0
1000:060a  1f                   POP DS
1000:060b  5e                   POP SI
1000:060c  5f                   POP DI
1000:060d  c9                   LEAVE
1000:060e  c3                   RET
; undefined 1 bytes at 1000:060f

; ==== FUNCTION UPDATEANIMZONE entry=1000:0610 sig=undefined __stdcall16far UPDATEANIMZONE(int param_1, undefined2 param_2)
1000:0610  c8500000             ENTER 0x50,0x0
1000:0614  57                   PUSH DI
1000:0615  56                   PUSH SI
1000:0616  1e                   PUSH DS
1000:0617  b80810               MOV AX,0x1008
1000:061a  8ed8                 MOV AX,DS
1000:061c  8b7606               MOV SI,word ptr [BP + 0x6]
1000:061f  f6440201             TEST byte ptr [SI + 0x2],0x1
1000:0623  740d                 JZ 0x1000:0632
1000:0625  56                   PUSH SI
1000:0626  ff7608               PUSH word ptr [BP + 0x8]
1000:0629  e8bc04               CALL 0x1000:0ae8
1000:062c  83c404               ADD SP,0x4
1000:062f  e99404               JMP 0x1000:0ac6
1000:0632  8b4406               MOV AX,word ptr [SI + 0x6]
1000:0635  8946cc               MOV word ptr [BP + -0x34],AX
1000:0638  8b4c16               MOV CX,word ptr [SI + 0x16]
1000:063b  894ede               MOV word ptr [BP + -0x22],CX
1000:063e  8d4c18               LEA CX,[SI + 0x18]
1000:0641  8bd8                 MOV BX,AX
1000:0643  894ee0               MOV word ptr [BP + -0x20],CX
1000:0646  8b4f06               MOV CX,word ptr [BX + 0x6]
1000:0649  894ed4               MOV word ptr [BP + -0x2c],CX
1000:064c  8b5704               MOV DX,word ptr [BX + 0x4]
1000:064f  8956dc               MOV word ptr [BP + -0x24],DX
1000:0652  8b5708               MOV DX,word ptr [BX + 0x8]
1000:0655  8956d6               MOV word ptr [BP + -0x2a],DX
1000:0658  8b570c               MOV DX,word ptr [BX + 0xc]
1000:065b  8956ce               MOV word ptr [BP + -0x32],DX
1000:065e  8b440e               MOV AX,word ptr [SI + 0xe]
1000:0661  8946d2               MOV word ptr [BP + -0x2e],AX
1000:0664  8b4410               MOV AX,word ptr [SI + 0x10]
1000:0667  8946d0               MOV word ptr [BP + -0x30],AX
1000:066a  8b4412               MOV AX,word ptr [SI + 0x12]
1000:066d  8946ca               MOV word ptr [BP + -0x36],AX
1000:0670  8b4414               MOV AX,word ptr [SI + 0x14]
1000:0673  8946c8               MOV word ptr [BP + -0x38],AX
1000:0676  51                   PUSH CX
1000:0677  ff740c               PUSH word ptr [SI + 0xc]
1000:067a  9a5c001010           CALLF 0x1010:005c
1000:067f  33ff                 XOR DI,DI
1000:0681  897ee2               MOV word ptr [BP + -0x1e],DI
1000:0684  8bf7                 MOV SI,DI
1000:0686  3976de               CMP word ptr [BP + -0x22],SI
1000:0689  7503                 JNZ 0x1000:068e
1000:068b  e92a04               JMP 0x1000:0ab8
1000:068e  8bfe                 MOV DI,SI
1000:0690  8b5ee0               MOV BX,word ptr [BP + -0x20]
1000:0693  03ff                 ADD DI,DI
1000:0695  8b09                 MOV CX,word ptr [BX + DI]
1000:0697  8bd9                 MOV BX,CX
1000:0699  f6470202             TEST byte ptr [BX + 0x2],0x2
1000:069d  7503                 JNZ 0x1000:06a2
1000:069f  e91204               JMP 0x1000:0ab4
1000:06a2  8976e2               MOV word ptr [BP + -0x1e],SI
1000:06a5  804f0204             OR byte ptr [BX + 0x2],0x4
1000:06a9  890e6001             MOV word ptr [0x160],CX
1000:06ad  c746e40100           MOV word ptr [BP + -0x1c],0x1
1000:06b2  8b470c               MOV AX,word ptr [BX + 0xc]
1000:06b5  2b4718               SUB AX,word ptr [BX + 0x18]
1000:06b8  8946b8               MOV word ptr [BP + -0x48],AX
1000:06bb  8b4f0e               MOV CX,word ptr [BX + 0xe]
1000:06be  2b4f1a               SUB CX,word ptr [BX + 0x1a]
1000:06c1  894eba               MOV word ptr [BP + -0x46],CX
1000:06c4  8b5714               MOV DX,word ptr [BX + 0x14]
1000:06c7  8956e8               MOV word ptr [BP + -0x18],DX
1000:06ca  8b7716               MOV SI,word ptr [BX + 0x16]
1000:06cd  8976e6               MOV word ptr [BP + -0x1a],SI
1000:06d0  03c2                 ADD AX,DX
1000:06d2  8946bc               MOV word ptr [BP + -0x44],AX
1000:06d5  03ce                 ADD CX,SI
1000:06d7  894ebe               MOV word ptr [BP + -0x42],CX
1000:06da  33ff                 XOR DI,DI
1000:06dc  e9de00               JMP 0x1000:07bd
1000:06df  397ee2               CMP word ptr [BP + -0x1e],DI
1000:06e2  7503                 JNZ 0x1000:06e7
1000:06e4  e9d500               JMP 0x1000:07bc
1000:06e7  8bdf                 MOV BX,DI
1000:06e9  03df                 ADD BX,DI
1000:06eb  035ee0               ADD BX,word ptr [BP + -0x20]
1000:06ee  8b37                 MOV SI,word ptr [BX]
1000:06f0  8b1f                 MOV BX,word ptr [BX]
1000:06f2  8b4f02               MOV CX,word ptr [BX + 0x2]
1000:06f5  f6470202             TEST byte ptr [BX + 0x2],0x2
1000:06f9  7405                 JZ 0x1000:0700
1000:06fb  f6c104               TEST CL,0x4
1000:06fe  7403                 JZ 0x1000:0703
1000:0700  e9b900               JMP 0x1000:07bc
1000:0703  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:0706  8946fe               MOV word ptr [BP + -0x2],AX
1000:0709  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1000:070c  894ef8               MOV word ptr [BP + -0x8],CX
1000:070f  8b540c               MOV DX,word ptr [SI + 0xc]
1000:0712  2b5418               SUB DX,word ptr [SI + 0x18]
1000:0715  8956b0               MOV word ptr [BP + -0x50],DX
1000:0718  8b5c0e               MOV BX,word ptr [SI + 0xe]
1000:071b  2b5c1a               SUB BX,word ptr [SI + 0x1a]
1000:071e  895eb2               MOV word ptr [BP + -0x4e],BX
1000:0721  8b4414               MOV AX,word ptr [SI + 0x14]
1000:0724  8946fc               MOV word ptr [BP + -0x4],AX
1000:0727  8b4416               MOV AX,word ptr [SI + 0x16]
1000:072a  8946fa               MOV word ptr [BP + -0x6],AX
1000:072d  035414               ADD DX,word ptr [SI + 0x14]
1000:0730  8956b4               MOV word ptr [BP + -0x4c],DX
1000:0733  03d8                 ADD BX,AX
1000:0735  895eb6               MOV word ptr [BP + -0x4a],BX
1000:0738  50                   PUSH AX
1000:0739  ff76fc               PUSH word ptr [BP + -0x4]
1000:073c  ff76b2               PUSH word ptr [BP + -0x4e]
1000:073f  ff76b0               PUSH word ptr [BP + -0x50]
1000:0742  51                   PUSH CX
1000:0743  ff76fe               PUSH word ptr [BP + -0x2]
1000:0746  ff76ba               PUSH word ptr [BP + -0x46]
1000:0749  ff76b8               PUSH word ptr [BP + -0x48]
1000:074c  e80f08               CALL 0x1000:0f5e
1000:074f  83c410               ADD SP,0x10
1000:0752  0bc0                 OR AX,AX
1000:0754  7454                 JZ 0x1000:07aa
1000:0756  8b46b8               MOV AX,word ptr [BP + -0x48]
1000:0759  3946b0               CMP word ptr [BP + -0x50],AX
1000:075c  7d06                 JGE 0x1000:0764
1000:075e  8b46b0               MOV AX,word ptr [BP + -0x50]
1000:0761  8946b8               MOV word ptr [BP + -0x48],AX
1000:0764  8b46bc               MOV AX,word ptr [BP + -0x44]
1000:0767  3946b4               CMP word ptr [BP + -0x4c],AX
1000:076a  7e06                 JLE 0x1000:0772
1000:076c  8b46b4               MOV AX,word ptr [BP + -0x4c]
1000:076f  8946bc               MOV word ptr [BP + -0x44],AX
1000:0772  2b46b8               SUB AX,word ptr [BP + -0x48]
1000:0775  8946e8               MOV word ptr [BP + -0x18],AX
1000:0778  8b46ba               MOV AX,word ptr [BP + -0x46]
1000:077b  3946b2               CMP word ptr [BP + -0x4e],AX
1000:077e  7d06                 JGE 0x1000:0786
1000:0780  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:0783  8946ba               MOV word ptr [BP + -0x46],AX
1000:0786  8b46be               MOV AX,word ptr [BP + -0x42]
1000:0789  3946b6               CMP word ptr [BP + -0x4a],AX
1000:078c  7e06                 JLE 0x1000:0794
1000:078e  8b46b6               MOV AX,word ptr [BP + -0x4a]
1000:0791  8946be               MOV word ptr [BP + -0x42],AX
1000:0794  2b46ba               SUB AX,word ptr [BP + -0x46]
1000:0797  8946e6               MOV word ptr [BP + -0x1a],AX
1000:079a  804c0204             OR byte ptr [SI + 0x2],0x4
1000:079e  8b5ee4               MOV BX,word ptr [BP + -0x1c]
1000:07a1  03db                 ADD BX,BX
1000:07a3  89b76001             MOV word ptr [BX + 0x160],SI
1000:07a7  ff46e4               INC word ptr [BP + -0x1c]
1000:07aa  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:07ad  3946fe               CMP word ptr [BP + -0x2],AX
1000:07b0  7508                 JNZ 0x1000:07ba
1000:07b2  8b46e6               MOV AX,word ptr [BP + -0x1a]
1000:07b5  3946f8               CMP word ptr [BP + -0x8],AX
1000:07b8  7402                 JZ 0x1000:07bc
1000:07ba  33ff                 XOR DI,DI
1000:07bc  47                   INC DI
1000:07bd  397ede               CMP word ptr [BP + -0x22],DI
1000:07c0  7e03                 JLE 0x1000:07c5
1000:07c2  e91aff               JMP 0x1000:06df
1000:07c5  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:07c8  8b4708               MOV AX,word ptr [BX + 0x8]
1000:07cb  8946da               MOV word ptr [BP + -0x26],AX
1000:07ce  8b470a               MOV AX,word ptr [BX + 0xa]
1000:07d1  8946d8               MOV word ptr [BP + -0x28],AX
1000:07d4  c746fc0100           MOV word ptr [BP + -0x4],0x1
1000:07d9  8b5eb8               MOV BX,word ptr [BP + -0x48]
1000:07dc  2b5ed2               SUB BX,word ptr [BP + -0x2e]
1000:07df  0bdb                 OR BX,BX
1000:07e1  7e24                 JLE 0x1000:0807
1000:07e3  8b4eca               MOV CX,word ptr [BP + -0x36]
1000:07e6  3bcb                 CMP CX,BX
1000:07e8  7f07                 JG 0x1000:07f1
1000:07ea  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:07ef  eb3b                 JMP 0x1000:082c
1000:07f1  015eda               ADD word ptr [BP + -0x26],BX
1000:07f4  8b46d2               MOV AX,word ptr [BP + -0x2e]
1000:07f7  03c1                 ADD AX,CX
1000:07f9  3b46bc               CMP AX,word ptr [BP + -0x44]
1000:07fc  7d2e                 JGE 0x1000:082c
1000:07fe  8bc1                 MOV AX,CX
1000:0800  2bc3                 SUB AX,BX
1000:0802  8946e8               MOV word ptr [BP + -0x18],AX
1000:0805  eb25                 JMP 0x1000:082c
1000:0807  8b4eca               MOV CX,word ptr [BP + -0x36]
1000:080a  0bdb                 OR BX,BX
1000:080c  7d1e                 JGE 0x1000:082c
1000:080e  8bc3                 MOV AX,BX
1000:0810  f7d8                 NEG AX
1000:0812  3946e8               CMP word ptr [BP + -0x18],AX
1000:0815  7ed3                 JLE 0x1000:07ea
1000:0817  8b46d2               MOV AX,word ptr [BP + -0x2e]
1000:081a  8946b8               MOV word ptr [BP + -0x48],AX
1000:081d  03c1                 ADD AX,CX
1000:081f  3b46bc               CMP AX,word ptr [BP + -0x44]
1000:0822  7d05                 JGE 0x1000:0829
1000:0824  894ee8               MOV word ptr [BP + -0x18],CX
1000:0827  eb03                 JMP 0x1000:082c
1000:0829  015ee8               ADD word ptr [BP + -0x18],BX
1000:082c  837efc00             CMP word ptr [BP + -0x4],0x0
1000:0830  7454                 JZ 0x1000:0886
1000:0832  8b5eba               MOV BX,word ptr [BP + -0x46]
1000:0835  2b5ed0               SUB BX,word ptr [BP + -0x30]
1000:0838  0bdb                 OR BX,BX
1000:083a  7e24                 JLE 0x1000:0860
1000:083c  8b76c8               MOV SI,word ptr [BP + -0x38]
1000:083f  3bf3                 CMP SI,BX
1000:0841  7f07                 JG 0x1000:084a
1000:0843  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:0848  eb3c                 JMP 0x1000:0886
1000:084a  015ed8               ADD word ptr [BP + -0x28],BX
1000:084d  8b46d0               MOV AX,word ptr [BP + -0x30]
1000:0850  03c6                 ADD AX,SI
1000:0852  3b46be               CMP AX,word ptr [BP + -0x42]
1000:0855  7d2f                 JGE 0x1000:0886
1000:0857  8bc6                 MOV AX,SI
1000:0859  2bc3                 SUB AX,BX
1000:085b  8946e6               MOV word ptr [BP + -0x1a],AX
1000:085e  eb26                 JMP 0x1000:0886
1000:0860  8b76c8               MOV SI,word ptr [BP + -0x38]
1000:0863  8bc3                 MOV AX,BX
1000:0865  f7d8                 NEG AX
1000:0867  3946e6               CMP word ptr [BP + -0x1a],AX
1000:086a  7ed7                 JLE 0x1000:0843
1000:086c  895efe               MOV word ptr [BP + -0x2],BX
1000:086f  8b46d0               MOV AX,word ptr [BP + -0x30]
1000:0872  8946ba               MOV word ptr [BP + -0x46],AX
1000:0875  03c6                 ADD AX,SI
1000:0877  3b46be               CMP AX,word ptr [BP + -0x42]
1000:087a  7d05                 JGE 0x1000:0881
1000:087c  8976e6               MOV word ptr [BP + -0x1a],SI
1000:087f  eb05                 JMP 0x1000:0886
1000:0881  8bc3                 MOV AX,BX
1000:0883  0146e6               ADD word ptr [BP + -0x1a],AX
1000:0886  837efc00             CMP word ptr [BP + -0x4],0x0
1000:088a  7503                 JNZ 0x1000:088f
1000:088c  e92202               JMP 0x1000:0ab1
1000:088f  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:0894  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:0897  eb59                 JMP 0x1000:08f2
1000:0899  397ee2               CMP word ptr [BP + -0x1e],DI
1000:089c  7453                 JZ 0x1000:08f1
1000:089e  8bdf                 MOV BX,DI
1000:08a0  03df                 ADD BX,DI
1000:08a2  035ee0               ADD BX,word ptr [BP + -0x20]
1000:08a5  8b37                 MOV SI,word ptr [BX]
1000:08a7  8b1f                 MOV BX,word ptr [BX]
1000:08a9  8b4f02               MOV CX,word ptr [BX + 0x2]
1000:08ac  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:08b0  743f                 JZ 0x1000:08f1
1000:08b2  f6c106               TEST CL,0x6
1000:08b5  753a                 JNZ 0x1000:08f1
1000:08b7  ff7416               PUSH word ptr [SI + 0x16]
1000:08ba  ff7414               PUSH word ptr [SI + 0x14]
1000:08bd  8b440e               MOV AX,word ptr [SI + 0xe]
1000:08c0  2b441a               SUB AX,word ptr [SI + 0x1a]
1000:08c3  50                   PUSH AX
1000:08c4  8b440c               MOV AX,word ptr [SI + 0xc]
1000:08c7  2b4418               SUB AX,word ptr [SI + 0x18]
1000:08ca  50                   PUSH AX
1000:08cb  ff76e6               PUSH word ptr [BP + -0x1a]
1000:08ce  ff76e8               PUSH word ptr [BP + -0x18]
1000:08d1  ff76ba               PUSH word ptr [BP + -0x46]
1000:08d4  ff76b8               PUSH word ptr [BP + -0x48]
1000:08d7  e88406               CALL 0x1000:0f5e
1000:08da  83c410               ADD SP,0x10
1000:08dd  0bc0                 OR AX,AX
1000:08df  7410                 JZ 0x1000:08f1
1000:08e1  804c0204             OR byte ptr [SI + 0x2],0x4
1000:08e5  8b5ee4               MOV BX,word ptr [BP + -0x1c]
1000:08e8  03db                 ADD BX,BX
1000:08ea  89b76001             MOV word ptr [BX + 0x160],SI
1000:08ee  ff46e4               INC word ptr [BP + -0x1c]
1000:08f1  47                   INC DI
1000:08f2  397ede               CMP word ptr [BP + -0x22],DI
1000:08f5  7fa2                 JG 0x1000:0899
1000:08f7  b90100               MOV CX,0x1
1000:08fa  eb3e                 JMP 0x1000:093a
1000:08fc  8bd9                 MOV BX,CX
1000:08fe  03d9                 ADD BX,CX
1000:0900  8bbf6001             MOV DI,word ptr [BX + 0x160]
1000:0904  8bd9                 MOV BX,CX
1000:0906  4b                   DEC BX
1000:0907  894efc               MOV word ptr [BP + -0x4],CX
1000:090a  897efe               MOV word ptr [BP + -0x2],DI
1000:090d  eb1d                 JMP 0x1000:092c
1000:090f  8b4504               MOV AX,word ptr [DI + 0x4]
1000:0912  8bf3                 MOV SI,BX
1000:0914  03f3                 ADD SI,BX
1000:0916  8bb46001             MOV SI,word ptr [SI + 0x160]
1000:091a  394404               CMP word ptr [SI + 0x4],AX
1000:091d  7e11                 JLE 0x1000:0930
1000:091f  8bf3                 MOV SI,BX
1000:0921  03f3                 ADD SI,BX
1000:0923  8b846001             MOV AX,word ptr [SI + 0x160]
1000:0927  89846201             MOV word ptr [SI + 0x162],AX
1000:092b  4b                   DEC BX
1000:092c  0bdb                 OR BX,BX
1000:092e  7ddf                 JGE 0x1000:090f
1000:0930  03db                 ADD BX,BX
1000:0932  89bf6201             MOV word ptr [BX + 0x162],DI
1000:0936  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:0939  41                   INC CX
1000:093a  394ee4               CMP word ptr [BP + -0x1c],CX
1000:093d  7fbd                 JG 0x1000:08fc
1000:093f  8b76ce               MOV SI,word ptr [BP + -0x32]
1000:0942  8b7edc               MOV DI,word ptr [BP + -0x24]
1000:0945  56                   PUSH SI
1000:0946  6a00                 PUSH 0x0
1000:0948  6a00                 PUSH 0x0
1000:094a  ff76e8               PUSH word ptr [BP + -0x18]
1000:094d  ff76e6               PUSH word ptr [BP + -0x1a]
1000:0950  9a84001010           CALLF 0x1010:0084
1000:0955  57                   PUSH DI
1000:0956  56                   PUSH SI
1000:0957  9a58001010           CALLF 0x1010:0058
1000:095c  57                   PUSH DI
1000:095d  6a00                 PUSH 0x0
1000:095f  6a00                 PUSH 0x0
1000:0961  ff76e8               PUSH word ptr [BP + -0x18]
1000:0964  ff76e6               PUSH word ptr [BP + -0x1a]
1000:0967  ff76d4               PUSH word ptr [BP + -0x2c]
1000:096a  ff76b8               PUSH word ptr [BP + -0x48]
1000:096d  ff76ba               PUSH word ptr [BP + -0x46]
1000:0970  68cc00               PUSH 0xcc
1000:0973  6a20                 PUSH 0x20
1000:0975  9a54001010           CALLF 0x1010:0054
1000:097a  c746ea0000           MOV word ptr [BP + -0x16],0x0
1000:097f  8b7eea               MOV DI,word ptr [BP + -0x16]
1000:0982  e90401               JMP 0x1000:0a89
1000:0985  8bdf                 MOV BX,DI
1000:0987  8bb16001             MOV SI,word ptr [BX + DI + 0x160]
1000:098b  f6440208             TEST byte ptr [SI + 0x2],0x8
1000:098f  7408                 JZ 0x1000:0999
1000:0991  c744020000           MOV word ptr [SI + 0x2],0x0
1000:0996  e9ef00               JMP 0x1000:0a88
1000:0999  8b4424               MOV AX,word ptr [SI + 0x24]
1000:099c  8b5426               MOV DX,word ptr [SI + 0x26]
1000:099f  8946f4               MOV word ptr [BP + -0xc],AX
1000:09a2  8956f6               MOV word ptr [BP + -0xa],DX
1000:09a5  8b4428               MOV AX,word ptr [SI + 0x28]
1000:09a8  8b542a               MOV DX,word ptr [SI + 0x2a]
1000:09ab  8946ee               MOV word ptr [BP + -0x12],AX
1000:09ae  8956f0               MOV word ptr [BP + -0x10],DX
1000:09b1  8b442c               MOV AX,word ptr [SI + 0x2c]
1000:09b4  8946ec               MOV word ptr [BP + -0x14],AX
1000:09b7  8b4408               MOV AX,word ptr [SI + 0x8]
1000:09ba  8946f2               MOV word ptr [BP + -0xe],AX
1000:09bd  8b4c0c               MOV CX,word ptr [SI + 0xc]
1000:09c0  2b4eb8               SUB CX,word ptr [BP + -0x48]
1000:09c3  894efe               MOV word ptr [BP + -0x2],CX
1000:09c6  8b4c0e               MOV CX,word ptr [SI + 0xe]
1000:09c9  2b4eba               SUB CX,word ptr [BP + -0x46]
1000:09cc  894efc               MOV word ptr [BP + -0x4],CX
1000:09cf  8b4c10               MOV CX,word ptr [SI + 0x10]
1000:09d2  894efa               MOV word ptr [BP + -0x6],CX
1000:09d5  8b4c12               MOV CX,word ptr [SI + 0x12]
1000:09d8  894ef8               MOV word ptr [BP + -0x8],CX
1000:09db  0bc0                 OR AX,AX
1000:09dd  7458                 JZ 0x1000:0a37
1000:09df  ff76d6               PUSH word ptr [BP + -0x2a]
1000:09e2  ff740a               PUSH word ptr [SI + 0xa]
1000:09e5  9a5c001010           CALLF 0x1010:005c
1000:09ea  ff76dc               PUSH word ptr [BP + -0x24]
1000:09ed  ff76fe               PUSH word ptr [BP + -0x2]
1000:09f0  ff76fc               PUSH word ptr [BP + -0x4]
1000:09f3  ff76fa               PUSH word ptr [BP + -0x6]
1000:09f6  ff76f8               PUSH word ptr [BP + -0x8]
1000:09f9  ff76d6               PUSH word ptr [BP + -0x2a]
1000:09fc  6a00                 PUSH 0x0
1000:09fe  6a00                 PUSH 0x0
1000:0a00  688800               PUSH 0x88
1000:0a03  68c600               PUSH 0xc6
1000:0a06  9a54001010           CALLF 0x1010:0054
1000:0a0b  ff76d6               PUSH word ptr [BP + -0x2a]
1000:0a0e  ff76f2               PUSH word ptr [BP + -0xe]
1000:0a11  9a5c001010           CALLF 0x1010:005c
1000:0a16  ff76dc               PUSH word ptr [BP + -0x24]
1000:0a19  ff76fe               PUSH word ptr [BP + -0x2]
1000:0a1c  ff76fc               PUSH word ptr [BP + -0x4]
1000:0a1f  ff76fa               PUSH word ptr [BP + -0x6]
1000:0a22  ff76f8               PUSH word ptr [BP + -0x8]
1000:0a25  ff76d6               PUSH word ptr [BP + -0x2a]
1000:0a28  6a00                 PUSH 0x0
1000:0a2a  6a00                 PUSH 0x0
1000:0a2c  68ee00               PUSH 0xee
1000:0a2f  688600               PUSH 0x86
1000:0a32  9a54001010           CALLF 0x1010:0054
1000:0a37  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:0a3a  0b46f4               OR AX,word ptr [BP + -0xc]
1000:0a3d  742c                 JZ 0x1000:0a6b
1000:0a3f  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0a42  8946c0               MOV word ptr [BP + -0x40],AX
1000:0a45  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:0a48  894ec2               MOV word ptr [BP + -0x3e],CX
1000:0a4b  0346fa               ADD AX,word ptr [BP + -0x6]
1000:0a4e  8946c4               MOV word ptr [BP + -0x3c],AX
1000:0a51  034ef8               ADD CX,word ptr [BP + -0x8]
1000:0a54  894ec6               MOV word ptr [BP + -0x3a],CX
1000:0a57  ff76dc               PUSH word ptr [BP + -0x24]
1000:0a5a  8d46c0               LEA AX,[BP + -0x40]
1000:0a5d  16                   PUSH SS
1000:0a5e  50                   PUSH AX
1000:0a5f  ff76f0               PUSH word ptr [BP + -0x10]
1000:0a62  ff76ee               PUSH word ptr [BP + -0x12]
1000:0a65  ff76ec               PUSH word ptr [BP + -0x14]
1000:0a68  ff5ef4               CALLF [BP + -0xc]
1000:0a6b  c744020100           MOV word ptr [SI + 0x2],0x1
1000:0a70  8b440c               MOV AX,word ptr [SI + 0xc]
1000:0a73  8b540e               MOV DX,word ptr [SI + 0xe]
1000:0a76  89441c               MOV word ptr [SI + 0x1c],AX
1000:0a79  89541e               MOV word ptr [SI + 0x1e],DX
1000:0a7c  8b4410               MOV AX,word ptr [SI + 0x10]
1000:0a7f  8b5412               MOV DX,word ptr [SI + 0x12]
1000:0a82  894420               MOV word ptr [SI + 0x20],AX
1000:0a85  895422               MOV word ptr [SI + 0x22],DX
1000:0a88  47                   INC DI
1000:0a89  397ee4               CMP word ptr [BP + -0x1c],DI
1000:0a8c  7e03                 JLE 0x1000:0a91
1000:0a8e  e9f4fe               JMP 0x1000:0985
1000:0a91  ff7608               PUSH word ptr [BP + 0x8]
1000:0a94  ff76da               PUSH word ptr [BP + -0x26]
1000:0a97  ff76d8               PUSH word ptr [BP + -0x28]
1000:0a9a  ff76e8               PUSH word ptr [BP + -0x18]
1000:0a9d  ff76e6               PUSH word ptr [BP + -0x1a]
1000:0aa0  ff76dc               PUSH word ptr [BP + -0x24]
1000:0aa3  6a00                 PUSH 0x0
1000:0aa5  6a00                 PUSH 0x0
1000:0aa7  68cc00               PUSH 0xcc
1000:0aaa  6a20                 PUSH 0x20
1000:0aac  9a54001010           CALLF 0x1010:0054
1000:0ab1  8b76e2               MOV SI,word ptr [BP + -0x1e]
1000:0ab4  46                   INC SI
1000:0ab5  e9cefb               JMP 0x1000:0686
1000:0ab8  ff76d6               PUSH word ptr [BP + -0x2a]
1000:0abb  8b5ecc               MOV BX,word ptr [BP + -0x34]
1000:0abe  ff7714               PUSH word ptr [BX + 0x14]
1000:0ac1  9a5c001010           CALLF 0x1010:005c
1000:0ac6  1f                   POP DS
1000:0ac7  5e                   POP SI
1000:0ac8  5f                   POP DI
1000:0ac9  c9                   LEAVE
1000:0aca  ca0400               RETF 0x4
; undefined 1 bytes at 1000:0acd

; ==== FUNCTION REFRESHANIMZONE entry=1000:0ace sig=undefined __stdcall16far REFRESHANIMZONE(int param_1, undefined2 param_2)
1000:0ace  55                   PUSH BP
1000:0acf  8bec                 MOV BP,SP
1000:0ad1  1e                   PUSH DS
1000:0ad2  b80810               MOV AX,0x1008
1000:0ad5  8ed8                 MOV AX,DS
1000:0ad7  ff7606               PUSH word ptr [BP + 0x6]
1000:0ada  ff7608               PUSH word ptr [BP + 0x8]
1000:0add  e80800               CALL 0x1000:0ae8
1000:0ae0  83c404               ADD SP,0x4
1000:0ae3  1f                   POP DS
1000:0ae4  c9                   LEAVE
1000:0ae5  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_0ae8 entry=1000:0ae8 sig=undefined __cdecl16near FUN_1000_0ae8(undefined2 param_1, int param_2)
1000:0ae8  c8360000             ENTER 0x36,0x0
1000:0aec  57                   PUSH DI
1000:0aed  56                   PUSH SI
1000:0aee  1e                   PUSH DS
1000:0aef  b80810               MOV AX,0x1008
1000:0af2  8ed8                 MOV AX,DS
1000:0af4  8b7606               MOV SI,word ptr [BP + 0x6]
1000:0af7  8b4406               MOV AX,word ptr [SI + 0x6]
1000:0afa  8946da               MOV word ptr [BP + -0x26],AX
1000:0afd  8b4c16               MOV CX,word ptr [SI + 0x16]
1000:0b00  894edc               MOV word ptr [BP + -0x24],CX
1000:0b03  8d4c18               LEA CX,[SI + 0x18]
1000:0b06  8bd8                 MOV BX,AX
1000:0b08  894ede               MOV word ptr [BP + -0x22],CX
1000:0b0b  8b4f06               MOV CX,word ptr [BX + 0x6]
1000:0b0e  894efa               MOV word ptr [BP + -0x6],CX
1000:0b11  8b5704               MOV DX,word ptr [BX + 0x4]
1000:0b14  8956e6               MOV word ptr [BP + -0x1a],DX
1000:0b17  8b5708               MOV DX,word ptr [BX + 0x8]
1000:0b1a  8956e4               MOV word ptr [BP + -0x1c],DX
1000:0b1d  8b570c               MOV DX,word ptr [BX + 0xc]
1000:0b20  8956fc               MOV word ptr [BP + -0x4],DX
1000:0b23  8b440e               MOV AX,word ptr [SI + 0xe]
1000:0b26  8946ca               MOV word ptr [BP + -0x36],AX
1000:0b29  8b5410               MOV DX,word ptr [SI + 0x10]
1000:0b2c  8956cc               MOV word ptr [BP + -0x34],DX
1000:0b2f  8b5c12               MOV BX,word ptr [SI + 0x12]
1000:0b32  895ee2               MOV word ptr [BP + -0x1e],BX
1000:0b35  8b7c14               MOV DI,word ptr [SI + 0x14]
1000:0b38  897ee0               MOV word ptr [BP + -0x20],DI
1000:0b3b  03c3                 ADD AX,BX
1000:0b3d  8946ce               MOV word ptr [BP + -0x32],AX
1000:0b40  03d7                 ADD DX,DI
1000:0b42  8956d0               MOV word ptr [BP + -0x30],DX
1000:0b45  51                   PUSH CX
1000:0b46  ff740c               PUSH word ptr [SI + 0xc]
1000:0b49  9a5c001010           CALLF 0x1010:005c
1000:0b4e  33ff                 XOR DI,DI
1000:0b50  897efe               MOV word ptr [BP + -0x2],DI
1000:0b53  8bdf                 MOV BX,DI
1000:0b55  eb1b                 JMP 0x1000:0b72
1000:0b57  8bf3                 MOV SI,BX
1000:0b59  03f3                 ADD SI,BX
1000:0b5b  0376de               ADD SI,word ptr [BP + -0x22]
1000:0b5e  8b0c                 MOV CX,word ptr [SI]
1000:0b60  8bf1                 MOV SI,CX
1000:0b62  f6440203             TEST byte ptr [SI + 0x2],0x3
1000:0b66  7409                 JZ 0x1000:0b71
1000:0b68  8bf7                 MOV SI,DI
1000:0b6a  03f7                 ADD SI,DI
1000:0b6c  47                   INC DI
1000:0b6d  898c6001             MOV word ptr [SI + 0x160],CX
1000:0b71  43                   INC BX
1000:0b72  395edc               CMP word ptr [BP + -0x24],BX
1000:0b75  7fe0                 JG 0x1000:0b57
1000:0b77  897ee8               MOV word ptr [BP + -0x18],DI
1000:0b7a  8b76fc               MOV SI,word ptr [BP + -0x4]
1000:0b7d  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:0b80  56                   PUSH SI
1000:0b81  6a00                 PUSH 0x0
1000:0b83  6a00                 PUSH 0x0
1000:0b85  ff76e2               PUSH word ptr [BP + -0x1e]
1000:0b88  ff76e0               PUSH word ptr [BP + -0x20]
1000:0b8b  9a84001010           CALLF 0x1010:0084
1000:0b90  57                   PUSH DI
1000:0b91  56                   PUSH SI
1000:0b92  9a58001010           CALLF 0x1010:0058
1000:0b97  57                   PUSH DI
1000:0b98  6a00                 PUSH 0x0
1000:0b9a  6a00                 PUSH 0x0
1000:0b9c  ff76e2               PUSH word ptr [BP + -0x1e]
1000:0b9f  ff76e0               PUSH word ptr [BP + -0x20]
1000:0ba2  ff76fa               PUSH word ptr [BP + -0x6]
1000:0ba5  ff76ca               PUSH word ptr [BP + -0x36]
1000:0ba8  ff76cc               PUSH word ptr [BP + -0x34]
1000:0bab  68cc00               PUSH 0xcc
1000:0bae  6a20                 PUSH 0x20
1000:0bb0  9a54001010           CALLF 0x1010:0054
1000:0bb5  c746ea0000           MOV word ptr [BP + -0x16],0x0
1000:0bba  8b7eea               MOV DI,word ptr [BP + -0x16]
1000:0bbd  e90401               JMP 0x1000:0cc4
1000:0bc0  8bdf                 MOV BX,DI
1000:0bc2  8bb16001             MOV SI,word ptr [BX + DI + 0x160]
1000:0bc6  f6440208             TEST byte ptr [SI + 0x2],0x8
1000:0bca  7408                 JZ 0x1000:0bd4
1000:0bcc  c744020000           MOV word ptr [SI + 0x2],0x0
1000:0bd1  e9ef00               JMP 0x1000:0cc3
1000:0bd4  8b4424               MOV AX,word ptr [SI + 0x24]
1000:0bd7  8b5426               MOV DX,word ptr [SI + 0x26]
1000:0bda  8946f4               MOV word ptr [BP + -0xc],AX
1000:0bdd  8956f6               MOV word ptr [BP + -0xa],DX
1000:0be0  8b4428               MOV AX,word ptr [SI + 0x28]
1000:0be3  8b542a               MOV DX,word ptr [SI + 0x2a]
1000:0be6  8946ee               MOV word ptr [BP + -0x12],AX
1000:0be9  8956f0               MOV word ptr [BP + -0x10],DX
1000:0bec  8b442c               MOV AX,word ptr [SI + 0x2c]
1000:0bef  8946ec               MOV word ptr [BP + -0x14],AX
1000:0bf2  8b4408               MOV AX,word ptr [SI + 0x8]
1000:0bf5  8946f2               MOV word ptr [BP + -0xe],AX
1000:0bf8  8b4c0c               MOV CX,word ptr [SI + 0xc]
1000:0bfb  2b4eca               SUB CX,word ptr [BP + -0x36]
1000:0bfe  894efe               MOV word ptr [BP + -0x2],CX
1000:0c01  8b4c0e               MOV CX,word ptr [SI + 0xe]
1000:0c04  2b4ecc               SUB CX,word ptr [BP + -0x34]
1000:0c07  894efc               MOV word ptr [BP + -0x4],CX
1000:0c0a  8b4c10               MOV CX,word ptr [SI + 0x10]
1000:0c0d  894efa               MOV word ptr [BP + -0x6],CX
1000:0c10  8b4c12               MOV CX,word ptr [SI + 0x12]
1000:0c13  894ef8               MOV word ptr [BP + -0x8],CX
1000:0c16  0bc0                 OR AX,AX
1000:0c18  7458                 JZ 0x1000:0c72
1000:0c1a  ff76e4               PUSH word ptr [BP + -0x1c]
1000:0c1d  ff740a               PUSH word ptr [SI + 0xa]
1000:0c20  9a5c001010           CALLF 0x1010:005c
1000:0c25  ff76e6               PUSH word ptr [BP + -0x1a]
1000:0c28  ff76fe               PUSH word ptr [BP + -0x2]
1000:0c2b  ff76fc               PUSH word ptr [BP + -0x4]
1000:0c2e  ff76fa               PUSH word ptr [BP + -0x6]
1000:0c31  ff76f8               PUSH word ptr [BP + -0x8]
1000:0c34  ff76e4               PUSH word ptr [BP + -0x1c]
1000:0c37  6a00                 PUSH 0x0
1000:0c39  6a00                 PUSH 0x0
1000:0c3b  688800               PUSH 0x88
1000:0c3e  68c600               PUSH 0xc6
1000:0c41  9a54001010           CALLF 0x1010:0054
1000:0c46  ff76e4               PUSH word ptr [BP + -0x1c]
1000:0c49  ff76f2               PUSH word ptr [BP + -0xe]
1000:0c4c  9a5c001010           CALLF 0x1010:005c
1000:0c51  ff76e6               PUSH word ptr [BP + -0x1a]
1000:0c54  ff76fe               PUSH word ptr [BP + -0x2]
1000:0c57  ff76fc               PUSH word ptr [BP + -0x4]
1000:0c5a  ff76fa               PUSH word ptr [BP + -0x6]
1000:0c5d  ff76f8               PUSH word ptr [BP + -0x8]
1000:0c60  ff76e4               PUSH word ptr [BP + -0x1c]
1000:0c63  6a00                 PUSH 0x0
1000:0c65  6a00                 PUSH 0x0
1000:0c67  68ee00               PUSH 0xee
1000:0c6a  688600               PUSH 0x86
1000:0c6d  9a54001010           CALLF 0x1010:0054
1000:0c72  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:0c75  0b46f4               OR AX,word ptr [BP + -0xc]
1000:0c78  742c                 JZ 0x1000:0ca6
1000:0c7a  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0c7d  8946d2               MOV word ptr [BP + -0x2e],AX
1000:0c80  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:0c83  894ed4               MOV word ptr [BP + -0x2c],CX
1000:0c86  0346fa               ADD AX,word ptr [BP + -0x6]
1000:0c89  8946d6               MOV word ptr [BP + -0x2a],AX
1000:0c8c  034ef8               ADD CX,word ptr [BP + -0x8]
1000:0c8f  894ed8               MOV word ptr [BP + -0x28],CX
1000:0c92  ff76e6               PUSH word ptr [BP + -0x1a]
1000:0c95  8d46d2               LEA AX,[BP + -0x2e]
1000:0c98  16                   PUSH SS
1000:0c99  50                   PUSH AX
1000:0c9a  ff76f0               PUSH word ptr [BP + -0x10]
1000:0c9d  ff76ee               PUSH word ptr [BP + -0x12]
1000:0ca0  ff76ec               PUSH word ptr [BP + -0x14]
1000:0ca3  ff5ef4               CALLF [BP + -0xc]
1000:0ca6  c744020100           MOV word ptr [SI + 0x2],0x1
1000:0cab  8b440c               MOV AX,word ptr [SI + 0xc]
1000:0cae  8b540e               MOV DX,word ptr [SI + 0xe]
1000:0cb1  89441c               MOV word ptr [SI + 0x1c],AX
1000:0cb4  89541e               MOV word ptr [SI + 0x1e],DX
1000:0cb7  8b4410               MOV AX,word ptr [SI + 0x10]
1000:0cba  8b5412               MOV DX,word ptr [SI + 0x12]
1000:0cbd  894420               MOV word ptr [SI + 0x20],AX
1000:0cc0  895422               MOV word ptr [SI + 0x22],DX
1000:0cc3  47                   INC DI
1000:0cc4  397ee8               CMP word ptr [BP + -0x18],DI
1000:0cc7  7e03                 JLE 0x1000:0ccc
1000:0cc9  e9f4fe               JMP 0x1000:0bc0
1000:0ccc  8b7606               MOV SI,word ptr [BP + 0x6]
1000:0ccf  ff7604               PUSH word ptr [BP + 0x4]
1000:0cd2  ff7408               PUSH word ptr [SI + 0x8]
1000:0cd5  ff740a               PUSH word ptr [SI + 0xa]
1000:0cd8  ff76e2               PUSH word ptr [BP + -0x1e]
1000:0cdb  ff76e0               PUSH word ptr [BP + -0x20]
1000:0cde  ff76e6               PUSH word ptr [BP + -0x1a]
1000:0ce1  6a00                 PUSH 0x0
1000:0ce3  6a00                 PUSH 0x0
1000:0ce5  68cc00               PUSH 0xcc
1000:0ce8  6a20                 PUSH 0x20
1000:0cea  9a54001010           CALLF 0x1010:0054
1000:0cef  ff76e4               PUSH word ptr [BP + -0x1c]
1000:0cf2  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:0cf5  ff7714               PUSH word ptr [BX + 0x14]
1000:0cf8  9a5c001010           CALLF 0x1010:005c
1000:0cfd  33ff                 XOR DI,DI
1000:0cff  897c02               MOV word ptr [SI + 0x2],DI
1000:0d02  897efe               MOV word ptr [BP + -0x2],DI
1000:0d05  8bf7                 MOV SI,DI
1000:0d07  8b5ede               MOV BX,word ptr [BP + -0x22]
1000:0d0a  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:0d0d  eb0b                 JMP 0x1000:0d1a
1000:0d0f  8bfe                 MOV DI,SI
1000:0d11  03ff                 ADD DI,DI
1000:0d13  8b39                 MOV DI,word ptr [BX + DI]
1000:0d15  806502fb             AND byte ptr [DI + 0x2],0xfb
1000:0d19  46                   INC SI
1000:0d1a  3bf1                 CMP SI,CX
1000:0d1c  7cf1                 JL 0x1000:0d0f
1000:0d1e  1f                   POP DS
1000:0d1f  5e                   POP SI
1000:0d20  5f                   POP DI
1000:0d21  c9                   LEAVE
1000:0d22  c3                   RET
; undefined 1 bytes at 1000:0d23

; ==== FUNCTION MOVEANIMOB entry=1000:0d24 sig=undefined __stdcall16far MOVEANIMOB(int param_1, int param_2, int param_3)
1000:0d24  55                   PUSH BP
1000:0d25  8bec                 MOV BP,SP
1000:0d27  1e                   PUSH DS
1000:0d28  b80810               MOV AX,0x1008
1000:0d2b  8ed8                 MOV AX,DS
1000:0d2d  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:0d30  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0d33  01470c               ADD word ptr [BX + 0xc],AX
1000:0d36  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0d39  01470e               ADD word ptr [BX + 0xe],AX
1000:0d3c  53                   PUSH BX
1000:0d3d  e8e200               CALL 0x1000:0e22
1000:0d40  5b                   POP BX
1000:0d41  1f                   POP DS
1000:0d42  c9                   LEAVE
1000:0d43  ca0600               RETF 0x6

; ==== FUNCTION MOVEALGOANIMATE entry=1000:0d46 sig=undefined __stdcall16far MOVEALGOANIMATE(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
1000:0d46  55                   PUSH BP
1000:0d47  8bec                 MOV BP,SP
1000:0d49  1e                   PUSH DS
1000:0d4a  b80810               MOV AX,0x1008
1000:0d4d  8ed8                 MOV AX,DS
1000:0d4f  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:0d52  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0d55  01470c               ADD word ptr [BX + 0xc],AX
1000:0d58  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0d5b  01470e               ADD word ptr [BX + 0xe],AX
1000:0d5e  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0d61  894710               MOV word ptr [BX + 0x10],AX
1000:0d64  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0d67  894712               MOV word ptr [BX + 0x12],AX
1000:0d6a  53                   PUSH BX
1000:0d6b  e8b400               CALL 0x1000:0e22
1000:0d6e  5b                   POP BX
1000:0d6f  1f                   POP DS
1000:0d70  c9                   LEAVE
1000:0d71  ca0a00               RETF 0xa

; ==== FUNCTION SETANIMOBFRAME entry=1000:0d74 sig=undefined __stdcall16far SETANIMOBFRAME(undefined2 param_1, undefined2 param_2, int param_3)
1000:0d74  c80e0000             ENTER 0xe,0x0
1000:0d78  57                   PUSH DI
1000:0d79  56                   PUSH SI
1000:0d7a  1e                   PUSH DS
1000:0d7b  b80810               MOV AX,0x1008
1000:0d7e  8ed8                 MOV AX,DS
1000:0d80  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:0d83  8b760a               MOV SI,word ptr [BP + 0xa]
1000:0d86  57                   PUSH DI
1000:0d87  6a0e                 PUSH 0xe
1000:0d89  8d46f2               LEA AX,[BP + -0xe]
1000:0d8c  16                   PUSH SS
1000:0d8d  50                   PUSH AX
1000:0d8e  9a7c001010           CALLF 0x1010:007c
1000:0d93  897c08               MOV word ptr [SI + 0x8],DI
1000:0d96  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0d99  89440a               MOV word ptr [SI + 0xa],AX
1000:0d9c  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:0d9f  894410               MOV word ptr [SI + 0x10],AX
1000:0da2  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:0da5  894412               MOV word ptr [SI + 0x12],AX
1000:0da8  56                   PUSH SI
1000:0da9  e87600               CALL 0x1000:0e22
1000:0dac  5b                   POP BX
1000:0dad  1f                   POP DS
1000:0dae  5e                   POP SI
1000:0daf  5f                   POP DI
1000:0db0  c9                   LEAVE
1000:0db1  ca0600               RETF 0x6

; ==== FUNCTION SETALGOANIMOBSIZE entry=1000:0db4 sig=undefined __stdcall16far SETALGOANIMOBSIZE(undefined2 param_1, undefined2 param_2, int param_3)
1000:0db4  55                   PUSH BP
1000:0db5  8bec                 MOV BP,SP
1000:0db7  1e                   PUSH DS
1000:0db8  b80810               MOV AX,0x1008
1000:0dbb  8ed8                 MOV AX,DS
1000:0dbd  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:0dc0  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0dc3  894710               MOV word ptr [BX + 0x10],AX
1000:0dc6  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0dc9  894712               MOV word ptr [BX + 0x12],AX
1000:0dcc  53                   PUSH BX
1000:0dcd  e85200               CALL 0x1000:0e22
1000:0dd0  5b                   POP BX
1000:0dd1  1f                   POP DS
1000:0dd2  c9                   LEAVE
1000:0dd3  ca0600               RETF 0x6

; ==== FUNCTION MOVEANIMATE entry=1000:0dd6 sig=undefined __stdcall16far MOVEANIMATE(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
1000:0dd6  c80e0000             ENTER 0xe,0x0
1000:0dda  57                   PUSH DI
1000:0ddb  56                   PUSH SI
1000:0ddc  1e                   PUSH DS
1000:0ddd  b80810               MOV AX,0x1008
1000:0de0  8ed8                 MOV AX,DS
1000:0de2  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:0de5  8b760e               MOV SI,word ptr [BP + 0xe]
1000:0de8  57                   PUSH DI
1000:0de9  6a0e                 PUSH 0xe
1000:0deb  8d46f2               LEA AX,[BP + -0xe]
1000:0dee  16                   PUSH SS
1000:0def  50                   PUSH AX
1000:0df0  9a7c001010           CALLF 0x1010:007c
1000:0df5  897c08               MOV word ptr [SI + 0x8],DI
1000:0df8  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0dfb  89440a               MOV word ptr [SI + 0xa],AX
1000:0dfe  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:0e01  894410               MOV word ptr [SI + 0x10],AX
1000:0e04  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:0e07  894412               MOV word ptr [SI + 0x12],AX
1000:0e0a  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0e0d  01440c               ADD word ptr [SI + 0xc],AX
1000:0e10  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0e13  01440e               ADD word ptr [SI + 0xe],AX
1000:0e16  56                   PUSH SI
1000:0e17  e80800               CALL 0x1000:0e22
1000:0e1a  5b                   POP BX
1000:0e1b  1f                   POP DS
1000:0e1c  5e                   POP SI
1000:0e1d  5f                   POP DI
1000:0e1e  c9                   LEAVE
1000:0e1f  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_0e22 entry=1000:0e22 sig=undefined __cdecl16near FUN_1000_0e22(int param_1)
1000:0e22  c80a0000             ENTER 0xa,0x0
1000:0e26  57                   PUSH DI
1000:0e27  1e                   PUSH DS
1000:0e28  b80810               MOV AX,0x1008
1000:0e2b  8ed8                 MOV AX,DS
1000:0e2d  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:0e30  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:0e34  7406                 JZ 0x1000:0e3c
1000:0e36  f6470208             TEST byte ptr [BX + 0x2],0x8
1000:0e3a  7403                 JZ 0x1000:0e3f
1000:0e3c  e9a000               JMP 0x1000:0edf
1000:0e3f  8b470c               MOV AX,word ptr [BX + 0xc]
1000:0e42  2b471c               SUB AX,word ptr [BX + 0x1c]
1000:0e45  8bc8                 MOV CX,AX
1000:0e47  8b7f0e               MOV DI,word ptr [BX + 0xe]
1000:0e4a  2b7f1e               SUB DI,word ptr [BX + 0x1e]
1000:0e4d  0bc0                 OR AX,AX
1000:0e4f  7e0a                 JLE 0x1000:0e5b
1000:0e51  8946fe               MOV word ptr [BP + -0x2],AX
1000:0e54  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:0e59  eb18                 JMP 0x1000:0e73
1000:0e5b  0bc8                 OR CX,AX
1000:0e5d  7d0c                 JGE 0x1000:0e6b
1000:0e5f  f7d9                 NEG CX
1000:0e61  894efc               MOV word ptr [BP + -0x4],CX
1000:0e64  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:0e69  eb08                 JMP 0x1000:0e73
1000:0e6b  33c0                 XOR AX,AX
1000:0e6d  8946fc               MOV word ptr [BP + -0x4],AX
1000:0e70  8946fe               MOV word ptr [BP + -0x2],AX
1000:0e73  0bff                 OR DI,DI
1000:0e75  7e10                 JLE 0x1000:0e87
1000:0e77  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:0e7c  897ef6               MOV word ptr [BP + -0xa],DI
1000:0e7f  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:0e82  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:0e85  eb13                 JMP 0x1000:0e9a
1000:0e87  0bff                 OR DI,DI
1000:0e89  7d0b                 JGE 0x1000:0e96
1000:0e8b  8bcf                 MOV CX,DI
1000:0e8d  f7d9                 NEG CX
1000:0e8f  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:0e94  ebec                 JMP 0x1000:0e82
1000:0e96  33ff                 XOR DI,DI
1000:0e98  8bcf                 MOV CX,DI
1000:0e9a  8b4722               MOV AX,word ptr [BX + 0x22]
1000:0e9d  2b4712               SUB AX,word ptr [BX + 0x12]
1000:0ea0  8946f8               MOV word ptr [BP + -0x8],AX
1000:0ea3  8b4720               MOV AX,word ptr [BX + 0x20]
1000:0ea6  2b4710               SUB AX,word ptr [BX + 0x10]
1000:0ea9  0146fc               ADD word ptr [BP + -0x4],AX
1000:0eac  7905                 JNS 0x1000:0eb3
1000:0eae  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:0eb3  034ef8               ADD CX,word ptr [BP + -0x8]
1000:0eb6  7902                 JNS 0x1000:0eba
1000:0eb8  33c9                 XOR CX,CX
1000:0eba  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0ebd  0346fc               ADD AX,word ptr [BP + -0x4]
1000:0ec0  034710               ADD AX,word ptr [BX + 0x10]
1000:0ec3  894714               MOV word ptr [BX + 0x14],AX
1000:0ec6  8bc7                 MOV AX,DI
1000:0ec8  037f12               ADD DI,word ptr [BX + 0x12]
1000:0ecb  03f9                 ADD DI,CX
1000:0ecd  897f16               MOV word ptr [BX + 0x16],DI
1000:0ed0  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:0ed3  894f18               MOV word ptr [BX + 0x18],CX
1000:0ed6  89471a               MOV word ptr [BX + 0x1a],AX
1000:0ed9  804f0202             OR byte ptr [BX + 0x2],0x2
1000:0edd  eb14                 JMP 0x1000:0ef3
1000:0edf  8b4710               MOV AX,word ptr [BX + 0x10]
1000:0ee2  8b5712               MOV DX,word ptr [BX + 0x12]
1000:0ee5  894714               MOV word ptr [BX + 0x14],AX
1000:0ee8  895716               MOV word ptr [BX + 0x16],DX
1000:0eeb  33c0                 XOR AX,AX
1000:0eed  894718               MOV word ptr [BX + 0x18],AX
1000:0ef0  89471a               MOV word ptr [BX + 0x1a],AX
1000:0ef3  1f                   POP DS
1000:0ef4  5f                   POP DI
1000:0ef5  c9                   LEAVE
1000:0ef6  c3                   RET
; undefined 1 bytes at 1000:0ef7

; ==== FUNCTION RESETANIMOBPROC entry=1000:0ef8 sig=undefined __stdcall16far RESETANIMOBPROC(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
1000:0ef8  55                   PUSH BP
1000:0ef9  8bec                 MOV BP,SP
1000:0efb  1e                   PUSH DS
1000:0efc  b80810               MOV AX,0x1008
1000:0eff  8ed8                 MOV AX,DS
1000:0f01  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0f04  8b5e10               MOV BX,word ptr [BP + 0x10]
1000:0f07  8b560e               MOV DX,word ptr [BP + 0xe]
1000:0f0a  894724               MOV word ptr [BX + 0x24],AX
1000:0f0d  895726               MOV word ptr [BX + 0x26],DX
1000:0f10  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0f13  8b560a               MOV DX,word ptr [BP + 0xa]
1000:0f16  894728               MOV word ptr [BX + 0x28],AX
1000:0f19  89572a               MOV word ptr [BX + 0x2a],DX
1000:0f1c  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0f1f  89472c               MOV word ptr [BX + 0x2c],AX
1000:0f22  804f0202             OR byte ptr [BX + 0x2],0x2
1000:0f26  806702f7             AND byte ptr [BX + 0x2],0xf7
1000:0f2a  53                   PUSH BX
1000:0f2b  e8f4fe               CALL 0x1000:0e22
1000:0f2e  5b                   POP BX
1000:0f2f  1f                   POP DS
1000:0f30  c9                   LEAVE
1000:0f31  ca0c00               RETF 0xc

; ==== FUNCTION DISPLAYANIMOB entry=1000:0f34 sig=undefined __stdcall16far DISPLAYANIMOB(undefined2 param_1, undefined2 param_2, int param_3)
1000:0f34  55                   PUSH BP
1000:0f35  8bec                 MOV BP,SP
1000:0f37  1e                   PUSH DS
1000:0f38  b80810               MOV AX,0x1008
1000:0f3b  8ed8                 MOV AX,DS
1000:0f3d  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:0f40  804f0202             OR byte ptr [BX + 0x2],0x2
1000:0f44  806702f7             AND byte ptr [BX + 0x2],0xf7
1000:0f48  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0f4b  89470c               MOV word ptr [BX + 0xc],AX
1000:0f4e  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0f51  89470e               MOV word ptr [BX + 0xe],AX
1000:0f54  53                   PUSH BX
1000:0f55  e8cafe               CALL 0x1000:0e22
1000:0f58  5b                   POP BX
1000:0f59  1f                   POP DS
1000:0f5a  c9                   LEAVE
1000:0f5b  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_0f5e entry=1000:0f5e sig=undefined2 __cdecl16near FUN_1000_0f5e(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
1000:0f5e  55                   PUSH BP
1000:0f5f  8bec                 MOV BP,SP
1000:0f61  1e                   PUSH DS
1000:0f62  b80810               MOV AX,0x1008
1000:0f65  8ed8                 MOV AX,DS
1000:0f67  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:0f6a  2b5e04               SUB BX,word ptr [BP + 0x4]
1000:0f6d  0bdb                 OR BX,BX
1000:0f6f  7e0a                 JLE 0x1000:0f7b
1000:0f71  395e08               CMP word ptr [BP + 0x8],BX
1000:0f74  7f0c                 JG 0x1000:0f82
1000:0f76  33c0                 XOR AX,AX
1000:0f78  1f                   POP DS
1000:0f79  c9                   LEAVE
1000:0f7a  c3                   RET
1000:0f7b  f7db                 NEG BX
1000:0f7d  395e10               CMP word ptr [BP + 0x10],BX
1000:0f80  7ef4                 JLE 0x1000:0f76
1000:0f82  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:0f85  2b5e06               SUB BX,word ptr [BP + 0x6]
1000:0f88  0bdb                 OR BX,BX
1000:0f8a  7e07                 JLE 0x1000:0f93
1000:0f8c  395e0a               CMP word ptr [BP + 0xa],BX
1000:0f8f  7f09                 JG 0x1000:0f9a
1000:0f91  ebe3                 JMP 0x1000:0f76
1000:0f93  f7db                 NEG BX
1000:0f95  395e12               CMP word ptr [BP + 0x12],BX
1000:0f98  ebf5                 JMP 0x1000:0f8f
1000:0f9a  b80100               MOV AX,0x1
1000:0f9d  1f                   POP DS
1000:0f9e  c9                   LEAVE
1000:0f9f  c3                   RET

; ==== FUNCTION ANIMOBCOLLIDE entry=1000:0fa0 sig=undefined __stdcall16far ANIMOBCOLLIDE(int param_1, int param_2)
1000:0fa0  55                   PUSH BP
1000:0fa1  8bec                 MOV BP,SP
1000:0fa3  57                   PUSH DI
1000:0fa4  56                   PUSH SI
1000:0fa5  1e                   PUSH DS
1000:0fa6  b80810               MOV AX,0x1008
1000:0fa9  8ed8                 MOV AX,DS
1000:0fab  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:0fae  8b7608               MOV SI,word ptr [BP + 0x8]
1000:0fb1  ff7512               PUSH word ptr [DI + 0x12]
1000:0fb4  ff7510               PUSH word ptr [DI + 0x10]
1000:0fb7  ff750e               PUSH word ptr [DI + 0xe]
1000:0fba  ff750c               PUSH word ptr [DI + 0xc]
1000:0fbd  ff7412               PUSH word ptr [SI + 0x12]
1000:0fc0  ff7410               PUSH word ptr [SI + 0x10]
1000:0fc3  ff740e               PUSH word ptr [SI + 0xe]
1000:0fc6  ff740c               PUSH word ptr [SI + 0xc]
1000:0fc9  e892ff               CALL 0x1000:0f5e
1000:0fcc  83c410               ADD SP,0x10
1000:0fcf  1f                   POP DS
1000:0fd0  5e                   POP SI
1000:0fd1  5f                   POP DI
1000:0fd2  c9                   LEAVE
1000:0fd3  ca0400               RETF 0x4

; ==== FUNCTION ANIMOBRECTCOLLIDE entry=1000:0fd6 sig=undefined __stdcall16far ANIMOBRECTCOLLIDE(int * param_1, undefined2 param_2, int param_3)
1000:0fd6  c8080000             ENTER 0x8,0x0
1000:0fda  57                   PUSH DI
1000:0fdb  56                   PUSH SI
1000:0fdc  1e                   PUSH DS
1000:0fdd  b80810               MOV AX,0x1008
1000:0fe0  8ed8                 MOV AX,DS
1000:0fe2  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:0fe5  8b7606               MOV SI,word ptr [BP + 0x6]
1000:0fe8  8e4608               MOV ES,word ptr [BP + 0x8]
1000:0feb  268b04               MOV AX,word ptr ES:[SI]
1000:0fee  8946fe               MOV word ptr [BP + -0x2],AX
1000:0ff1  268b4c02             MOV CX,word ptr ES:[SI + 0x2]
1000:0ff5  894efc               MOV word ptr [BP + -0x4],CX
1000:0ff8  262b4404             SUB AX,word ptr ES:[SI + 0x4]
1000:0ffc  f7d8                 NEG AX
1000:0ffe  262b4c06             SUB CX,word ptr ES:[SI + 0x6]
1000:1002  f7d9                 NEG CX
1000:1004  51                   PUSH CX
1000:1005  50                   PUSH AX
1000:1006  ff76fc               PUSH word ptr [BP + -0x4]
1000:1009  ff76fe               PUSH word ptr [BP + -0x2]
1000:100c  ff7512               PUSH word ptr [DI + 0x12]
1000:100f  ff7510               PUSH word ptr [DI + 0x10]
1000:1012  ff750e               PUSH word ptr [DI + 0xe]
1000:1015  ff750c               PUSH word ptr [DI + 0xc]
1000:1018  e843ff               CALL 0x1000:0f5e
1000:101b  83c410               ADD SP,0x10
1000:101e  1f                   POP DS
1000:101f  5e                   POP SI
1000:1020  5f                   POP DI
1000:1021  c9                   LEAVE
1000:1022  ca0600               RETF 0x6
; undefined 1 bytes at 1000:1025

; ==== FUNCTION CREATEMASK entry=1000:1026 sig=undefined __stdcall16far CREATEMASK(uint param_1, uint param_2, undefined2 param_3, undefined2 param_4)
1000:1026  55                   PUSH BP
1000:1027  8bec                 MOV BP,SP
1000:1029  1e                   PUSH DS
1000:102a  b80810               MOV AX,0x1008
1000:102d  8ed8                 MOV AX,DS
1000:102f  6a00                 PUSH 0x0
1000:1031  6a00                 PUSH 0x0
1000:1033  6a00                 PUSH 0x0
1000:1035  6a00                 PUSH 0x0
1000:1037  6a00                 PUSH 0x0
1000:1039  ff7608               PUSH word ptr [BP + 0x8]
1000:103c  ff7606               PUSH word ptr [BP + 0x6]
1000:103f  ff760a               PUSH word ptr [BP + 0xa]
1000:1042  ff760c               PUSH word ptr [BP + 0xc]
1000:1045  e88a00               CALL 0x1000:10d2
1000:1048  83c412               ADD SP,0x12
1000:104b  1f                   POP DS
1000:104c  c9                   LEAVE
1000:104d  ca0800               RETF 0x8

; ==== FUNCTION CREATEMASKXY entry=1000:1050 sig=undefined __stdcall16far CREATEMASKXY(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:1050  55                   PUSH BP
1000:1051  8bec                 MOV BP,SP
1000:1053  1e                   PUSH DS
1000:1054  b80810               MOV AX,0x1008
1000:1057  8ed8                 MOV AX,DS
1000:1059  6a00                 PUSH 0x0
1000:105b  6a00                 PUSH 0x0
1000:105d  6a01                 PUSH 0x1
1000:105f  ff7606               PUSH word ptr [BP + 0x6]
1000:1062  ff7608               PUSH word ptr [BP + 0x8]
1000:1065  6a00                 PUSH 0x0
1000:1067  6a00                 PUSH 0x0
1000:1069  ff760a               PUSH word ptr [BP + 0xa]
1000:106c  ff760c               PUSH word ptr [BP + 0xc]
1000:106f  e86000               CALL 0x1000:10d2
1000:1072  83c412               ADD SP,0x12
1000:1075  1f                   POP DS
1000:1076  c9                   LEAVE
1000:1077  ca0800               RETF 0x8

; ==== FUNCTION CREATEMASKWITHPALETTE entry=1000:107a sig=undefined __stdcall16far CREATEMASKWITHPALETTE(uint param_1, int param_2, uint param_3, uint param_4, undefined2 param_5, undefined2 param_6)
1000:107a  55                   PUSH BP
1000:107b  8bec                 MOV BP,SP
1000:107d  1e                   PUSH DS
1000:107e  b80810               MOV AX,0x1008
1000:1081  8ed8                 MOV AX,DS
1000:1083  ff7606               PUSH word ptr [BP + 0x6]
1000:1086  ff7608               PUSH word ptr [BP + 0x8]
1000:1089  6a00                 PUSH 0x0
1000:108b  6a00                 PUSH 0x0
1000:108d  6a00                 PUSH 0x0
1000:108f  ff760c               PUSH word ptr [BP + 0xc]
1000:1092  ff760a               PUSH word ptr [BP + 0xa]
1000:1095  ff760e               PUSH word ptr [BP + 0xe]
1000:1098  ff7610               PUSH word ptr [BP + 0x10]
1000:109b  e83400               CALL 0x1000:10d2
1000:109e  83c412               ADD SP,0x12
1000:10a1  1f                   POP DS
1000:10a2  c9                   LEAVE
1000:10a3  ca0c00               RETF 0xc

; ==== FUNCTION CREATEMASKXYWITHPALETTE entry=1000:10a6 sig=undefined __stdcall16far CREATEMASKXYWITHPALETTE(uint param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
1000:10a6  55                   PUSH BP
1000:10a7  8bec                 MOV BP,SP
1000:10a9  1e                   PUSH DS
1000:10aa  b80810               MOV AX,0x1008
1000:10ad  8ed8                 MOV AX,DS
1000:10af  ff7606               PUSH word ptr [BP + 0x6]
1000:10b2  ff7608               PUSH word ptr [BP + 0x8]
1000:10b5  6a01                 PUSH 0x1
1000:10b7  ff760a               PUSH word ptr [BP + 0xa]
1000:10ba  ff760c               PUSH word ptr [BP + 0xc]
1000:10bd  6a00                 PUSH 0x0
1000:10bf  6a00                 PUSH 0x0
1000:10c1  ff760e               PUSH word ptr [BP + 0xe]
1000:10c4  ff7610               PUSH word ptr [BP + 0x10]
1000:10c7  e80800               CALL 0x1000:10d2
1000:10ca  83c412               ADD SP,0x12
1000:10cd  1f                   POP DS
1000:10ce  c9                   LEAVE
1000:10cf  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_10d2 entry=1000:10d2 sig=int __cdecl16near FUN_1000_10d2(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8, uint param_9)
1000:10d2  c81c0000             ENTER 0x1c,0x0
1000:10d6  57                   PUSH DI
1000:10d7  56                   PUSH SI
1000:10d8  1e                   PUSH DS
1000:10d9  b80810               MOV AX,0x1008
1000:10dc  8ed8                 MOV AX,DS
1000:10de  ff7606               PUSH word ptr [BP + 0x6]
1000:10e1  6a0e                 PUSH 0xe
1000:10e3  8d46e4               LEA AX,[BP + -0x1c]
1000:10e6  16                   PUSH SS
1000:10e7  50                   PUSH AX
1000:10e8  9a7c001010           CALLF 0x1010:007c
1000:10ed  ff7604               PUSH word ptr [BP + 0x4]
1000:10f0  ff76e6               PUSH word ptr [BP + -0x1a]
1000:10f3  ff76e8               PUSH word ptr [BP + -0x18]
1000:10f6  9a64001010           CALLF 0x1010:0064
1000:10fb  8bf8                 MOV DI,AX
1000:10fd  0bf8                 OR DI,AX
1000:10ff  7503                 JNZ 0x1000:1104
1000:1101  e90202               JMP 0x1000:1306
1000:1104  ff76e6               PUSH word ptr [BP + -0x1a]
1000:1107  ff76e8               PUSH word ptr [BP + -0x18]
1000:110a  6a01                 PUSH 0x1
1000:110c  6a01                 PUSH 0x1
1000:110e  6a00                 PUSH 0x0
1000:1110  6a00                 PUSH 0x0
1000:1112  9a60001010           CALLF 0x1010:0060
1000:1117  8946fc               MOV word ptr [BP + -0x4],AX
1000:111a  0bc0                 OR AX,AX
1000:111c  7503                 JNZ 0x1000:1121
1000:111e  e9dd01               JMP 0x1000:12fe
1000:1121  ff7604               PUSH word ptr [BP + 0x4]
1000:1124  9a68001010           CALLF 0x1010:0068
1000:1129  8946fe               MOV word ptr [BP + -0x2],AX
1000:112c  0bc0                 OR AX,AX
1000:112e  7503                 JNZ 0x1000:1133
1000:1130  e9c301               JMP 0x1000:12f6
1000:1133  ff7604               PUSH word ptr [BP + 0x4]
1000:1136  9a68001010           CALLF 0x1010:0068
1000:113b  8bf0                 MOV SI,AX
1000:113d  0bf0                 OR SI,AX
1000:113f  7503                 JNZ 0x1000:1144
1000:1141  e99201               JMP 0x1000:12d6
1000:1144  837e1200             CMP word ptr [BP + 0x12],0x0
1000:1148  7414                 JZ 0x1000:115e
1000:114a  56                   PUSH SI
1000:114b  ff7612               PUSH word ptr [BP + 0x12]
1000:114e  6a00                 PUSH 0x0
1000:1150  9a88001010           CALLF 0x1010:0088
1000:1155  8946fa               MOV word ptr [BP + -0x6],AX
1000:1158  56                   PUSH SI
1000:1159  9a8c001010           CALLF 0x1010:008c
1000:115e  ff76fe               PUSH word ptr [BP + -0x2]
1000:1161  ff76fc               PUSH word ptr [BP + -0x4]
1000:1164  9a5c001010           CALLF 0x1010:005c
1000:1169  8946f4               MOV word ptr [BP + -0xc],AX
1000:116c  56                   PUSH SI
1000:116d  ff7606               PUSH word ptr [BP + 0x6]
1000:1170  9a5c001010           CALLF 0x1010:005c
1000:1175  8946f2               MOV word ptr [BP + -0xe],AX
1000:1178  837e1000             CMP word ptr [BP + 0x10],0x0
1000:117c  7415                 JZ 0x1000:1193
1000:117e  56                   PUSH SI
1000:117f  ff760c               PUSH word ptr [BP + 0xc]
1000:1182  ff760e               PUSH word ptr [BP + 0xe]
1000:1185  9a80001010           CALLF 0x1010:0080
1000:118a  80ce02               OR DH,0x2
1000:118d  894608               MOV word ptr [BP + 0x8],AX
1000:1190  89560a               MOV word ptr [BP + 0xa],DX
1000:1193  56                   PUSH SI
1000:1194  ff760a               PUSH word ptr [BP + 0xa]
1000:1197  ff7608               PUSH word ptr [BP + 0x8]
1000:119a  9a4c001010           CALLF 0x1010:004c
1000:119f  56                   PUSH SI
1000:11a0  ff760a               PUSH word ptr [BP + 0xa]
1000:11a3  ff7608               PUSH word ptr [BP + 0x8]
1000:11a6  9a50001010           CALLF 0x1010:0050
1000:11ab  837e1400             CMP word ptr [BP + 0x14],0x0
1000:11af  7421                 JZ 0x1000:11d2
1000:11b1  ff76fe               PUSH word ptr [BP + -0x2]
1000:11b4  8a6614               MOV AH,byte ptr [BP + 0x14]
1000:11b7  2ac0                 SUB AL,AL
1000:11b9  8acc                 MOV CL,AH
1000:11bb  2aed                 SUB CH,CH
1000:11bd  0bc1                 OR AX,CX
1000:11bf  51                   PUSH CX
1000:11c0  50                   PUSH AX
1000:11c1  9a70001010           CALLF 0x1010:0070
1000:11c6  8946f8               MOV word ptr [BP + -0x8],AX
1000:11c9  50                   PUSH AX
1000:11ca  9a5c001010           CALLF 0x1010:005c
1000:11cf  8946f6               MOV word ptr [BP + -0xa],AX
1000:11d2  ff76fe               PUSH word ptr [BP + -0x2]
1000:11d5  6a00                 PUSH 0x0
1000:11d7  6a00                 PUSH 0x0
1000:11d9  ff76e6               PUSH word ptr [BP + -0x1a]
1000:11dc  ff76e8               PUSH word ptr [BP + -0x18]
1000:11df  56                   PUSH SI
1000:11e0  6a00                 PUSH 0x0
1000:11e2  6a00                 PUSH 0x0
1000:11e4  837e1400             CMP word ptr [BP + 0x14],0x0
1000:11e8  7408                 JZ 0x1000:11f2
1000:11ea  b88a00               MOV AX,0x8a
1000:11ed  bafc00               MOV DX,0xfc
1000:11f0  eb06                 JMP 0x1000:11f8
1000:11f2  b82000               MOV AX,0x20
1000:11f5  bacc00               MOV DX,0xcc
1000:11f8  52                   PUSH DX
1000:11f9  50                   PUSH AX
1000:11fa  9a54001010           CALLF 0x1010:0054
1000:11ff  837e1400             CMP word ptr [BP + 0x14],0x0
1000:1203  7413                 JZ 0x1000:1218
1000:1205  ff76fe               PUSH word ptr [BP + -0x2]
1000:1208  ff76f6               PUSH word ptr [BP + -0xa]
1000:120b  9a5c001010           CALLF 0x1010:005c
1000:1210  ff76f8               PUSH word ptr [BP + -0x8]
1000:1213  9a78001010           CALLF 0x1010:0078
1000:1218  56                   PUSH SI
1000:1219  57                   PUSH DI
1000:121a  9a5c001010           CALLF 0x1010:005c
1000:121f  56                   PUSH SI
1000:1220  680002               PUSH 0x200
1000:1223  6a00                 PUSH 0x0
1000:1225  9a50001010           CALLF 0x1010:0050
1000:122a  56                   PUSH SI
1000:122b  68ff02               PUSH 0x2ff
1000:122e  6aff                 PUSH -0x1
1000:1230  9a4c001010           CALLF 0x1010:004c
1000:1235  56                   PUSH SI
1000:1236  6a00                 PUSH 0x0
1000:1238  6a00                 PUSH 0x0
1000:123a  ff76e6               PUSH word ptr [BP + -0x1a]
1000:123d  ff76e8               PUSH word ptr [BP + -0x18]
1000:1240  ff76fe               PUSH word ptr [BP + -0x2]
1000:1243  6a00                 PUSH 0x0
1000:1245  6a00                 PUSH 0x0
1000:1247  68cc00               PUSH 0xcc
1000:124a  6a20                 PUSH 0x20
1000:124c  9a54001010           CALLF 0x1010:0054
1000:1251  56                   PUSH SI
1000:1252  ff7606               PUSH word ptr [BP + 0x6]
1000:1255  9a5c001010           CALLF 0x1010:005c
1000:125a  56                   PUSH SI
1000:125b  68ff02               PUSH 0x2ff
1000:125e  6aff                 PUSH -0x1
1000:1260  9a50001010           CALLF 0x1010:0050
1000:1265  56                   PUSH SI
1000:1266  680002               PUSH 0x200
1000:1269  6a00                 PUSH 0x0
1000:126b  9a4c001010           CALLF 0x1010:004c
1000:1270  56                   PUSH SI
1000:1271  6a00                 PUSH 0x0
1000:1273  6a00                 PUSH 0x0
1000:1275  ff76e6               PUSH word ptr [BP + -0x1a]
1000:1278  ff76e8               PUSH word ptr [BP + -0x18]
1000:127b  ff76fe               PUSH word ptr [BP + -0x2]
1000:127e  6a00                 PUSH 0x0
1000:1280  6a00                 PUSH 0x0
1000:1282  688800               PUSH 0x88
1000:1285  68c600               PUSH 0xc6
1000:1288  9a54001010           CALLF 0x1010:0054
1000:128d  837e1200             CMP word ptr [BP + 0x12],0x0
1000:1291  7411                 JZ 0x1000:12a4
1000:1293  837efa00             CMP word ptr [BP + -0x6],0x0
1000:1297  740b                 JZ 0x1000:12a4
1000:1299  56                   PUSH SI
1000:129a  ff76fa               PUSH word ptr [BP + -0x6]
1000:129d  6a01                 PUSH 0x1
1000:129f  9a88001010           CALLF 0x1010:0088
1000:12a4  ff76fe               PUSH word ptr [BP + -0x2]
1000:12a7  ff76f4               PUSH word ptr [BP + -0xc]
1000:12aa  9a5c001010           CALLF 0x1010:005c
1000:12af  56                   PUSH SI
1000:12b0  ff76f2               PUSH word ptr [BP + -0xe]
1000:12b3  9a5c001010           CALLF 0x1010:005c
1000:12b8  ff76fe               PUSH word ptr [BP + -0x2]
1000:12bb  9a74001010           CALLF 0x1010:0074
1000:12c0  56                   PUSH SI
1000:12c1  9a74001010           CALLF 0x1010:0074
1000:12c6  ff76fc               PUSH word ptr [BP + -0x4]
1000:12c9  9a78001010           CALLF 0x1010:0078
1000:12ce  c706f0020000         MOV word ptr [0x2f0],0x0
1000:12d4  eb36                 JMP 0x1000:130c
1000:12d6  c706f0020f00         MOV word ptr [0x2f0],0xf
1000:12dc  ff76fe               PUSH word ptr [BP + -0x2]
1000:12df  9a74001010           CALLF 0x1010:0074
1000:12e4  ff76fc               PUSH word ptr [BP + -0x4]
1000:12e7  9a78001010           CALLF 0x1010:0078
1000:12ec  57                   PUSH DI
1000:12ed  9a78001010           CALLF 0x1010:0078
1000:12f2  33ff                 XOR DI,DI
1000:12f4  eb16                 JMP 0x1000:130c
1000:12f6  c706f0020f00         MOV word ptr [0x2f0],0xf
1000:12fc  ebe6                 JMP 0x1000:12e4
1000:12fe  c706f0021000         MOV word ptr [0x2f0],0x10
1000:1304  ebe6                 JMP 0x1000:12ec
1000:1306  c706f0021000         MOV word ptr [0x2f0],0x10
1000:130c  8bc7                 MOV AX,DI
1000:130e  1f                   POP DS
1000:130f  5e                   POP SI
1000:1310  5f                   POP DI
1000:1311  c9                   LEAVE
1000:1312  c3                   RET
; undefined 1 bytes at 1000:1313

; ==== FUNCTION WEP entry=1000:1314 sig=undefined2 __stdcall16far WEP(void)
1000:1314  8cd8                 MOV AX,DS
1000:1316  90                   NOP
1000:1317  45                   INC BP
1000:1318  55                   PUSH BP
1000:1319  8bec                 MOV BP,SP
1000:131b  1e                   PUSH DS
1000:131c  8ed8                 MOV AX,DS
1000:131e  8cd9                 MOV CX,DS
1000:1320  0f02c1               LAR AX,CX
1000:1323  751d                 JNZ 0x1000:1342
1000:1325  250080               AND AX,0x8000
1000:1328  7418                 JZ 0x1000:1342
1000:132a  a01c00               MOV AL,[0x1c]
1000:132d  0ac0                 OR AL,AL
1000:132f  7411                 JZ 0x1000:1342
1000:1331  ff7606               PUSH word ptr [BP + 0x6]
1000:1334  9a50130010           CALLF 0x1000:1350
1000:1339  50                   PUSH AX
1000:133a  9af8000010           CALLF 0x1000:00f8
1000:133f  58                   POP AX
1000:1340  eb03                 JMP 0x1000:1345
1000:1342  b80100               MOV AX,0x1
1000:1345  83ed02               SUB BP,0x2
1000:1348  8be5                 MOV SP,BP
1000:134a  1f                   POP DS
1000:134b  5d                   POP BP
1000:134c  4d                   DEC BP
1000:134d  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_1350 entry=1000:1350 sig=undefined2 __stdcall16far FUN_1000_1350(void)
1000:1350  8cd8                 MOV AX,DS
1000:1352  90                   NOP
1000:1353  45                   INC BP
1000:1354  55                   PUSH BP
1000:1355  8bec                 MOV BP,SP
1000:1357  1e                   PUSH DS
1000:1358  8ed8                 MOV AX,DS
1000:135a  b80100               MOV AX,0x1
1000:135d  83ed02               SUB BP,0x2
1000:1360  8be5                 MOV SP,BP
1000:1362  1f                   POP DS
1000:1363  5d                   POP BP
1000:1364  4d                   DEC BP
1000:1365  ca0200               RETF 0x2
; undefined 8 bytes at 1000:1368

; ==== FUNCTION FUN_1000_1370 entry=1000:1370 sig=undefined2 __stdcall16far FUN_1000_1370(undefined2 param_1, undefined2 param_2, int param_3)
1000:1370  55                   PUSH BP
1000:1371  8bec                 MOV BP,SP
1000:1373  1e                   PUSH DS
1000:1374  b80810               MOV AX,0x1008
1000:1377  8ed8                 MOV AX,DS
1000:1379  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:137d  7407                 JZ 0x1000:1386
1000:137f  6aff                 PUSH -0x1
1000:1381  9a30001010           CALLF 0x1010:0030
1000:1386  b80100               MOV AX,0x1
1000:1389  1f                   POP DS
1000:138a  c9                   LEAVE
1000:138b  ca0a00               RETF 0xa

; ==== FUNCTION GETLASTWANIMERROR entry=1000:138e sig=undefined2 __cdecl16far GETLASTWANIMERROR(void)
1000:138e  1e                   PUSH DS
1000:138f  b80810               MOV AX,0x1008
1000:1392  8ed8                 MOV AX,DS
1000:1394  a1f002               MOV AX,[0x2f0]
1000:1397  1f                   POP DS
1000:1398  cb                   RETF
; undefined 1 bytes at 1000:1399

; ==== FUNCTION CREATEANIMCONTEXT entry=1000:139a sig=int * __stdcall16far CREATEANIMCONTEXT(int param_1, undefined2 param_2, undefined2 param_3, int param_4)
1000:139a  c80e0000             ENTER 0xe,0x0
1000:139e  57                   PUSH DI
1000:139f  56                   PUSH SI
1000:13a0  1e                   PUSH DS
1000:13a1  b80810               MOV AX,0x1008
1000:13a4  8ed8                 MOV AX,DS
1000:13a6  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:13a9  33f6                 XOR SI,SI
1000:13ab  57                   PUSH DI
1000:13ac  6a01                 PUSH 0x1
1000:13ae  6a01                 PUSH 0x1
1000:13b0  9a64001010           CALLF 0x1010:0064
1000:13b5  8946fc               MOV word ptr [BP + -0x4],AX
1000:13b8  0bc0                 OR AX,AX
1000:13ba  7503                 JNZ 0x1000:13bf
1000:13bc  e9d001               JMP 0x1000:158f
1000:13bf  6a40                 PUSH 0x40
1000:13c1  6a16                 PUSH 0x16
1000:13c3  9a0c001010           CALLF 0x1010:000c
1000:13c8  8bf0                 MOV SI,AX
1000:13ca  0bf0                 OR SI,AX
1000:13cc  7503                 JNZ 0x1000:13d1
1000:13ce  e9ae01               JMP 0x1000:157f
1000:13d1  56                   PUSH SI
1000:13d2  9a18001010           CALLF 0x1010:0018
1000:13d7  8bd8                 MOV BX,AX
1000:13d9  8946fe               MOV word ptr [BP + -0x2],AX
1000:13dc  8937                 MOV word ptr [BX],SI
1000:13de  57                   PUSH DI
1000:13df  9a68001010           CALLF 0x1010:0068
1000:13e4  8946f8               MOV word ptr [BP + -0x8],AX
1000:13e7  0bc0                 OR AX,AX
1000:13e9  7503                 JNZ 0x1000:13ee
1000:13eb  e98101               JMP 0x1000:156f
1000:13ee  57                   PUSH DI
1000:13ef  ff760a               PUSH word ptr [BP + 0xa]
1000:13f2  ff7608               PUSH word ptr [BP + 0x8]
1000:13f5  9a64001010           CALLF 0x1010:0064
1000:13fa  8946f4               MOV word ptr [BP + -0xc],AX
1000:13fd  0bc0                 OR AX,AX
1000:13ff  7503                 JNZ 0x1000:1404
1000:1401  e95801               JMP 0x1000:155c
1000:1404  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:1407  894702               MOV word ptr [BX + 0x2],AX
1000:140a  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:140d  894f04               MOV word ptr [BX + 0x4],CX
1000:1410  51                   PUSH CX
1000:1411  50                   PUSH AX
1000:1412  9a5c001010           CALLF 0x1010:005c
1000:1417  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:141a  894710               MOV word ptr [BX + 0x10],AX
1000:141d  6a00                 PUSH 0x0
1000:141f  6a00                 PUSH 0x0
1000:1421  ff760a               PUSH word ptr [BP + 0xa]
1000:1424  ff7608               PUSH word ptr [BP + 0x8]
1000:1427  9a6c001010           CALLF 0x1010:006c
1000:142c  8946f2               MOV word ptr [BP + -0xe],AX
1000:142f  0bc0                 OR AX,AX
1000:1431  7503                 JNZ 0x1000:1436
1000:1433  e91601               JMP 0x1000:154c
1000:1436  ff76f8               PUSH word ptr [BP + -0x8]
1000:1439  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:143c  89470c               MOV word ptr [BX + 0xc],AX
1000:143f  50                   PUSH AX
1000:1440  9a58001010           CALLF 0x1010:0058
1000:1445  57                   PUSH DI
1000:1446  9a68001010           CALLF 0x1010:0068
1000:144b  8946f6               MOV word ptr [BP + -0xa],AX
1000:144e  0bc0                 OR AX,AX
1000:1450  7503                 JNZ 0x1000:1455
1000:1452  e9bf00               JMP 0x1000:1514
1000:1455  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:1458  894706               MOV word ptr [BX + 0x6],AX
1000:145b  50                   PUSH AX
1000:145c  ff76fc               PUSH word ptr [BP + -0x4]
1000:145f  9a5c001010           CALLF 0x1010:005c
1000:1464  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:1467  894712               MOV word ptr [BX + 0x12],AX
1000:146a  ff76f6               PUSH word ptr [BP + -0xa]
1000:146d  50                   PUSH AX
1000:146e  9a5c001010           CALLF 0x1010:005c
1000:1473  57                   PUSH DI
1000:1474  9a68001010           CALLF 0x1010:0068
1000:1479  8946fa               MOV word ptr [BP + -0x6],AX
1000:147c  0bc0                 OR AX,AX
1000:147e  7440                 JZ 0x1000:14c0
1000:1480  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:1483  894708               MOV word ptr [BX + 0x8],AX
1000:1486  50                   PUSH AX
1000:1487  ff76fc               PUSH word ptr [BP + -0x4]
1000:148a  9a5c001010           CALLF 0x1010:005c
1000:148f  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:1492  894714               MOV word ptr [BX + 0x14],AX
1000:1495  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1498  89470a               MOV word ptr [BX + 0xa],AX
1000:149b  ff76fa               PUSH word ptr [BP + -0x6]
1000:149e  ff7714               PUSH word ptr [BX + 0x14]
1000:14a1  9a5c001010           CALLF 0x1010:005c
1000:14a6  ff76fc               PUSH word ptr [BP + -0x4]
1000:14a9  9a78001010           CALLF 0x1010:0078
1000:14ae  56                   PUSH SI
1000:14af  9a1c001010           CALLF 0x1010:001c
1000:14b4  c706f0020000         MOV word ptr [0x2f0],0x0
1000:14ba  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:14bd  e9d500               JMP 0x1000:1595
1000:14c0  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:14c3  c706f0020300         MOV word ptr [0x2f0],0x3
1000:14c9  57                   PUSH DI
1000:14ca  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:14cd  ff7710               PUSH word ptr [BX + 0x10]
1000:14d0  9a5c001010           CALLF 0x1010:005c
1000:14d5  57                   PUSH DI
1000:14d6  6a00                 PUSH 0x0
1000:14d8  9a58001010           CALLF 0x1010:0058
1000:14dd  ff76f2               PUSH word ptr [BP + -0xe]
1000:14e0  9a78001010           CALLF 0x1010:0078
1000:14e5  ff76f4               PUSH word ptr [BP + -0xc]
1000:14e8  9a78001010           CALLF 0x1010:0078
1000:14ed  57                   PUSH DI
1000:14ee  9a74001010           CALLF 0x1010:0074
1000:14f3  ff76fc               PUSH word ptr [BP + -0x4]
1000:14f6  9a78001010           CALLF 0x1010:0078
1000:14fb  ff76f6               PUSH word ptr [BP + -0xa]
1000:14fe  9a74001010           CALLF 0x1010:0074
1000:1503  56                   PUSH SI
1000:1504  9a1c001010           CALLF 0x1010:001c
1000:1509  56                   PUSH SI
1000:150a  9a14001010           CALLF 0x1010:0014
1000:150f  33f6                 XOR SI,SI
1000:1511  e98100               JMP 0x1000:1595
1000:1514  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:1517  c706f0020200         MOV word ptr [0x2f0],0x2
1000:151d  57                   PUSH DI
1000:151e  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:1521  ff7710               PUSH word ptr [BX + 0x10]
1000:1524  9a5c001010           CALLF 0x1010:005c
1000:1529  57                   PUSH DI
1000:152a  6a00                 PUSH 0x0
1000:152c  9a58001010           CALLF 0x1010:0058
1000:1531  ff76f2               PUSH word ptr [BP + -0xe]
1000:1534  9a78001010           CALLF 0x1010:0078
1000:1539  ff76f4               PUSH word ptr [BP + -0xc]
1000:153c  9a78001010           CALLF 0x1010:0078
1000:1541  ff76fc               PUSH word ptr [BP + -0x4]
1000:1544  9a78001010           CALLF 0x1010:0078
1000:1549  57                   PUSH DI
1000:154a  ebb2                 JMP 0x1000:14fe
1000:154c  c706f0020400         MOV word ptr [0x2f0],0x4
1000:1552  ff76f4               PUSH word ptr [BP + -0xc]
1000:1555  9a78001010           CALLF 0x1010:0078
1000:155a  eb06                 JMP 0x1000:1562
1000:155c  c706f0020600         MOV word ptr [0x2f0],0x6
1000:1562  ff76fc               PUSH word ptr [BP + -0x4]
1000:1565  9a78001010           CALLF 0x1010:0078
1000:156a  ff76f8               PUSH word ptr [BP + -0x8]
1000:156d  eb8f                 JMP 0x1000:14fe
1000:156f  c706f0020100         MOV word ptr [0x2f0],0x1
1000:1575  ff76fc               PUSH word ptr [BP + -0x4]
1000:1578  9a78001010           CALLF 0x1010:0078
1000:157d  eb84                 JMP 0x1000:1503
1000:157f  c706f0020800         MOV word ptr [0x2f0],0x8
1000:1585  ff76fc               PUSH word ptr [BP + -0x4]
1000:1588  9a78001010           CALLF 0x1010:0078
1000:158d  eb06                 JMP 0x1000:1595
1000:158f  c706f0020500         MOV word ptr [0x2f0],0x5
1000:1595  8bc6                 MOV AX,SI
1000:1597  1f                   POP DS
1000:1598  5e                   POP SI
1000:1599  5f                   POP DI
1000:159a  c9                   LEAVE
1000:159b  ca0800               RETF 0x8

; ==== FUNCTION FREEANIMCONTEXT entry=1000:159e sig=undefined __stdcall16far FREEANIMCONTEXT(undefined2 * param_1)
1000:159e  55                   PUSH BP
1000:159f  8bec                 MOV BP,SP
1000:15a1  56                   PUSH SI
1000:15a2  1e                   PUSH DS
1000:15a3  b80810               MOV AX,0x1008
1000:15a6  8ed8                 MOV AX,DS
1000:15a8  8b7606               MOV SI,word ptr [BP + 0x6]
1000:15ab  0bf6                 OR SI,SI
1000:15ad  745a                 JZ 0x1000:1609
1000:15af  ff7404               PUSH word ptr [SI + 0x4]
1000:15b2  ff7410               PUSH word ptr [SI + 0x10]
1000:15b5  9a5c001010           CALLF 0x1010:005c
1000:15ba  ff7404               PUSH word ptr [SI + 0x4]
1000:15bd  6a00                 PUSH 0x0
1000:15bf  9a58001010           CALLF 0x1010:0058
1000:15c4  ff740c               PUSH word ptr [SI + 0xc]
1000:15c7  9a78001010           CALLF 0x1010:0078
1000:15cc  ff7402               PUSH word ptr [SI + 0x2]
1000:15cf  9a78001010           CALLF 0x1010:0078
1000:15d4  ff7404               PUSH word ptr [SI + 0x4]
1000:15d7  9a74001010           CALLF 0x1010:0074
1000:15dc  ff7406               PUSH word ptr [SI + 0x6]
1000:15df  ff7412               PUSH word ptr [SI + 0x12]
1000:15e2  9a5c001010           CALLF 0x1010:005c
1000:15e7  ff7406               PUSH word ptr [SI + 0x6]
1000:15ea  9a74001010           CALLF 0x1010:0074
1000:15ef  ff7408               PUSH word ptr [SI + 0x8]
1000:15f2  ff7414               PUSH word ptr [SI + 0x14]
1000:15f5  9a5c001010           CALLF 0x1010:005c
1000:15fa  ff7408               PUSH word ptr [SI + 0x8]
1000:15fd  9a74001010           CALLF 0x1010:0074
1000:1602  ff34                 PUSH word ptr [SI]
1000:1604  9a14001010           CALLF 0x1010:0014
1000:1609  1f                   POP DS
1000:160a  5e                   POP SI
1000:160b  c9                   LEAVE
1000:160c  ca0200               RETF 0x2
; undefined 1 bytes at 1000:160f

; ==== FUNCTION DERIVEANIMZONE entry=1000:1610 sig=int * __stdcall16far DERIVEANIMZONE(int * param_1, int param_2, undefined2 param_3)
1000:1610  c80a0000             ENTER 0xa,0x0
1000:1614  57                   PUSH DI
1000:1615  56                   PUSH SI
1000:1616  1e                   PUSH DS
1000:1617  b80810               MOV AX,0x1008
1000:161a  8ed8                 MOV AX,DS
1000:161c  6a40                 PUSH 0x40
1000:161e  68a801               PUSH 0x1a8
1000:1621  9a0c001010           CALLF 0x1010:000c
1000:1626  8bf8                 MOV DI,AX
1000:1628  0bf8                 OR DI,AX
1000:162a  7503                 JNZ 0x1000:162f
1000:162c  e9bf00               JMP 0x1000:16ee
1000:162f  c45e06               LES BX,[BP + 0x6]
1000:1632  268b07               MOV AX,word ptr ES:[BX]
1000:1635  8946fa               MOV word ptr [BP + -0x6],AX
1000:1638  268b4f02             MOV CX,word ptr ES:[BX + 0x2]
1000:163c  894ef8               MOV word ptr [BP + -0x8],CX
1000:163f  262b4704             SUB AX,word ptr ES:[BX + 0x4]
1000:1643  f7d8                 NEG AX
1000:1645  8946fe               MOV word ptr [BP + -0x2],AX
1000:1648  262b4f06             SUB CX,word ptr ES:[BX + 0x6]
1000:164c  f7d9                 NEG CX
1000:164e  894efc               MOV word ptr [BP + -0x4],CX
1000:1651  57                   PUSH DI
1000:1652  9a18001010           CALLF 0x1010:0018
1000:1657  8bf0                 MOV SI,AX
1000:1659  893c                 MOV word ptr [SI],DI
1000:165b  c744040100           MOV word ptr [SI + 0x4],0x1
1000:1660  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1663  894406               MOV word ptr [SI + 0x6],AX
1000:1666  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1669  894408               MOV word ptr [SI + 0x8],AX
1000:166c  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:166f  89440a               MOV word ptr [SI + 0xa],AX
1000:1672  c744100000           MOV word ptr [SI + 0x10],0x0
1000:1677  c7440e0000           MOV word ptr [SI + 0xe],0x0
1000:167c  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:167f  894412               MOV word ptr [SI + 0x12],AX
1000:1682  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:1685  894c14               MOV word ptr [SI + 0x14],CX
1000:1688  ff760c               PUSH word ptr [BP + 0xc]
1000:168b  50                   PUSH AX
1000:168c  51                   PUSH CX
1000:168d  9a64001010           CALLF 0x1010:0064
1000:1692  0bc0                 OR AX,AX
1000:1694  7442                 JZ 0x1000:16d8
1000:1696  89440c               MOV word ptr [SI + 0xc],AX
1000:1699  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:169c  ff7706               PUSH word ptr [BX + 0x6]
1000:169f  50                   PUSH AX
1000:16a0  9a5c001010           CALLF 0x1010:005c
1000:16a5  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:16a8  ff7706               PUSH word ptr [BX + 0x6]
1000:16ab  6a00                 PUSH 0x0
1000:16ad  6a00                 PUSH 0x0
1000:16af  ff76fe               PUSH word ptr [BP + -0x2]
1000:16b2  ff76fc               PUSH word ptr [BP + -0x4]
1000:16b5  ff760c               PUSH word ptr [BP + 0xc]
1000:16b8  ff76fa               PUSH word ptr [BP + -0x6]
1000:16bb  ff76f8               PUSH word ptr [BP + -0x8]
1000:16be  68cc00               PUSH 0xcc
1000:16c1  6a20                 PUSH 0x20
1000:16c3  9a54001010           CALLF 0x1010:0054
1000:16c8  57                   PUSH DI
1000:16c9  9a1c001010           CALLF 0x1010:001c
1000:16ce  c706f0020000         MOV word ptr [0x2f0],0x0
1000:16d4  8bfe                 MOV DI,SI
1000:16d6  eb1c                 JMP 0x1000:16f4
1000:16d8  c706f0020700         MOV word ptr [0x2f0],0x7
1000:16de  57                   PUSH DI
1000:16df  9a1c001010           CALLF 0x1010:001c
1000:16e4  57                   PUSH DI
1000:16e5  9a14001010           CALLF 0x1010:0014
1000:16ea  33ff                 XOR DI,DI
1000:16ec  eb06                 JMP 0x1000:16f4
1000:16ee  c706f0020900         MOV word ptr [0x2f0],0x9
1000:16f4  8bc7                 MOV AX,DI
1000:16f6  1f                   POP DS
1000:16f7  5e                   POP SI
1000:16f8  5f                   POP DI
1000:16f9  c9                   LEAVE
1000:16fa  ca0800               RETF 0x8
; undefined 1 bytes at 1000:16fd

; ==== FUNCTION CREATEANIMZONE entry=1000:16fe sig=int * __stdcall16far CREATEANIMZONE(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
1000:16fe  55                   PUSH BP
1000:16ff  8bec                 MOV BP,SP
1000:1701  57                   PUSH DI
1000:1702  56                   PUSH SI
1000:1703  1e                   PUSH DS
1000:1704  b80810               MOV AX,0x1008
1000:1707  8ed8                 MOV AX,DS
1000:1709  6a40                 PUSH 0x40
1000:170b  68a801               PUSH 0x1a8
1000:170e  9a0c001010           CALLF 0x1010:000c
1000:1713  8bf8                 MOV DI,AX
1000:1715  0bf8                 OR DI,AX
1000:1717  744f                 JZ 0x1000:1768
1000:1719  57                   PUSH DI
1000:171a  9a18001010           CALLF 0x1010:0018
1000:171f  8bf0                 MOV SI,AX
1000:1721  893c                 MOV word ptr [SI],DI
1000:1723  c744040200           MOV word ptr [SI + 0x4],0x2
1000:1728  8b4614               MOV AX,word ptr [BP + 0x14]
1000:172b  894406               MOV word ptr [SI + 0x6],AX
1000:172e  8b4610               MOV AX,word ptr [BP + 0x10]
1000:1731  894408               MOV word ptr [SI + 0x8],AX
1000:1734  8b460e               MOV AX,word ptr [BP + 0xe]
1000:1737  89440a               MOV word ptr [SI + 0xa],AX
1000:173a  8b460c               MOV AX,word ptr [BP + 0xc]
1000:173d  89440e               MOV word ptr [SI + 0xe],AX
1000:1740  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1743  894410               MOV word ptr [SI + 0x10],AX
1000:1746  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1749  894412               MOV word ptr [SI + 0x12],AX
1000:174c  8b4606               MOV AX,word ptr [BP + 0x6]
1000:174f  894414               MOV word ptr [SI + 0x14],AX
1000:1752  8b4612               MOV AX,word ptr [BP + 0x12]
1000:1755  89440c               MOV word ptr [SI + 0xc],AX
1000:1758  57                   PUSH DI
1000:1759  9a1c001010           CALLF 0x1010:001c
1000:175e  c706f0020000         MOV word ptr [0x2f0],0x0
1000:1764  8bfe                 MOV DI,SI
1000:1766  eb06                 JMP 0x1000:176e
1000:1768  c706f0020900         MOV word ptr [0x2f0],0x9
1000:176e  8bc7                 MOV AX,DI
1000:1770  1f                   POP DS
1000:1771  5e                   POP SI
1000:1772  5f                   POP DI
1000:1773  c9                   LEAVE
1000:1774  ca1000               RETF 0x10
; undefined 1 bytes at 1000:1777

; ==== FUNCTION FREEANIMZONE entry=1000:1778 sig=undefined __stdcall16far FREEANIMZONE(undefined2 * param_1)
1000:1778  c8060000             ENTER 0x6,0x0
1000:177c  57                   PUSH DI
1000:177d  56                   PUSH SI
1000:177e  1e                   PUSH DS
1000:177f  b80810               MOV AX,0x1008
1000:1782  8ed8                 MOV AX,DS
1000:1784  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:1787  0bff                 OR DI,DI
1000:1789  7454                 JZ 0x1000:17df
1000:178b  837d0c00             CMP word ptr [DI + 0xc],0x0
1000:178f  741c                 JZ 0x1000:17ad
1000:1791  837d0401             CMP word ptr [DI + 0x4],0x1
1000:1795  7516                 JNZ 0x1000:17ad
1000:1797  8b5d06               MOV BX,word ptr [DI + 0x6]
1000:179a  ff7706               PUSH word ptr [BX + 0x6]
1000:179d  ff7712               PUSH word ptr [BX + 0x12]
1000:17a0  9a5c001010           CALLF 0x1010:005c
1000:17a5  ff750c               PUSH word ptr [DI + 0xc]
1000:17a8  9a78001010           CALLF 0x1010:0078
1000:17ad  8b7516               MOV SI,word ptr [DI + 0x16]
1000:17b0  0bf6                 OR SI,SI
1000:17b2  7421                 JZ 0x1000:17d5
1000:17b4  8d4d18               LEA CX,[DI + 0x18]
1000:17b7  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:17bc  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:17bf  8bfe                 MOV DI,SI
1000:17c1  3bfb                 CMP DI,BX
1000:17c3  7e10                 JLE 0x1000:17d5
1000:17c5  8bf3                 MOV SI,BX
1000:17c7  03f3                 ADD SI,BX
1000:17c9  03f1                 ADD SI,CX
1000:17cb  8b34                 MOV SI,word ptr [SI]
1000:17cd  43                   INC BX
1000:17ce  c744060000           MOV word ptr [SI + 0x6],0x0
1000:17d3  ebec                 JMP 0x1000:17c1
1000:17d5  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:17d8  ff37                 PUSH word ptr [BX]
1000:17da  9a14001010           CALLF 0x1010:0014
1000:17df  1f                   POP DS
1000:17e0  5e                   POP SI
1000:17e1  5f                   POP DI
1000:17e2  c9                   LEAVE
1000:17e3  ca0200               RETF 0x2

; ==== FUNCTION FREEANIMOB entry=1000:17e6 sig=undefined __stdcall16far FREEANIMOB(undefined2 * param_1)
1000:17e6  55                   PUSH BP
1000:17e7  8bec                 MOV BP,SP
1000:17e9  56                   PUSH SI
1000:17ea  1e                   PUSH DS
1000:17eb  b80810               MOV AX,0x1008
1000:17ee  8ed8                 MOV AX,DS
1000:17f0  8b7606               MOV SI,word ptr [BP + 0x6]
1000:17f3  0bf6                 OR SI,SI
1000:17f5  7429                 JZ 0x1000:1820
1000:17f7  56                   PUSH SI
1000:17f8  9ad8190010           CALLF 0x1000:19d8
1000:17fd  837c0800             CMP word ptr [SI + 0x8],0x0
1000:1801  7408                 JZ 0x1000:180b
1000:1803  ff7408               PUSH word ptr [SI + 0x8]
1000:1806  9a78001010           CALLF 0x1010:0078
1000:180b  837c0a00             CMP word ptr [SI + 0xa],0x0
1000:180f  7408                 JZ 0x1000:1819
1000:1811  ff740a               PUSH word ptr [SI + 0xa]
1000:1814  9a78001010           CALLF 0x1010:0078
1000:1819  ff34                 PUSH word ptr [SI]
1000:181b  9a14001010           CALLF 0x1010:0014
1000:1820  1f                   POP DS
1000:1821  5e                   POP SI
1000:1822  c9                   LEAVE
1000:1823  ca0200               RETF 0x2

; ==== FUNCTION FREEANIMOBSTRUCT entry=1000:1826 sig=undefined __stdcall16far FREEANIMOBSTRUCT(undefined2 * param_1)
1000:1826  55                   PUSH BP
1000:1827  8bec                 MOV BP,SP
1000:1829  56                   PUSH SI
1000:182a  1e                   PUSH DS
1000:182b  b80810               MOV AX,0x1008
1000:182e  8ed8                 MOV AX,DS
1000:1830  8b7606               MOV SI,word ptr [BP + 0x6]
1000:1833  0bf6                 OR SI,SI
1000:1835  740d                 JZ 0x1000:1844
1000:1837  56                   PUSH SI
1000:1838  9ad8190010           CALLF 0x1000:19d8
1000:183d  ff34                 PUSH word ptr [SI]
1000:183f  9a14001010           CALLF 0x1010:0014
1000:1844  1f                   POP DS
1000:1845  5e                   POP SI
1000:1846  c9                   LEAVE
1000:1847  ca0200               RETF 0x2

; ==== FUNCTION CREATEBITMAPANIMOB entry=1000:184a sig=int * __stdcall16far CREATEBITMAPANIMOB(int param_1, int param_2, int param_3)
1000:184a  c80e0000             ENTER 0xe,0x0
1000:184e  57                   PUSH DI
1000:184f  56                   PUSH SI
1000:1850  1e                   PUSH DS
1000:1851  b80810               MOV AX,0x1008
1000:1854  8ed8                 MOV AX,DS
1000:1856  6a40                 PUSH 0x40
1000:1858  6a2e                 PUSH 0x2e
1000:185a  9a0c001010           CALLF 0x1010:000c
1000:185f  8bf8                 MOV DI,AX
1000:1861  0bf8                 OR DI,AX
1000:1863  7447                 JZ 0x1000:18ac
1000:1865  57                   PUSH DI
1000:1866  9a18001010           CALLF 0x1010:0018
1000:186b  8bf0                 MOV SI,AX
1000:186d  893c                 MOV word ptr [SI],DI
1000:186f  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1872  894404               MOV word ptr [SI + 0x4],AX
1000:1875  ff760a               PUSH word ptr [BP + 0xa]
1000:1878  6a0e                 PUSH 0xe
1000:187a  8d46f2               LEA AX,[BP + -0xe]
1000:187d  16                   PUSH SS
1000:187e  50                   PUSH AX
1000:187f  9a7c001010           CALLF 0x1010:007c
1000:1884  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:1887  894410               MOV word ptr [SI + 0x10],AX
1000:188a  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:188d  894412               MOV word ptr [SI + 0x12],AX
1000:1890  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1893  894408               MOV word ptr [SI + 0x8],AX
1000:1896  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1899  89440a               MOV word ptr [SI + 0xa],AX
1000:189c  57                   PUSH DI
1000:189d  9a1c001010           CALLF 0x1010:001c
1000:18a2  c706f0020000         MOV word ptr [0x2f0],0x0
1000:18a8  8bfe                 MOV DI,SI
1000:18aa  eb06                 JMP 0x1000:18b2
1000:18ac  c706f0020a00         MOV word ptr [0x2f0],0xa
1000:18b2  8bc7                 MOV AX,DI
1000:18b4  1f                   POP DS
1000:18b5  5e                   POP SI
1000:18b6  5f                   POP DI
1000:18b7  c9                   LEAVE
1000:18b8  ca0600               RETF 0x6
; undefined 1 bytes at 1000:18bb

; ==== FUNCTION CREATEALGOANIMOB entry=1000:18bc sig=int * __stdcall16far CREATEALGOANIMOB(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
1000:18bc  55                   PUSH BP
1000:18bd  8bec                 MOV BP,SP
1000:18bf  57                   PUSH DI
1000:18c0  56                   PUSH SI
1000:18c1  1e                   PUSH DS
1000:18c2  b80810               MOV AX,0x1008
1000:18c5  8ed8                 MOV AX,DS
1000:18c7  6a40                 PUSH 0x40
1000:18c9  6a2e                 PUSH 0x2e
1000:18cb  9a0c001010           CALLF 0x1010:000c
1000:18d0  8bf8                 MOV DI,AX
1000:18d2  0bf8                 OR DI,AX
1000:18d4  744a                 JZ 0x1000:1920
1000:18d6  57                   PUSH DI
1000:18d7  9a18001010           CALLF 0x1010:0018
1000:18dc  8bf0                 MOV SI,AX
1000:18de  893c                 MOV word ptr [SI],DI
1000:18e0  8b4610               MOV AX,word ptr [BP + 0x10]
1000:18e3  894404               MOV word ptr [SI + 0x4],AX
1000:18e6  8b460c               MOV AX,word ptr [BP + 0xc]
1000:18e9  8b560e               MOV DX,word ptr [BP + 0xe]
1000:18ec  894424               MOV word ptr [SI + 0x24],AX
1000:18ef  895426               MOV word ptr [SI + 0x26],DX
1000:18f2  8b4608               MOV AX,word ptr [BP + 0x8]
1000:18f5  8b560a               MOV DX,word ptr [BP + 0xa]
1000:18f8  894428               MOV word ptr [SI + 0x28],AX
1000:18fb  89542a               MOV word ptr [SI + 0x2a],DX
1000:18fe  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1901  89442c               MOV word ptr [SI + 0x2c],AX
1000:1904  8b4614               MOV AX,word ptr [BP + 0x14]
1000:1907  894410               MOV word ptr [SI + 0x10],AX
1000:190a  8b4612               MOV AX,word ptr [BP + 0x12]
1000:190d  894412               MOV word ptr [SI + 0x12],AX
1000:1910  57                   PUSH DI
1000:1911  9a1c001010           CALLF 0x1010:001c
1000:1916  c706f0020000         MOV word ptr [0x2f0],0x0
1000:191c  8bfe                 MOV DI,SI
1000:191e  eb06                 JMP 0x1000:1926
1000:1920  c706f0020a00         MOV word ptr [0x2f0],0xa
1000:1926  8bc7                 MOV AX,DI
1000:1928  1f                   POP DS
1000:1929  5e                   POP SI
1000:192a  5f                   POP DI
1000:192b  c9                   LEAVE
1000:192c  ca1000               RETF 0x10
; undefined 1 bytes at 1000:192f

; ==== FUNCTION CREATECOMBANIMOB entry=1000:1930 sig=int * __stdcall16far CREATECOMBANIMOB(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
1000:1930  c80e0000             ENTER 0xe,0x0
1000:1934  57                   PUSH DI
1000:1935  56                   PUSH SI
1000:1936  1e                   PUSH DS
1000:1937  b80810               MOV AX,0x1008
1000:193a  8ed8                 MOV AX,DS
1000:193c  6a40                 PUSH 0x40
1000:193e  6a2e                 PUSH 0x2e
1000:1940  9a0c001010           CALLF 0x1010:000c
1000:1945  8bf8                 MOV DI,AX
1000:1947  0bf8                 OR DI,AX
1000:1949  7465                 JZ 0x1000:19b0
1000:194b  57                   PUSH DI
1000:194c  9a18001010           CALLF 0x1010:0018
1000:1951  8bf0                 MOV SI,AX
1000:1953  893c                 MOV word ptr [SI],DI
1000:1955  8b4610               MOV AX,word ptr [BP + 0x10]
1000:1958  894404               MOV word ptr [SI + 0x4],AX
1000:195b  8b460c               MOV AX,word ptr [BP + 0xc]
1000:195e  8b560e               MOV DX,word ptr [BP + 0xe]
1000:1961  894424               MOV word ptr [SI + 0x24],AX
1000:1964  895426               MOV word ptr [SI + 0x26],DX
1000:1967  8b4608               MOV AX,word ptr [BP + 0x8]
1000:196a  8b560a               MOV DX,word ptr [BP + 0xa]
1000:196d  894428               MOV word ptr [SI + 0x28],AX
1000:1970  89542a               MOV word ptr [SI + 0x2a],DX
1000:1973  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1976  89442c               MOV word ptr [SI + 0x2c],AX
1000:1979  ff7614               PUSH word ptr [BP + 0x14]
1000:197c  6a0e                 PUSH 0xe
1000:197e  8d46f2               LEA AX,[BP + -0xe]
1000:1981  16                   PUSH SS
1000:1982  50                   PUSH AX
1000:1983  9a7c001010           CALLF 0x1010:007c
1000:1988  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:198b  894410               MOV word ptr [SI + 0x10],AX
1000:198e  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1991  894412               MOV word ptr [SI + 0x12],AX
1000:1994  8b4614               MOV AX,word ptr [BP + 0x14]
1000:1997  894408               MOV word ptr [SI + 0x8],AX
1000:199a  8b4612               MOV AX,word ptr [BP + 0x12]
1000:199d  89440a               MOV word ptr [SI + 0xa],AX
1000:19a0  57                   PUSH DI
1000:19a1  9a1c001010           CALLF 0x1010:001c
1000:19a6  c706f0020000         MOV word ptr [0x2f0],0x0
1000:19ac  8bfe                 MOV DI,SI
1000:19ae  eb06                 JMP 0x1000:19b6
1000:19b0  c706f0020a00         MOV word ptr [0x2f0],0xa
1000:19b6  8bc7                 MOV AX,DI
1000:19b8  1f                   POP DS
1000:19b9  5e                   POP SI
1000:19ba  5f                   POP DI
1000:19bb  c9                   LEAVE
1000:19bc  ca1000               RETF 0x10
; undefined 1 bytes at 1000:19bf

; ==== FUNCTION ANIMOBISATTACHED entry=1000:19c0 sig=bool __stdcall16far ANIMOBISATTACHED(int param_1)
1000:19c0  55                   PUSH BP
1000:19c1  8bec                 MOV BP,SP
1000:19c3  1e                   PUSH DS
1000:19c4  b80810               MOV AX,0x1008
1000:19c7  8ed8                 MOV AX,DS
1000:19c9  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:19cc  837f0601             CMP word ptr [BX + 0x6],0x1
1000:19d0  1bc0                 SBB AX,AX
1000:19d2  40                   INC AX
1000:19d3  1f                   POP DS
1000:19d4  c9                   LEAVE
1000:19d5  ca0200               RETF 0x2

; ==== FUNCTION DETACHANIMOB entry=1000:19d8 sig=int __stdcall16far DETACHANIMOB(int param_1)
1000:19d8  c80a0000             ENTER 0xa,0x0
1000:19dc  57                   PUSH DI
1000:19dd  56                   PUSH SI
1000:19de  1e                   PUSH DS
1000:19df  b80810               MOV AX,0x1008
1000:19e2  8ed8                 MOV AX,DS
1000:19e4  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:19e7  8bd9                 MOV BX,CX
1000:19e9  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:19ee  8b5f06               MOV BX,word ptr [BX + 0x6]
1000:19f1  0bdb                 OR BX,BX
1000:19f3  746d                 JZ 0x1000:1a62
1000:19f5  8bf1                 MOV SI,CX
1000:19f7  c744060000           MOV word ptr [SI + 0x6],0x0
1000:19fc  8b4716               MOV AX,word ptr [BX + 0x16]
1000:19ff  8946fa               MOV word ptr [BP + -0x6],AX
1000:1a02  8d4718               LEA AX,[BX + 0x18]
1000:1a05  8946fc               MOV word ptr [BP + -0x4],AX
1000:1a08  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:1a0d  895ef6               MOV word ptr [BP + -0xa],BX
1000:1a10  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:1a13  8bf8                 MOV DI,AX
1000:1a15  eb09                 JMP 0x1000:1a20
1000:1a17  8bde                 MOV BX,SI
1000:1a19  03de                 ADD BX,SI
1000:1a1b  3909                 CMP word ptr [BX + DI],CX
1000:1a1d  740b                 JZ 0x1000:1a2a
1000:1a1f  46                   INC SI
1000:1a20  3976fa               CMP word ptr [BP + -0x6],SI
1000:1a23  7ff2                 JG 0x1000:1a17
1000:1a25  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:1a28  eb2c                 JMP 0x1000:1a56
1000:1a2a  8bde                 MOV BX,SI
1000:1a2c  8b7efc               MOV DI,word ptr [BP + -0x4]
1000:1a2f  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:1a32  eb0c                 JMP 0x1000:1a40
1000:1a34  8bf3                 MOV SI,BX
1000:1a36  03f3                 ADD SI,BX
1000:1a38  03f7                 ADD SI,DI
1000:1a3a  8b4402               MOV AX,word ptr [SI + 0x2]
1000:1a3d  8904                 MOV word ptr [SI],AX
1000:1a3f  43                   INC BX
1000:1a40  8bc1                 MOV AX,CX
1000:1a42  48                   DEC AX
1000:1a43  3bc3                 CMP AX,BX
1000:1a45  7fed                 JG 0x1000:1a34
1000:1a47  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:1a4a  bb0100               MOV BX,0x1
1000:1a4d  ff4c16               DEC word ptr [SI + 0x16]
1000:1a50  c706f0020000         MOV word ptr [0x2f0],0x0
1000:1a56  0bdb                 OR BX,BX
1000:1a58  7511                 JNZ 0x1000:1a6b
1000:1a5a  c706f0020c00         MOV word ptr [0x2f0],0xc
1000:1a60  eb09                 JMP 0x1000:1a6b
1000:1a62  c706f0020d00         MOV word ptr [0x2f0],0xd
1000:1a68  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:1a6b  8bc3                 MOV AX,BX
1000:1a6d  1f                   POP DS
1000:1a6e  5e                   POP SI
1000:1a6f  5f                   POP DI
1000:1a70  c9                   LEAVE
1000:1a71  ca0200               RETF 0x2

; ==== FUNCTION PAINTANIMZONE entry=1000:1a74 sig=undefined __stdcall16far PAINTANIMZONE(int param_1)
1000:1a74  55                   PUSH BP
1000:1a75  8bec                 MOV BP,SP
1000:1a77  57                   PUSH DI
1000:1a78  56                   PUSH SI
1000:1a79  1e                   PUSH DS
1000:1a7a  b80810               MOV AX,0x1008
1000:1a7d  8ed8                 MOV AX,DS
1000:1a7f  8b7606               MOV SI,word ptr [BP + 0x6]
1000:1a82  8b5c06               MOV BX,word ptr [SI + 0x6]
1000:1a85  8b7f06               MOV DI,word ptr [BX + 0x6]
1000:1a88  57                   PUSH DI
1000:1a89  ff740c               PUSH word ptr [SI + 0xc]
1000:1a8c  9a5c001010           CALLF 0x1010:005c
1000:1a91  ff7608               PUSH word ptr [BP + 0x8]
1000:1a94  ff7408               PUSH word ptr [SI + 0x8]
1000:1a97  ff740a               PUSH word ptr [SI + 0xa]
1000:1a9a  ff7412               PUSH word ptr [SI + 0x12]
1000:1a9d  ff7414               PUSH word ptr [SI + 0x14]
1000:1aa0  57                   PUSH DI
1000:1aa1  ff740e               PUSH word ptr [SI + 0xe]
1000:1aa4  ff7410               PUSH word ptr [SI + 0x10]
1000:1aa7  68cc00               PUSH 0xcc
1000:1aaa  6a20                 PUSH 0x20
1000:1aac  9a54001010           CALLF 0x1010:0054
1000:1ab1  1f                   POP DS
1000:1ab2  5e                   POP SI
1000:1ab3  5f                   POP DI
1000:1ab4  c9                   LEAVE
1000:1ab5  ca0400               RETF 0x4

; ==== FUNCTION PAINTANIMOBBITMAP entry=1000:1ab8 sig=undefined __stdcall16far PAINTANIMOBBITMAP(int param_1, int param_2, int param_3)
1000:1ab8  c8160000             ENTER 0x16,0x0
1000:1abc  57                   PUSH DI
1000:1abd  56                   PUSH SI
1000:1abe  1e                   PUSH DS
1000:1abf  b80810               MOV AX,0x1008
1000:1ac2  8ed8                 MOV AX,DS
1000:1ac4  8b760a               MOV SI,word ptr [BP + 0xa]
1000:1ac7  8b4406               MOV AX,word ptr [SI + 0x6]
1000:1aca  8bd8                 MOV BX,AX
1000:1acc  8946f4               MOV word ptr [BP + -0xc],AX
1000:1acf  8b4f06               MOV CX,word ptr [BX + 0x6]
1000:1ad2  8bf9                 MOV DI,CX
1000:1ad4  894ef2               MOV word ptr [BP + -0xe],CX
1000:1ad7  8b5506               MOV DX,word ptr [DI + 0x6]
1000:1ada  8956f8               MOV word ptr [BP + -0x8],DX
1000:1add  8b4504               MOV AX,word ptr [DI + 0x4]
1000:1ae0  8946fe               MOV word ptr [BP + -0x2],AX
1000:1ae3  8b7d08               MOV DI,word ptr [DI + 0x8]
1000:1ae6  8b4410               MOV AX,word ptr [SI + 0x10]
1000:1ae9  8946fc               MOV word ptr [BP + -0x4],AX
1000:1aec  8b4412               MOV AX,word ptr [SI + 0x12]
1000:1aef  8946fa               MOV word ptr [BP + -0x6],AX
1000:1af2  52                   PUSH DX
1000:1af3  ff770c               PUSH word ptr [BX + 0xc]
1000:1af6  9a5c001010           CALLF 0x1010:005c
1000:1afb  ff76fe               PUSH word ptr [BP + -0x2]
1000:1afe  6a00                 PUSH 0x0
1000:1b00  6a00                 PUSH 0x0
1000:1b02  ff76fc               PUSH word ptr [BP + -0x4]
1000:1b05  ff76fa               PUSH word ptr [BP + -0x6]
1000:1b08  ff76f8               PUSH word ptr [BP + -0x8]
1000:1b0b  ff7608               PUSH word ptr [BP + 0x8]
1000:1b0e  ff7606               PUSH word ptr [BP + 0x6]
1000:1b11  68cc00               PUSH 0xcc
1000:1b14  6a20                 PUSH 0x20
1000:1b16  9a54001010           CALLF 0x1010:0054
1000:1b1b  8b4408               MOV AX,word ptr [SI + 0x8]
1000:1b1e  8946f6               MOV word ptr [BP + -0xa],AX
1000:1b21  0bc0                 OR AX,AX
1000:1b23  744c                 JZ 0x1000:1b71
1000:1b25  57                   PUSH DI
1000:1b26  ff740a               PUSH word ptr [SI + 0xa]
1000:1b29  9a5c001010           CALLF 0x1010:005c
1000:1b2e  ff76fe               PUSH word ptr [BP + -0x2]
1000:1b31  6a00                 PUSH 0x0
1000:1b33  6a00                 PUSH 0x0
1000:1b35  ff76fc               PUSH word ptr [BP + -0x4]
1000:1b38  ff76fa               PUSH word ptr [BP + -0x6]
1000:1b3b  57                   PUSH DI
1000:1b3c  6a00                 PUSH 0x0
1000:1b3e  6a00                 PUSH 0x0
1000:1b40  688800               PUSH 0x88
1000:1b43  68c600               PUSH 0xc6
1000:1b46  9a54001010           CALLF 0x1010:0054
1000:1b4b  57                   PUSH DI
1000:1b4c  ff76f6               PUSH word ptr [BP + -0xa]
1000:1b4f  9a5c001010           CALLF 0x1010:005c
1000:1b54  ff76fe               PUSH word ptr [BP + -0x2]
1000:1b57  6a00                 PUSH 0x0
1000:1b59  6a00                 PUSH 0x0
1000:1b5b  ff76fc               PUSH word ptr [BP + -0x4]
1000:1b5e  ff76fa               PUSH word ptr [BP + -0x6]
1000:1b61  57                   PUSH DI
1000:1b62  6a00                 PUSH 0x0
1000:1b64  6a00                 PUSH 0x0
1000:1b66  68ee00               PUSH 0xee
1000:1b69  688600               PUSH 0x86
1000:1b6c  9a54001010           CALLF 0x1010:0054
1000:1b71  8b4424               MOV AX,word ptr [SI + 0x24]
1000:1b74  8b5426               MOV DX,word ptr [SI + 0x26]
1000:1b77  8946f6               MOV word ptr [BP + -0xa],AX
1000:1b7a  8956f8               MOV word ptr [BP + -0x8],DX
1000:1b7d  0bd0                 OR DX,AX
1000:1b7f  7428                 JZ 0x1000:1ba9
1000:1b81  33c0                 XOR AX,AX
1000:1b83  8946ea               MOV word ptr [BP + -0x16],AX
1000:1b86  8946ec               MOV word ptr [BP + -0x14],AX
1000:1b89  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:1b8c  8946ee               MOV word ptr [BP + -0x12],AX
1000:1b8f  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1b92  8946f0               MOV word ptr [BP + -0x10],AX
1000:1b95  ff76fe               PUSH word ptr [BP + -0x2]
1000:1b98  8d46ea               LEA AX,[BP + -0x16]
1000:1b9b  16                   PUSH SS
1000:1b9c  50                   PUSH AX
1000:1b9d  ff742a               PUSH word ptr [SI + 0x2a]
1000:1ba0  ff7428               PUSH word ptr [SI + 0x28]
1000:1ba3  ff742c               PUSH word ptr [SI + 0x2c]
1000:1ba6  ff5ef6               CALLF [BP + -0xa]
1000:1ba9  ff760c               PUSH word ptr [BP + 0xc]
1000:1bac  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:1baf  8b4708               MOV AX,word ptr [BX + 0x8]
1000:1bb2  034608               ADD AX,word ptr [BP + 0x8]
1000:1bb5  50                   PUSH AX
1000:1bb6  8b470a               MOV AX,word ptr [BX + 0xa]
1000:1bb9  034606               ADD AX,word ptr [BP + 0x6]
1000:1bbc  50                   PUSH AX
1000:1bbd  ff76fc               PUSH word ptr [BP + -0x4]
1000:1bc0  ff76fa               PUSH word ptr [BP + -0x6]
1000:1bc3  ff76fe               PUSH word ptr [BP + -0x2]
1000:1bc6  6a00                 PUSH 0x0
1000:1bc8  6a00                 PUSH 0x0
1000:1bca  68cc00               PUSH 0xcc
1000:1bcd  6a20                 PUSH 0x20
1000:1bcf  9a54001010           CALLF 0x1010:0054
1000:1bd4  57                   PUSH DI
1000:1bd5  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:1bd8  ff7714               PUSH word ptr [BX + 0x14]
1000:1bdb  9a5c001010           CALLF 0x1010:005c
1000:1be0  1f                   POP DS
1000:1be1  5e                   POP SI
1000:1be2  5f                   POP DI
1000:1be3  c9                   LEAVE
1000:1be4  ca0800               RETF 0x8
; undefined 1 bytes at 1000:1be7

; ==== FUNCTION ERASEANIMOBBITMAP entry=1000:1be8 sig=undefined __stdcall16far ERASEANIMOBBITMAP(int param_1, int param_2, int param_3)
1000:1be8  c8020000             ENTER 0x2,0x0
1000:1bec  57                   PUSH DI
1000:1bed  56                   PUSH SI
1000:1bee  1e                   PUSH DS
1000:1bef  b80810               MOV AX,0x1008
1000:1bf2  8ed8                 MOV AX,DS
1000:1bf4  8b760a               MOV SI,word ptr [BP + 0xa]
1000:1bf7  8b5c06               MOV BX,word ptr [SI + 0x6]
1000:1bfa  8bfb                 MOV DI,BX
1000:1bfc  8b5f06               MOV BX,word ptr [BX + 0x6]
1000:1bff  8b4f06               MOV CX,word ptr [BX + 0x6]
1000:1c02  894efe               MOV word ptr [BP + -0x2],CX
1000:1c05  51                   PUSH CX
1000:1c06  8bdf                 MOV BX,DI
1000:1c08  ff770c               PUSH word ptr [BX + 0xc]
1000:1c0b  9a5c001010           CALLF 0x1010:005c
1000:1c10  ff760c               PUSH word ptr [BP + 0xc]
1000:1c13  8b4508               MOV AX,word ptr [DI + 0x8]
1000:1c16  034608               ADD AX,word ptr [BP + 0x8]
1000:1c19  50                   PUSH AX
1000:1c1a  8b450a               MOV AX,word ptr [DI + 0xa]
1000:1c1d  034606               ADD AX,word ptr [BP + 0x6]
1000:1c20  50                   PUSH AX
1000:1c21  ff7410               PUSH word ptr [SI + 0x10]
1000:1c24  ff7412               PUSH word ptr [SI + 0x12]
1000:1c27  ff76fe               PUSH word ptr [BP + -0x2]
1000:1c2a  ff7608               PUSH word ptr [BP + 0x8]
1000:1c2d  ff7606               PUSH word ptr [BP + 0x6]
1000:1c30  68cc00               PUSH 0xcc
1000:1c33  6a20                 PUSH 0x20
1000:1c35  9a54001010           CALLF 0x1010:0054
1000:1c3a  1f                   POP DS
1000:1c3b  5e                   POP SI
1000:1c3c  5f                   POP DI
1000:1c3d  c9                   LEAVE
1000:1c3e  ca0800               RETF 0x8
; undefined 1 bytes at 1000:1c41

; ==== FUNCTION RESTORERECT entry=1000:1c42 sig=undefined __stdcall16far RESTORERECT(int * param_1, undefined2 param_2, int param_3)
1000:1c42  c80a0000             ENTER 0xa,0x0
1000:1c46  57                   PUSH DI
1000:1c47  56                   PUSH SI
1000:1c48  1e                   PUSH DS
1000:1c49  b80810               MOV AX,0x1008
1000:1c4c  8ed8                 MOV AX,DS
1000:1c4e  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:1c51  8b7606               MOV SI,word ptr [BP + 0x6]
1000:1c54  8e4608               MOV ES,word ptr [BP + 0x8]
1000:1c57  268b04               MOV AX,word ptr ES:[SI]
1000:1c5a  8946fe               MOV word ptr [BP + -0x2],AX
1000:1c5d  268b4c02             MOV CX,word ptr ES:[SI + 0x2]
1000:1c61  894efc               MOV word ptr [BP + -0x4],CX
1000:1c64  262b4404             SUB AX,word ptr ES:[SI + 0x4]
1000:1c68  f7d8                 NEG AX
1000:1c6a  8946fa               MOV word ptr [BP + -0x6],AX
1000:1c6d  262b4c06             SUB CX,word ptr ES:[SI + 0x6]
1000:1c71  f7d9                 NEG CX
1000:1c73  894ef8               MOV word ptr [BP + -0x8],CX
1000:1c76  8b5d06               MOV BX,word ptr [DI + 0x6]
1000:1c79  8b4706               MOV AX,word ptr [BX + 0x6]
1000:1c7c  8946f6               MOV word ptr [BP + -0xa],AX
1000:1c7f  50                   PUSH AX
1000:1c80  ff750c               PUSH word ptr [DI + 0xc]
1000:1c83  9a5c001010           CALLF 0x1010:005c
1000:1c88  ff760c               PUSH word ptr [BP + 0xc]
1000:1c8b  8b4508               MOV AX,word ptr [DI + 0x8]
1000:1c8e  0346fe               ADD AX,word ptr [BP + -0x2]
1000:1c91  50                   PUSH AX
1000:1c92  8b450a               MOV AX,word ptr [DI + 0xa]
1000:1c95  0346fc               ADD AX,word ptr [BP + -0x4]
1000:1c98  50                   PUSH AX
1000:1c99  ff76fa               PUSH word ptr [BP + -0x6]
1000:1c9c  ff76f8               PUSH word ptr [BP + -0x8]
1000:1c9f  ff76f6               PUSH word ptr [BP + -0xa]
1000:1ca2  ff76fe               PUSH word ptr [BP + -0x2]
1000:1ca5  ff76fc               PUSH word ptr [BP + -0x4]
1000:1ca8  68cc00               PUSH 0xcc
1000:1cab  6a20                 PUSH 0x20
1000:1cad  9a54001010           CALLF 0x1010:0054
1000:1cb2  1f                   POP DS
1000:1cb3  5e                   POP SI
1000:1cb4  5f                   POP DI
1000:1cb5  c9                   LEAVE
1000:1cb6  ca0800               RETF 0x8
; undefined 1 bytes at 1000:1cb9

; ==== FUNCTION MODIFYANIMZONECLIP entry=1000:1cba sig=undefined __stdcall16far MODIFYANIMZONECLIP(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
1000:1cba  55                   PUSH BP
1000:1cbb  8bec                 MOV BP,SP
1000:1cbd  1e                   PUSH DS
1000:1cbe  b80810               MOV AX,0x1008
1000:1cc1  8ed8                 MOV AX,DS
1000:1cc3  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:1cc6  8b460c               MOV AX,word ptr [BP + 0xc]
1000:1cc9  89470e               MOV word ptr [BX + 0xe],AX
1000:1ccc  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1ccf  894710               MOV word ptr [BX + 0x10],AX
1000:1cd2  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1cd5  894712               MOV word ptr [BX + 0x12],AX
1000:1cd8  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1cdb  894714               MOV word ptr [BX + 0x14],AX
1000:1cde  804f0201             OR byte ptr [BX + 0x2],0x1
1000:1ce2  1f                   POP DS
1000:1ce3  c9                   LEAVE
1000:1ce4  ca0a00               RETF 0xa
; undefined 1 bytes at 1000:1ce7

; ==== FUNCTION MODIFYANIMZONELOC entry=1000:1ce8 sig=undefined __stdcall16far MODIFYANIMZONELOC(undefined2 param_1, undefined2 param_2, int param_3)
1000:1ce8  55                   PUSH BP
1000:1ce9  8bec                 MOV BP,SP
1000:1ceb  1e                   PUSH DS
1000:1cec  b80810               MOV AX,0x1008
1000:1cef  8ed8                 MOV AX,DS
1000:1cf1  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1cf4  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1cf7  894708               MOV word ptr [BX + 0x8],AX
1000:1cfa  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1cfd  89470a               MOV word ptr [BX + 0xa],AX
1000:1d00  804f0201             OR byte ptr [BX + 0x2],0x1
1000:1d04  1f                   POP DS
1000:1d05  c9                   LEAVE
1000:1d06  ca0600               RETF 0x6
; undefined 1 bytes at 1000:1d09

; ==== FUNCTION NEWANIMZONEBITMAP entry=1000:1d0a sig=undefined __stdcall16far NEWANIMZONEBITMAP(undefined2 param_1, int param_2)
1000:1d0a  55                   PUSH BP
1000:1d0b  8bec                 MOV BP,SP
1000:1d0d  1e                   PUSH DS
1000:1d0e  b80810               MOV AX,0x1008
1000:1d11  8ed8                 MOV AX,DS
1000:1d13  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:1d16  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1d19  89470c               MOV word ptr [BX + 0xc],AX
1000:1d1c  804f0201             OR byte ptr [BX + 0x2],0x1
1000:1d20  1f                   POP DS
1000:1d21  c9                   LEAVE
1000:1d22  ca0400               RETF 0x4
; undefined 1 bytes at 1000:1d25

; ==== FUNCTION ERASEANIMOB entry=1000:1d26 sig=undefined __stdcall16far ERASEANIMOB(int param_1)
1000:1d26  55                   PUSH BP
1000:1d27  8bec                 MOV BP,SP
1000:1d29  1e                   PUSH DS
1000:1d2a  b80810               MOV AX,0x1008
1000:1d2d  8ed8                 MOV AX,DS
1000:1d2f  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1d32  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:1d36  7406                 JZ 0x1000:1d3e
1000:1d38  804f020a             OR byte ptr [BX + 0x2],0xa
1000:1d3c  eb05                 JMP 0x1000:1d43
1000:1d3e  c747020000           MOV word ptr [BX + 0x2],0x0
1000:1d43  1f                   POP DS
1000:1d44  c9                   LEAVE
1000:1d45  ca0200               RETF 0x2

; ==== FUNCTION ANIMOBALIVE entry=1000:1d48 sig=undefined2 __stdcall16far ANIMOBALIVE(int param_1)
1000:1d48  55                   PUSH BP
1000:1d49  8bec                 MOV BP,SP
1000:1d4b  1e                   PUSH DS
1000:1d4c  b80810               MOV AX,0x1008
1000:1d4f  8ed8                 MOV AX,DS
1000:1d51  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1d54  8b5f02               MOV BX,word ptr [BX + 0x2]
1000:1d57  f6c301               TEST BL,0x1
1000:1d5a  750c                 JNZ 0x1000:1d68
1000:1d5c  80e30a               AND BL,0xa
1000:1d5f  80fb02               CMP BL,0x2
1000:1d62  7404                 JZ 0x1000:1d68
1000:1d64  33c0                 XOR AX,AX
1000:1d66  eb03                 JMP 0x1000:1d6b
1000:1d68  b80100               MOV AX,0x1
1000:1d6b  1f                   POP DS
1000:1d6c  c9                   LEAVE
1000:1d6d  ca0200               RETF 0x2

; ==== FUNCTION GETANIMOBPOS entry=1000:1d70 sig=undefined __stdcall16far GETANIMOBPOS(undefined2 * param_1, undefined2 param_2, int param_3)
1000:1d70  55                   PUSH BP
1000:1d71  8bec                 MOV BP,SP
1000:1d73  57                   PUSH DI
1000:1d74  1e                   PUSH DS
1000:1d75  b80810               MOV AX,0x1008
1000:1d78  8ed8                 MOV AX,DS
1000:1d7a  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1d7d  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:1d80  8b470c               MOV AX,word ptr [BX + 0xc]
1000:1d83  8e4608               MOV ES,word ptr [BP + 0x8]
1000:1d86  268905               MOV word ptr ES:[DI],AX
1000:1d89  8b470e               MOV AX,word ptr [BX + 0xe]
1000:1d8c  26894502             MOV word ptr ES:[DI + 0x2],AX
1000:1d90  1f                   POP DS
1000:1d91  5f                   POP DI
1000:1d92  c9                   LEAVE
1000:1d93  ca0600               RETF 0x6

; ==== FUNCTION RESETANIMOBPRIORITY entry=1000:1d96 sig=undefined __stdcall16far RESETANIMOBPRIORITY(undefined2 param_1, int param_2)
1000:1d96  55                   PUSH BP
1000:1d97  8bec                 MOV BP,SP
1000:1d99  1e                   PUSH DS
1000:1d9a  b80810               MOV AX,0x1008
1000:1d9d  8ed8                 MOV AX,DS
1000:1d9f  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:1da2  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1da5  8b4f02               MOV CX,word ptr [BX + 0x2]
1000:1da8  894704               MOV word ptr [BX + 0x4],AX
1000:1dab  80c902               OR CL,0x2
1000:1dae  80e1f7               AND CL,0xf7
1000:1db1  33c0                 XOR AX,AX
1000:1db3  894718               MOV word ptr [BX + 0x18],AX
1000:1db6  89471a               MOV word ptr [BX + 0x1a],AX
1000:1db9  8b4710               MOV AX,word ptr [BX + 0x10]
1000:1dbc  894714               MOV word ptr [BX + 0x14],AX
1000:1dbf  8b4712               MOV AX,word ptr [BX + 0x12]
1000:1dc2  894716               MOV word ptr [BX + 0x16],AX
1000:1dc5  894f02               MOV word ptr [BX + 0x2],CX
1000:1dc8  1f                   POP DS
1000:1dc9  c9                   LEAVE
1000:1dca  ca0400               RETF 0x4
; undefined 1 bytes at 1000:1dcd

; ==== FUNCTION RESETANIMOBPROCDATA entry=1000:1dce sig=undefined __stdcall16far RESETANIMOBPROCDATA(undefined2 param_1, int param_2)
1000:1dce  55                   PUSH BP
1000:1dcf  8bec                 MOV BP,SP
1000:1dd1  1e                   PUSH DS
1000:1dd2  b80810               MOV AX,0x1008
1000:1dd5  8ed8                 MOV AX,DS
1000:1dd7  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:1dda  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1ddd  89472c               MOV word ptr [BX + 0x2c],AX
1000:1de0  1f                   POP DS
1000:1de1  c9                   LEAVE
1000:1de2  ca0400               RETF 0x4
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
; undefined 10 bytes at 1008:0156
1008:0160  undefined2 0000h
1008:0162  undefined2 0000h
; undefined 396 bytes at 1008:0164
1008:02f0  undefined2 0000h
; undefined 144 bytes at 1010:0000
