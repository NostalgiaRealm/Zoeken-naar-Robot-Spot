; Ghidra listing for MYRES.DLL (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000

; ==== FUNCTION FUN_1000_0010 entry=1000:0010 sig=undefined __stdcall16far FUN_1000_0010(undefined2 param_1, undefined2 param_2, int param_3)
1000:0010  8cd8                 MOV AX,DS
1000:0012  90                   NOP
1000:0013  45                   INC BP
1000:0014  55                   PUSH BP
1000:0015  8bec                 MOV BP,SP
1000:0017  1e                   PUSH DS
1000:0018  8ed8                 MOV AX,DS
1000:001a  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:001e  7409                 JZ 0x1000:0029
1000:0020  b8ffff               MOV AX,0xffff
1000:0023  50                   PUSH AX
1000:0024  9a28002810           CALLF 0x1028:0028
1000:0029  b80100               MOV AX,0x1
1000:002c  a36001               MOV [0x160],AX
1000:002f  8d66fe               LEA SP,[BP + -0x2]
1000:0032  1f                   POP DS
1000:0033  5d                   POP BP
1000:0034  4d                   DEC BP
1000:0035  ca0a00               RETF 0xa

; ==== FUNCTION WEP entry=1000:0038 sig=undefined2 __stdcall16far WEP(void)
1000:0038  8cd8                 MOV AX,DS
1000:003a  90                   NOP
1000:003b  45                   INC BP
1000:003c  55                   PUSH BP
1000:003d  8bec                 MOV BP,SP
1000:003f  1e                   PUSH DS
1000:0040  8ed8                 MOV AX,DS
1000:0042  b80100               MOV AX,0x1
1000:0045  8d66fe               LEA SP,[BP + -0x2]
1000:0048  1f                   POP DS
1000:0049  5d                   POP BP
1000:004a  4d                   DEC BP
1000:004b  ca0200               RETF 0x2
1000:004e  undefined2 0040h
; undefined 198 bytes at 1000:0050

; ==== FUNCTION FUN_1000_0116 entry=1000:0116 sig=undefined2 __stdcall16far FUN_1000_0116(void)
1000:0116  8cd8                 MOV AX,DS
1000:0118  90                   NOP
1000:0119  45                   INC BP
1000:011a  55                   PUSH BP
1000:011b  8bec                 MOV BP,SP
1000:011d  1e                   PUSH DS
1000:011e  8ed8                 MOV AX,DS
1000:0120  b80100               MOV AX,0x1
1000:0123  83ed02               SUB BP,0x2
1000:0126  8be5                 MOV SP,BP
1000:0128  1f                   POP DS
1000:0129  5d                   POP BP
1000:012a  4d                   DEC BP
1000:012b  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_012e entry=1000:012e sig=undefined __cdecl16near FUN_1000_012e(void)
1000:012e  55                   PUSH BP
1000:012f  8bec                 MOV BP,SP
1000:0131  ff361200             PUSH word ptr [0x12]
1000:0135  ff361400             PUSH word ptr [0x14]
1000:0139  ff361600             PUSH word ptr [0x16]
1000:013d  ff361a00             PUSH word ptr [0x1a]
1000:0141  ff361800             PUSH word ptr [0x18]
1000:0145  9a10000010           CALLF 0x1000:0010
1000:014a  5d                   POP BP
1000:014b  c3                   RET
; undefined 54 bytes at 1000:014c

; ==== FUNCTION FUN_1000_0182 entry=1000:0182 sig=undefined2 __cdecl16near FUN_1000_0182(void)
1000:0182  55                   PUSH BP
1000:0183  8bec                 MOV BP,SP
1000:0185  56                   PUSH SI
1000:0186  57                   PUSH DI
1000:0187  b90001               MOV CX,0x100
1000:018a  eb08                 JMP 0x1000:0194

; ==== FUNCTION FUN_1000_018c entry=1000:018c sig=undefined2 __cdecl16near FUN_1000_018c(void)
1000:018c  55                   PUSH BP
1000:018d  8bec                 MOV BP,SP
1000:018f  56                   PUSH SI
1000:0190  57                   PUSH DI
1000:0191  b90101               MOV CX,0x101
1000:0194  882e6300             MOV byte ptr [0x63],CH
1000:0198  51                   PUSH CX
1000:0199  0ac9                 OR CL,CL
1000:019b  751b                 JNZ 0x1000:01b8
1000:019d  be5801               MOV SI,0x158
1000:01a0  bf5801               MOV DI,0x158
1000:01a3  e84000               CALL 0x1000:01e6
1000:01a6  be5801               MOV SI,0x158
1000:01a9  bf5801               MOV DI,0x158
1000:01ac  e84600               CALL 0x1000:01f5
1000:01af  be7800               MOV SI,0x78
1000:01b2  bf7800               MOV DI,0x78
1000:01b5  e82e00               CALL 0x1000:01e6
1000:01b8  be7800               MOV SI,0x78
1000:01bb  bf7800               MOV DI,0x78
1000:01be  e82500               CALL 0x1000:01e6
1000:01c1  be7800               MOV SI,0x78
1000:01c4  bf7800               MOV DI,0x78
1000:01c7  e82b00               CALL 0x1000:01f5
1000:01ca  e80b00               CALL 0x1000:01d8
1000:01cd  e81e01               CALL 0x1000:02ee
1000:01d0  e81b01               CALL 0x1000:02ee
1000:01d3  58                   POP AX
1000:01d4  5f                   POP DI
1000:01d5  5e                   POP SI
1000:01d6  5d                   POP BP
1000:01d7  c3                   RET

; ==== FUNCTION FUN_1000_01d8 entry=1000:01d8 sig=undefined __cdecl16near FUN_1000_01d8(void)
1000:01d8  8b0e6e00             MOV CX,word ptr [0x6e]
1000:01dc  e307                 JCXZ 0x1000:01e5
1000:01de  bb0200               MOV BX,0x2
1000:01e1  ff1e6c00             CALLF [0x6c]
1000:01e5  c3                   RET

; ==== FUNCTION FUN_1000_01e6 entry=1000:01e6 sig=undefined __cdecl16near FUN_1000_01e6(void)
1000:01e6  3bf7                 CMP SI,DI
1000:01e8  730a                 JNC 0x1000:01f4
1000:01ea  4f                   DEC DI
1000:01eb  4f                   DEC DI
1000:01ec  8b0d                 MOV CX,word ptr [DI]
1000:01ee  e3f6                 JCXZ 0x1000:01e6
1000:01f0  ffd1                 CALL CX
1000:01f2  ebf2                 JMP 0x1000:01e6
1000:01f4  c3                   RET

; ==== FUNCTION FUN_1000_01f5 entry=1000:01f5 sig=undefined __cdecl16near FUN_1000_01f5(void)
1000:01f5  3bf7                 CMP SI,DI
1000:01f7  730e                 JNC 0x1000:0207
1000:01f9  83ef04               SUB DI,0x4
1000:01fc  8b05                 MOV AX,word ptr [DI]
1000:01fe  0b4502               OR AX,word ptr [DI + 0x2]
1000:0201  74f2                 JZ 0x1000:01f5
1000:0203  ff1d                 CALLF [DI]
1000:0205  ebee                 JMP 0x1000:01f5
1000:0207  c3                   RET

; ==== FUNCTION FUN_1000_0208 entry=1000:0208 sig=undefined __cdecl16near FUN_1000_0208(void)
1000:0208  55                   PUSH BP
1000:0209  8bec                 MOV BP,SP
1000:020b  b8fc00               MOV AX,0xfc
1000:020e  50                   PUSH AX
1000:020f  e89f00               CALL 0x1000:02b1
1000:0212  b8ff00               MOV AX,0xff
1000:0215  50                   PUSH AX
1000:0216  e89800               CALL 0x1000:02b1
1000:0219  8be5                 MOV SP,BP
1000:021b  5d                   POP BP
1000:021c  c3                   RET
; undefined 1 bytes at 1000:021d

; ==== FUNCTION FUN_1000_021e entry=1000:021e sig=undefined __cdecl16near FUN_1000_021e(void)
1000:021e  55                   PUSH BP
1000:021f  8bec                 MOV BP,SP
1000:0221  1e                   PUSH DS
1000:0222  9a38002810           CALLF 0x1028:0038
1000:0227  0bc0                 OR AX,AX
1000:0229  7402                 JZ 0x1000:022d
1000:022b  8bd0                 MOV DX,AX
1000:022d  8bda                 MOV BX,DX
1000:022f  8ec2                 MOV DX,ES
1000:0231  33c0                 XOR AX,AX
1000:0233  33f6                 XOR SI,SI
1000:0235  33ff                 XOR DI,DI
1000:0237  b9ffff               MOV CX,0xffff
1000:023a  0bdb                 OR BX,BX
1000:023c  740e                 JZ 0x1000:024c
1000:023e  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:0244  7406                 JZ 0x1000:024c
1000:0246  f2ae                 SCASB.REPNE ES:DI
1000:0248  46                   INC SI
1000:0249  ae                   SCASB ES:DI
1000:024a  75fa                 JNZ 0x1000:0246
1000:024c  8bc7                 MOV AX,DI
1000:024e  40                   INC AX
1000:024f  24fe                 AND AL,0xfe
1000:0251  46                   INC SI
1000:0252  8bfe                 MOV DI,SI
1000:0254  d1e6                 SHL SI,0x1
1000:0256  b90900               MOV CX,0x9
1000:0259  e86600               CALL 0x1000:02c2
1000:025c  50                   PUSH AX
1000:025d  8bc6                 MOV AX,SI
1000:025f  e86000               CALL 0x1000:02c2
1000:0262  a35a00               MOV [0x5a],AX
1000:0265  06                   PUSH ES
1000:0266  1e                   PUSH DS
1000:0267  07                   POP ES
1000:0268  1f                   POP DS
1000:0269  8bcf                 MOV CX,DI
1000:026b  8bd8                 MOV BX,AX
1000:026d  33f6                 XOR SI,SI
1000:026f  5f                   POP DI
1000:0270  49                   DEC CX
1000:0271  e30d                 JCXZ 0x1000:0280
1000:0273  26893f               MOV word ptr ES:[BX],DI
1000:0276  43                   INC BX
1000:0277  43                   INC BX
1000:0278  ac                   LODSB SI
1000:0279  aa                   STOSB ES:DI
1000:027a  0ac0                 OR AL,AL
1000:027c  75fa                 JNZ 0x1000:0278
1000:027e  e2f3                 LOOP 0x1000:0273
1000:0280  26890f               MOV word ptr ES:[BX],CX
1000:0283  1f                   POP DS
1000:0284  5d                   POP BP
1000:0285  c3                   RET

; ==== FUNCTION FUN_1000_0286 entry=1000:0286 sig=int * __stdcall16near FUN_1000_0286(int param_1)
1000:0286  55                   PUSH BP
1000:0287  8bec                 MOV BP,SP
1000:0289  56                   PUSH SI
1000:028a  57                   PUSH DI
1000:028b  1e                   PUSH DS
1000:028c  07                   POP ES
1000:028d  8b5604               MOV DX,word ptr [BP + 0x4]
1000:0290  be8000               MOV SI,0x80
1000:0293  ad                   LODSW SI
1000:0294  3bc2                 CMP AX,DX
1000:0296  7410                 JZ 0x1000:02a8
1000:0298  40                   INC AX
1000:0299  96                   XCHG AX,SI
1000:029a  740c                 JZ 0x1000:02a8
1000:029c  97                   XCHG AX,DI
1000:029d  33c0                 XOR AX,AX
1000:029f  b9ffff               MOV CX,0xffff
1000:02a2  f2ae                 SCASB.REPNE ES:DI
1000:02a4  8bf7                 MOV SI,DI
1000:02a6  ebeb                 JMP 0x1000:0293
1000:02a8  96                   XCHG AX,SI
1000:02a9  5f                   POP DI
1000:02aa  5e                   POP SI
1000:02ab  8be5                 MOV SP,BP
1000:02ad  5d                   POP BP
1000:02ae  c20200               RET 0x2

; ==== FUNCTION FUN_1000_02b1 entry=1000:02b1 sig=undefined __stdcall16near FUN_1000_02b1(void)
1000:02b1  55                   PUSH BP
1000:02b2  8bec                 MOV BP,SP
1000:02b4  57                   PUSH DI
1000:02b5  5f                   POP DI
1000:02b6  8be5                 MOV SP,BP
1000:02b8  5d                   POP BP
1000:02b9  c20200               RET 0x2
; undefined 6 bytes at 1000:02bc

; ==== FUNCTION FUN_1000_02c2 entry=1000:02c2 sig=undefined __cdecl16near FUN_1000_02c2(void)
1000:02c2  55                   PUSH BP
1000:02c3  8bec                 MOV BP,SP
1000:02c5  53                   PUSH BX
1000:02c6  06                   PUSH ES
1000:02c7  51                   PUSH CX
1000:02c8  b90010               MOV CX,0x1000
1000:02cb  870e6600             XCHG word ptr [0x66],CX
1000:02cf  51                   PUSH CX
1000:02d0  50                   PUSH AX
1000:02d1  e88a01               CALL 0x1000:045e
1000:02d4  5b                   POP BX
1000:02d5  8f066600             POP word ptr [0x66]
1000:02d9  59                   POP CX
1000:02da  8cda                 MOV DX,DS
1000:02dc  0bc0                 OR AX,AX
1000:02de  7404                 JZ 0x1000:02e4
1000:02e0  07                   POP ES
1000:02e1  5b                   POP BX
1000:02e2  eb05                 JMP 0x1000:02e9
1000:02e4  8bc1                 MOV AX,CX
1000:02e6  e90f00               JMP 0x1000:02f8
1000:02e9  8be5                 MOV SP,BP
1000:02eb  5d                   POP BP
1000:02ec  c3                   RET
; undefined 1 bytes at 1000:02ed

; ==== FUNCTION FUN_1000_02ee entry=1000:02ee sig=undefined __cdecl16near FUN_1000_02ee(void)
1000:02ee  c3                   RET
; undefined 9 bytes at 1000:02ef

; ==== FUNCTION FUN_1000_02f8 entry=1000:02f8 sig=uint __cdecl16near FUN_1000_02f8(void)
1000:02f8  50                   PUSH AX
1000:02f9  50                   PUSH AX
1000:02fa  e80bff               CALL 0x1000:0208
1000:02fd  e8b1ff               CALL 0x1000:02b1
1000:0300  e883ff               CALL 0x1000:0286
1000:0303  33db                 XOR BX,BX
1000:0305  0bc0                 OR AX,AX
1000:0307  741d                 JZ 0x1000:0326
1000:0309  8bf8                 MOV DI,AX
1000:030b  b80900               MOV AX,0x9
1000:030e  803d4d               CMP byte ptr [DI],0x4d
1000:0311  7503                 JNZ 0x1000:0316
1000:0313  b80f00               MOV AX,0xf
1000:0316  03f8                 ADD DI,AX
1000:0318  57                   PUSH DI
1000:0319  1e                   PUSH DS
1000:031a  07                   POP ES
1000:031b  b00d                 MOV AL,0xd
1000:031d  b92200               MOV CX,0x22
1000:0320  f2ae                 SCASB.REPNE ES:DI
1000:0322  885dff               MOV byte ptr [DI + -0x1],BL
1000:0325  58                   POP AX
1000:0326  53                   PUSH BX
1000:0327  1e                   PUSH DS
1000:0328  50                   PUSH AX
1000:0329  9a3c002810           CALLF 0x1028:003c
1000:032e  b8ff00               MOV AX,0xff
1000:0331  50                   PUSH AX
1000:0332  9a00002810           CALLF 0x1028:0000
1000:0337  005157               ADD byte ptr [BX + DI + 0x57],DL
1000:033a  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:033e  7466                 JZ 0x1000:03a6
1000:0340  e8ea00               CALL 0x1000:042d
1000:0343  8bfe                 MOV DI,SI
1000:0345  8b04                 MOV AX,word ptr [SI]
1000:0347  a801                 TEST AL,0x1
1000:0349  7403                 JZ 0x1000:034e
1000:034b  2bc8                 SUB CX,AX
1000:034d  49                   DEC CX
1000:034e  41                   INC CX
1000:034f  41                   INC CX
1000:0350  8b7704               MOV SI,word ptr [BX + 0x4]
1000:0353  0bf6                 OR SI,SI
1000:0355  744f                 JZ 0x1000:03a6
1000:0357  03ce                 ADD CX,SI
1000:0359  7309                 JNC 0x1000:0364
1000:035b  33c0                 XOR AX,AX
1000:035d  baf0ff               MOV DX,0xfff0
1000:0360  e333                 JCXZ 0x1000:0395
1000:0362  eb42                 JMP 0x1000:03a6
1000:0364  e8e700               CALL 0x1000:044e
1000:0367  8ec0                 MOV AX,ES
1000:0369  26a16600             MOV AX,ES:[0x66]
1000:036d  3d0010               CMP AX,0x1000
1000:0370  7416                 JZ 0x1000:0388
1000:0372  ba0080               MOV DX,0x8000
1000:0375  3bd0                 CMP DX,AX
1000:0377  7206                 JC 0x1000:037f
1000:0379  d1ea                 SHR DX,0x1
1000:037b  75f8                 JNZ 0x1000:0375
1000:037d  eb22                 JMP 0x1000:03a1
1000:037f  83fa08               CMP DX,0x8
1000:0382  721d                 JC 0x1000:03a1
1000:0384  d1e2                 SHL DX,0x1
1000:0386  8bc2                 MOV AX,DX
1000:0388  48                   DEC AX
1000:0389  8bd0                 MOV DX,AX
1000:038b  03c1                 ADD AX,CX
1000:038d  7302                 JNC 0x1000:0391
1000:038f  33c0                 XOR AX,AX
1000:0391  f7d2                 NOT DX
1000:0393  23c2                 AND AX,DX
1000:0395  52                   PUSH DX
1000:0396  e82e00               CALL 0x1000:03c7
1000:0399  5a                   POP DX
1000:039a  730d                 JNC 0x1000:03a9
1000:039c  83faf0               CMP DX,-0x10
1000:039f  7405                 JZ 0x1000:03a6
1000:03a1  b81000               MOV AX,0x10
1000:03a4  ebe2                 JMP 0x1000:0388
1000:03a6  f9                   STC
1000:03a7  eb1b                 JMP 0x1000:03c4
1000:03a9  8bd0                 MOV DX,AX
1000:03ab  2b5704               SUB DX,word ptr [BX + 0x4]
1000:03ae  894704               MOV word ptr [BX + 0x4],AX
1000:03b1  897f0a               MOV word ptr [BX + 0xa],DI
1000:03b4  8b770c               MOV SI,word ptr [BX + 0xc]
1000:03b7  4a                   DEC DX
1000:03b8  8914                 MOV word ptr [SI],DX
1000:03ba  42                   INC DX
1000:03bb  03f2                 ADD SI,DX
1000:03bd  c704feff             MOV word ptr [SI],0xfffe
1000:03c1  89770c               MOV word ptr [BX + 0xc],SI
1000:03c4  5f                   POP DI
1000:03c5  59                   POP CX
1000:03c6  c3                   RET

; ==== FUNCTION FUN_1000_03c7 entry=1000:03c7 sig=undefined __cdecl16near FUN_1000_03c7(void)
1000:03c7  8bd0                 MOV DX,AX
1000:03c9  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:03cd  7402                 JZ 0x1000:03d1
1000:03cf  eb51                 JMP 0x1000:0422
1000:03d1  52                   PUSH DX
1000:03d2  51                   PUSH CX
1000:03d3  53                   PUSH BX
1000:03d4  8b7706               MOV SI,word ptr [BX + 0x6]
1000:03d7  2e8b1e4e00           MOV BX,word ptr CS:[0x4e]
1000:03dc  33c9                 XOR CX,CX
1000:03de  0bd2                 OR DX,DX
1000:03e0  7507                 JNZ 0x1000:03e9
1000:03e2  f7c31000             TEST BX,0x10
1000:03e6  7540                 JNZ 0x1000:0428
1000:03e8  41                   INC CX
1000:03e9  b80220               MOV AX,0x2002
1000:03ec  f7c30100             TEST BX,0x1
1000:03f0  7503                 JNZ 0x1000:03f5
1000:03f2  b82020               MOV AX,0x2020
1000:03f5  56                   PUSH SI
1000:03f6  51                   PUSH CX
1000:03f7  52                   PUSH DX
1000:03f8  50                   PUSH AX
1000:03f9  9a1c002810           CALLF 0x1028:001c
1000:03fe  0bc0                 OR AX,AX
1000:0400  7426                 JZ 0x1000:0428
1000:0402  3bc6                 CMP AX,SI
1000:0404  751c                 JNZ 0x1000:0422
1000:0406  56                   PUSH SI
1000:0407  9a20002810           CALLF 0x1028:0020
1000:040c  0bd0                 OR DX,AX
1000:040e  7412                 JZ 0x1000:0422
1000:0410  5b                   POP BX
1000:0411  59                   POP CX
1000:0412  5a                   POP DX
1000:0413  8bc2                 MOV AX,DX
1000:0415  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:0419  7404                 JZ 0x1000:041f
1000:041b  4a                   DEC DX
1000:041c  8957fe               MOV word ptr [BX + -0x2],DX
1000:041f  f8                   CLC
1000:0420  eb0a                 JMP 0x1000:042c
1000:0422  b81200               MOV AX,0x12
1000:0425  e9d0fe               JMP 0x1000:02f8
1000:0428  5b                   POP BX
1000:0429  59                   POP CX
1000:042a  5a                   POP DX
1000:042b  f9                   STC
1000:042c  c3                   RET

; ==== FUNCTION FUN_1000_042d entry=1000:042d sig=undefined __cdecl16near FUN_1000_042d(void)
1000:042d  57                   PUSH DI
1000:042e  8b770a               MOV SI,word ptr [BX + 0xa]
1000:0431  3b770c               CMP SI,word ptr [BX + 0xc]
1000:0434  7503                 JNZ 0x1000:0439
1000:0436  8b7708               MOV SI,word ptr [BX + 0x8]
1000:0439  ad                   LODSW SI
1000:043a  83f8fe               CMP AX,-0x2
1000:043d  7408                 JZ 0x1000:0447
1000:043f  8bfe                 MOV DI,SI
1000:0441  24fe                 AND AL,0xfe
1000:0443  03f0                 ADD SI,AX
1000:0445  ebf2                 JMP 0x1000:0439
1000:0447  4f                   DEC DI
1000:0448  4f                   DEC DI
1000:0449  8bf7                 MOV SI,DI
1000:044b  5f                   POP DI
1000:044c  c3                   RET
; undefined 1 bytes at 1000:044d

; ==== FUNCTION FUN_1000_044e entry=1000:044e sig=undefined2 __cdecl16near FUN_1000_044e(void)
1000:044e  2e803e3c05b8         CMP byte ptr CS:[0x53c],0xb8
1000:0454  7403                 JZ 0x1000:0459
1000:0456  8cd0                 MOV AX,SS
1000:0458  c3                   RET
1000:0459  2ea13d05             MOV AX,CS:[0x53d]
1000:045d  c3                   RET

; ==== FUNCTION FUN_1000_045e entry=1000:045e sig=int __cdecl16near FUN_1000_045e(int param_1)
1000:045e  55                   PUSH BP
1000:045f  8bec                 MOV BP,SP
1000:0461  83ec02               SUB SP,0x2
1000:0464  837e0400             CMP word ptr [BP + 0x4],0x0
1000:0468  7505                 JNZ 0x1000:046f
1000:046a  c746040100           MOV word ptr [BP + 0x4],0x1
1000:046f  b8ffff               MOV AX,0xffff
1000:0472  50                   PUSH AX
1000:0473  9a24002810           CALLF 0x1028:0024
1000:0478  b82000               MOV AX,0x20
1000:047b  50                   PUSH AX
1000:047c  ff7604               PUSH word ptr [BP + 0x4]
1000:047f  9a0c002810           CALLF 0x1028:000c
1000:0484  8946fe               MOV word ptr [BP + -0x2],AX
1000:0487  b8ffff               MOV AX,0xffff
1000:048a  50                   PUSH AX
1000:048b  9a28002810           CALLF 0x1028:0028
1000:0490  837efe00             CMP word ptr [BP + -0x2],0x0
1000:0494  7515                 JNZ 0x1000:04ab
1000:0496  833e680000           CMP word ptr [0x68],0x0
1000:049b  740e                 JZ 0x1000:04ab
1000:049d  ff7604               PUSH word ptr [BP + 0x4]
1000:04a0  ff166800             CALL word ptr [0x68]
1000:04a4  83c402               ADD SP,0x2
1000:04a7  0bc0                 OR AX,AX
1000:04a9  75c4                 JNZ 0x1000:046f
1000:04ab  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:04ae  8be5                 MOV SP,BP
1000:04b0  5d                   POP BP
1000:04b1  c3                   RET

; ==== FUNCTION FUN_1000_04b2 entry=1000:04b2 sig=undefined __cdecl16near FUN_1000_04b2(int param_1)
1000:04b2  55                   PUSH BP
1000:04b3  8bec                 MOV BP,SP
1000:04b5  837e0400             CMP word ptr [BP + 0x4],0x0
1000:04b9  7408                 JZ 0x1000:04c3
1000:04bb  ff7604               PUSH word ptr [BP + 0x4]
1000:04be  9a14002810           CALLF 0x1028:0014
1000:04c3  8be5                 MOV SP,BP
1000:04c5  5d                   POP BP
1000:04c6  c3                   RET
; undefined 1 bytes at 1000:04c7

; ==== FUNCTION FUN_1000_04c8 entry=1000:04c8 sig=int __cdecl16near FUN_1000_04c8(int param_1, int param_2)
1000:04c8  55                   PUSH BP
1000:04c9  8bec                 MOV BP,SP
1000:04cb  83ec04               SUB SP,0x4
1000:04ce  837e0400             CMP word ptr [BP + 0x4],0x0
1000:04d2  750c                 JNZ 0x1000:04e0
1000:04d4  ff7606               PUSH word ptr [BP + 0x6]
1000:04d7  e884ff               CALL 0x1000:045e
1000:04da  83c402               ADD SP,0x2
1000:04dd  eb49                 JMP 0x1000:0528
; undefined 1 bytes at 1000:04df
1000:04e0  837e0600             CMP word ptr [BP + 0x6],0x0
1000:04e4  750e                 JNZ 0x1000:04f4
1000:04e6  ff7604               PUSH word ptr [BP + 0x4]
1000:04e9  e8c6ff               CALL 0x1000:04b2
1000:04ec  83c402               ADD SP,0x2
1000:04ef  33c0                 XOR AX,AX
1000:04f1  eb35                 JMP 0x1000:0528
; undefined 1 bytes at 1000:04f3
1000:04f4  b8ffff               MOV AX,0xffff
1000:04f7  50                   PUSH AX
1000:04f8  9a24002810           CALLF 0x1028:0024
1000:04fd  ff7604               PUSH word ptr [BP + 0x4]
1000:0500  837e0600             CMP word ptr [BP + 0x6],0x0
1000:0504  7406                 JZ 0x1000:050c
1000:0506  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0509  eb04                 JMP 0x1000:050f
; undefined 1 bytes at 1000:050b
1000:050c  b80100               MOV AX,0x1
1000:050f  50                   PUSH AX
1000:0510  b86200               MOV AX,0x62
1000:0513  50                   PUSH AX
1000:0514  9a10002810           CALLF 0x1028:0010
1000:0519  8946fe               MOV word ptr [BP + -0x2],AX
1000:051c  b8ffff               MOV AX,0xffff
1000:051f  50                   PUSH AX
1000:0520  9a28002810           CALLF 0x1028:0028
1000:0525  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0528  8be5                 MOV SP,BP
1000:052a  5d                   POP BP
1000:052b  c3                   RET

; ==== FUNCTION FUN_1000_052c entry=1000:052c sig=undefined __cdecl16near FUN_1000_052c(void)
1000:052c  55                   PUSH BP
1000:052d  8bec                 MOV BP,SP
1000:052f  ff7604               PUSH word ptr [BP + 0x4]
1000:0532  9a18002810           CALLF 0x1028:0018
1000:0537  8be5                 MOV SP,BP
1000:0539  5d                   POP BP
1000:053a  c3                   RET
; undefined 1 bytes at 1000:053b

; ==== FUNCTION ___EXPORTEDSTUB entry=1000:053c sig=undefined2 __cdecl16far ___EXPORTEDSTUB(void)
1000:053c  8cd8                 MOV AX,DS
1000:053e  90                   NOP
1000:053f  45                   INC BP
1000:0540  55                   PUSH BP
1000:0541  8bec                 MOV BP,SP
1000:0543  1e                   PUSH DS
1000:0544  8ed8                 MOV AX,DS
1000:0546  33c0                 XOR AX,AX
1000:0548  8d66fe               LEA SP,[BP + -0x2]
1000:054b  1f                   POP DS
1000:054c  5d                   POP BP
1000:054d  4d                   DEC BP
1000:054e  cb                   RETF
; undefined 1 bytes at 1000:054f

; ==== FUNCTION entry entry=1000:0550 sig=undefined __cdecl16far entry(void)
1000:0550  57                   PUSH DI
1000:0551  1e                   PUSH DS
1000:0552  51                   PUSH CX
1000:0553  06                   PUSH ES
1000:0554  56                   PUSH SI
1000:0555  e30e                 JCXZ 0x1000:0565
1000:0557  1e                   PUSH DS
1000:0558  33c0                 XOR AX,AX
1000:055a  50                   PUSH AX
1000:055b  51                   PUSH CX
1000:055c  9a08002810           CALLF 0x1028:0008
1000:0561  0bc0                 OR AX,AX
1000:0563  7407                 JZ 0x1000:056c
1000:0565  9a10000010           CALLF 0x1000:0010
1000:056a  eb05                 JMP 0x1000:0571
1000:056c  5e                   POP SI
1000:056d  07                   POP ES
1000:056e  59                   POP CX
1000:056f  1f                   POP DS
1000:0570  5f                   POP DI
1000:0571  cb                   RETF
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
; undefined 62 bytes at 1008:001c
1008:005a  undefined2 0000h
; undefined 7 bytes at 1008:005c
1008:0063  undefined1 00h
; undefined 2 bytes at 1008:0064
1008:0066  undefined2 1000h
1008:0068  undefined2 0000h
; undefined 2 bytes at 1008:006a
1008:006c  undefined2 0000h
1008:006e  undefined2 0000h
; undefined 16 bytes at 1008:0070
1008:0080  undefined2 0000h
1008:0082  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1008:009c
1008:009e  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1008:00bd
1008:00bf  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1008:00eb
1008:00ed  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 7 bytes at 1008:010e
1008:0115  ds "run-time error "
; undefined 2 bytes at 1008:0125
1008:0127  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 12 bytes at 1008:0154
1008:0160  undefined2 0000h
; undefined 15 bytes at 1010:0000
1010:000f  ds "Zoeken naar robot Spot - Installatie "
; undefined 54 bytes at 1010:0035
1010:006b  ds "nstalleerd in de volgende directory:"
; undefined 36 bytes at 1010:0090
1010:00b4  ds "&Stoppen"
; undefined 16 bytes at 1010:00bd
1010:00cd  ds "Spelen vanaf CD-ROM"
; undefined 16 bytes at 1010:00e1
1010:00f1  ds "Installeren op harde schijf (10 Mb schijfruimte nodig)"
; undefined 33 bytes at 1010:0128
1010:0149  ds "Welkom bij de installatie van Zoeken naar robot Spot!"
; undefined 15 bytes at 1010:0180
1010:018f  ds "Je kunt Zoeken naar robot Spot spelen vanaf CD-ROM of vanaf je harde schijf."
; undefined 57 bytes at 1010:01dc
1010:0215  ds "Bij het spelen vanaf CD-ROM worden de uitslagen in de bovenstaande directory bewaard."
; undefined 856 bytes at 1010:026c
