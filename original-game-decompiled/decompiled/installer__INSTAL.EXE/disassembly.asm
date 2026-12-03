; Ghidra listing for INSTAL.EXE (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000

; ==== FUNCTION FUN_1000_0010 entry=1000:0010 sig=undefined2 __stdcall16near FUN_1000_0010(undefined2 param_1, byte * param_2, undefined2 param_3, int param_4, undefined2 param_5)
1000:0010  c8280300             ENTER 0x328,0x0
1000:0014  8d469c               LEA AX,[BP + -0x64]
1000:0017  16                   PUSH SS
1000:0018  50                   PUSH AX
1000:0019  1e                   PUSH DS
1000:001a  681000               PUSH 0x10
1000:001d  9a7000b810           CALLF 0x10b8:0070
1000:0022  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0025  a36e0e               MOV [0xe6e],AX
1000:0028  a3700e               MOV [0xe70],AX
1000:002b  c706340e0000         MOV word ptr [0xe34],0x0
1000:0031  c706680e0000         MOV word ptr [0xe68],0x0
1000:0037  b90100               MOV CX,0x1
1000:003a  890e9c0e             MOV word ptr [0xe9c],CX
1000:003e  51                   PUSH CX
1000:003f  689300               PUSH 0x93
1000:0042  90                   NOP
1000:0043  0e                   PUSH CS
1000:0044  e8bb2d               CALL 0x1000:2e02
1000:0047  a3820e               MOV [0xe82],AX
1000:004a  8916840e             MOV word ptr [0xe84],DX
1000:004e  6a01                 PUSH 0x1
1000:0050  689300               PUSH 0x93
1000:0053  90                   NOP
1000:0054  0e                   PUSH CS
1000:0055  e8aa2d               CALL 0x1000:2e02
1000:0058  a3640e               MOV [0xe64],AX
1000:005b  8916660e             MOV word ptr [0xe66],DX
1000:005f  6a01                 PUSH 0x1
1000:0061  689300               PUSH 0x93
1000:0064  90                   NOP
1000:0065  0e                   PUSH CS
1000:0066  e8992d               CALL 0x1000:2e02
1000:0069  a3300e               MOV [0xe30],AX
1000:006c  8916320e             MOV word ptr [0xe32],DX
1000:0070  6a01                 PUSH 0x1
1000:0072  689300               PUSH 0x93
1000:0075  90                   NOP
1000:0076  0e                   PUSH CS
1000:0077  e8882d               CALL 0x1000:2e02
1000:007a  a38a0e               MOV [0xe8a],AX
1000:007d  89168c0e             MOV word ptr [0xe8c],DX
1000:0081  6a01                 PUSH 0x1
1000:0083  68db00               PUSH 0xdb
1000:0086  90                   NOP
1000:0087  0e                   PUSH CS
1000:0088  e8772d               CALL 0x1000:2e02
1000:008b  a38e0e               MOV [0xe8e],AX
1000:008e  8916900e             MOV word ptr [0xe90],DX
1000:0092  ff760c               PUSH word ptr [BP + 0xc]
1000:0095  8d864afe             LEA AX,[BP + 0xfe4a]
1000:0099  16                   PUSH SS
1000:009a  50                   PUSH AX
1000:009b  689100               PUSH 0x91
1000:009e  9a4400b810           CALLF 0x10b8:0044
1000:00a3  8d864afe             LEA AX,[BP + 0xfe4a]
1000:00a7  16                   PUSH SS
1000:00a8  50                   PUSH AX
1000:00a9  ff36320e             PUSH word ptr [0xe32]
1000:00ad  ff36300e             PUSH word ptr [0xe30]
1000:00b1  90                   NOP
1000:00b2  0e                   PUSH CS
1000:00b3  e8d40e               CALL 0x1000:0f8a
1000:00b6  ff36320e             PUSH word ptr [0xe32]
1000:00ba  ff36300e             PUSH word ptr [0xe30]
1000:00be  90                   NOP
1000:00bf  0e                   PUSH CS
1000:00c0  e83f0e               CALL 0x1000:0f02
1000:00c3  ff368c0e             PUSH word ptr [0xe8c]
1000:00c7  ff368a0e             PUSH word ptr [0xe8a]
1000:00cb  ff36320e             PUSH word ptr [0xe32]
1000:00cf  ff36300e             PUSH word ptr [0xe30]
1000:00d3  9a7000b810           CALLF 0x10b8:0070
1000:00d8  8d860aff             LEA AX,[BP + 0xff0a]
1000:00dc  16                   PUSH SS
1000:00dd  50                   PUSH AX
1000:00de  ff36320e             PUSH word ptr [0xe32]
1000:00e2  ff36300e             PUSH word ptr [0xe30]
1000:00e6  9a7000b810           CALLF 0x10b8:0070
1000:00eb  ff36320e             PUSH word ptr [0xe32]
1000:00ef  ff36300e             PUSH word ptr [0xe30]
1000:00f3  1e                   PUSH DS
1000:00f4  682300               PUSH 0x23
1000:00f7  9a7400b810           CALLF 0x10b8:0074
1000:00fc  e87703               CALL 0x1000:0476
1000:00ff  ff7608               PUSH word ptr [BP + 0x8]
1000:0102  ff7606               PUSH word ptr [BP + 0x6]
1000:0105  90                   NOP
1000:0106  0e                   PUSH CS
1000:0107  e8f203               CALL 0x1000:04fc
1000:010a  0bc0                 OR AX,AX
1000:010c  7505                 JNZ 0x1000:0113
1000:010e  33c0                 XOR AX,AX
1000:0110  e9cc01               JMP 0x1000:02df
1000:0113  ff36320e             PUSH word ptr [0xe32]
1000:0117  ff36300e             PUSH word ptr [0xe30]
1000:011b  90                   NOP
1000:011c  0e                   PUSH CS
1000:011d  e80c0c               CALL 0x1000:0d2c
1000:0120  0bc0                 OR AX,AX
1000:0122  7513                 JNZ 0x1000:0137
1000:0124  ff36320e             PUSH word ptr [0xe32]
1000:0128  ff36300e             PUSH word ptr [0xe30]
1000:012c  680d08               PUSH 0x80d
1000:012f  e87a0c               CALL 0x1000:0dac
1000:0132  83c406               ADD SP,0x6
1000:0135  ebd7                 JMP 0x1000:010e
1000:0137  833e9e0e00           CMP word ptr [0xe9e],0x0
1000:013c  7464                 JZ 0x1000:01a2
1000:013e  6aff                 PUSH -0x1
1000:0140  6aff                 PUSH -0x1
1000:0142  9a3800b810           CALLF 0x10b8:0038
1000:0147  8986dafc             MOV word ptr [BP + 0xfcda],AX
1000:014b  8996dcfc             MOV word ptr [BP + 0xfcdc],DX
1000:014f  83fa0a               CMP DX,0xa
1000:0152  774e                 JA 0x1000:01a2
1000:0154  7205                 JC 0x1000:015b
1000:0156  3d60ae               CMP AX,0xae60
1000:0159  7347                 JNC 0x1000:01a2
1000:015b  681308               PUSH 0x813
1000:015e  8d86defc             LEA AX,[BP + 0xfcde]
1000:0162  16                   PUSH SS
1000:0163  50                   PUSH AX
1000:0164  68d900               PUSH 0xd9
1000:0167  90                   NOP
1000:0168  0e                   PUSH CS
1000:0169  e85603               CALL 0x1000:04c2
1000:016c  68d007               PUSH 0x7d0
1000:016f  8d86b8fd             LEA AX,[BP + 0xfdb8]
1000:0173  16                   PUSH SS
1000:0174  50                   PUSH AX
1000:0175  689100               PUSH 0x91
1000:0178  90                   NOP
1000:0179  0e                   PUSH CS
1000:017a  e84503               CALL 0x1000:04c2
1000:017d  6a00                 PUSH 0x0
1000:017f  8d86defc             LEA AX,[BP + 0xfcde]
1000:0183  16                   PUSH SS
1000:0184  50                   PUSH AX
1000:0185  8d86b8fd             LEA AX,[BP + 0xfdb8]
1000:0189  16                   PUSH SS
1000:018a  50                   PUSH AX
1000:018b  6a10                 PUSH 0x10
1000:018d  9afc00b810           CALLF 0x10b8:00fc
1000:0192  8986d8fc             MOV word ptr [BP + 0xfcd8],AX
1000:0196  6a00                 PUSH 0x0
1000:0198  6a00                 PUSH 0x0
1000:019a  90                   NOP
1000:019b  0e                   PUSH CS
1000:019c  e8c734               CALL 0x1000:3666
1000:019f  e96cff               JMP 0x1000:010e
1000:01a2  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:01a6  75ee                 JNZ 0x1000:0196
1000:01a8  c786dcfe0300         MOV word ptr [BP + 0xfedc],0x3
1000:01ae  c786defee402         MOV word ptr [BP + 0xfede],0x2e4
1000:01b4  c786e0fe0010         MOV word ptr [BP + 0xfee0],0x1000
1000:01ba  33c0                 XOR AX,AX
1000:01bc  8986e2fe             MOV word ptr [BP + 0xfee2],AX
1000:01c0  8986e4fe             MOV word ptr [BP + 0xfee4],AX
1000:01c4  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:01c7  898ee6fe             MOV word ptr [BP + 0xfee6],CX
1000:01cb  51                   PUSH CX
1000:01cc  8d4e9c               LEA CX,[BP + -0x64]
1000:01cf  16                   PUSH SS
1000:01d0  51                   PUSH CX
1000:01d1  9a8001b810           CALLF 0x10b8:0180
1000:01d6  8986e8fe             MOV word ptr [BP + 0xfee8],AX
1000:01da  6a00                 PUSH 0x0
1000:01dc  6a00                 PUSH 0x0
1000:01de  68007f               PUSH 0x7f00
1000:01e1  9a7c01b810           CALLF 0x10b8:017c
1000:01e6  8986eafe             MOV word ptr [BP + 0xfeea],AX
1000:01ea  6a04                 PUSH 0x4
1000:01ec  9aec00b810           CALLF 0x10b8:00ec
1000:01f1  8986ecfe             MOV word ptr [BP + 0xfeec],AX
1000:01f5  2bc0                 SUB AX,AX
1000:01f7  8986f0fe             MOV word ptr [BP + 0xfef0],AX
1000:01fb  8986eefe             MOV word ptr [BP + 0xfeee],AX
1000:01ff  8d469c               LEA AX,[BP + -0x64]
1000:0202  8986f2fe             MOV word ptr [BP + 0xfef2],AX
1000:0206  8c96f4fe             MOV word ptr [BP + 0xfef4],SS
1000:020a  8d86dcfe             LEA AX,[BP + 0xfedc]
1000:020e  16                   PUSH SS
1000:020f  50                   PUSH AX
1000:0210  9a4001b810           CALLF 0x10b8:0140
1000:0215  0bc0                 OR AX,AX
1000:0217  7407                 JZ 0x1000:0220
1000:0219  833e680e00           CMP word ptr [0xe68],0x0
1000:021e  7403                 JZ 0x1000:0223
1000:0220  e973ff               JMP 0x1000:0196
1000:0223  2bc0                 SUB AX,AX
1000:0225  a3800e               MOV [0xe80],AX
1000:0228  a37e0e               MOV [0xe7e],AX
1000:022b  3906400e             CMP word ptr [0xe40],AX
1000:022f  7511                 JNZ 0x1000:0242
1000:0231  ff760c               PUSH word ptr [BP + 0xc]
1000:0234  8d860aff             LEA AX,[BP + 0xff0a]
1000:0238  16                   PUSH SS
1000:0239  50                   PUSH AX
1000:023a  90                   NOP
1000:023b  0e                   PUSH CS
1000:023c  e84713               CALL 0x1000:1586
1000:023f  a3340e               MOV [0xe34],AX
1000:0242  833e340e00           CMP word ptr [0xe34],0x0
1000:0247  7406                 JZ 0x1000:024f
1000:0249  c7069c0e0000         MOV word ptr [0xe9c],0x0
1000:024f  9a0c01b810           CALLF 0x10b8:010c
1000:0254  a37e0e               MOV [0xe7e],AX
1000:0257  8916800e             MOV word ptr [0xe80],DX
1000:025b  8d469c               LEA AX,[BP + -0x64]
1000:025e  16                   PUSH SS
1000:025f  50                   PUSH AX
1000:0260  1e                   PUSH DS
1000:0261  682d00               PUSH 0x2d
1000:0264  680080               PUSH -0x8000
1000:0267  6a00                 PUSH 0x0
1000:0269  6a00                 PUSH 0x0
1000:026b  6a00                 PUSH 0x0
1000:026d  6a00                 PUSH 0x0
1000:026f  6a00                 PUSH 0x0
1000:0271  6a00                 PUSH 0x0
1000:0273  6a00                 PUSH 0x0
1000:0275  ff760c               PUSH word ptr [BP + 0xc]
1000:0278  6a00                 PUSH 0x0
1000:027a  6a00                 PUSH 0x0
1000:027c  9a2c01b810           CALLF 0x10b8:012c
1000:0281  8986f6fe             MOV word ptr [BP + 0xfef6],AX
1000:0285  a3a00e               MOV [0xea0],AX
1000:0288  0bc0                 OR AX,AX
1000:028a  7503                 JNZ 0x1000:028f
1000:028c  e907ff               JMP 0x1000:0196
1000:028f  eb16                 JMP 0x1000:02a7
1000:0291  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:0295  16                   PUSH SS
1000:0296  50                   PUSH AX
1000:0297  9a6801b810           CALLF 0x10b8:0168
1000:029c  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:02a0  16                   PUSH SS
1000:02a1  50                   PUSH AX
1000:02a2  9a6c01b810           CALLF 0x10b8:016c
1000:02a7  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:02ab  16                   PUSH SS
1000:02ac  50                   PUSH AX
1000:02ad  6a00                 PUSH 0x0
1000:02af  6a00                 PUSH 0x0
1000:02b1  6a00                 PUSH 0x0
1000:02b3  9a6001b810           CALLF 0x10b8:0160
1000:02b8  0bc0                 OR AX,AX
1000:02ba  75d5                 JNZ 0x1000:0291
1000:02bc  ffb6f6fe             PUSH word ptr [BP + 0xfef6]
1000:02c0  9a3401b810           CALLF 0x10b8:0134
1000:02c5  0bc0                 OR AX,AX
1000:02c7  7409                 JZ 0x1000:02d2
1000:02c9  ffb6f6fe             PUSH word ptr [BP + 0xfef6]
1000:02cd  9a3801b810           CALLF 0x10b8:0138
1000:02d2  6a00                 PUSH 0x0
1000:02d4  6a00                 PUSH 0x0
1000:02d6  90                   NOP
1000:02d7  0e                   PUSH CS
1000:02d8  e88b33               CALL 0x1000:3666
1000:02db  8b86fcfe             MOV AX,word ptr [BP + 0xfefc]
1000:02df  c9                   LEAVE
1000:02e0  c20a00               RET 0xa
; undefined 1 bytes at 1000:02e3

; ==== FUNCTION SETUPWNDPROC entry=1000:02e4 sig=undefined __stdcall16far SETUPWNDPROC(void)
1000:02e4  8cd8                 MOV AX,DS
1000:02e6  90                   NOP
1000:02e7  45                   INC BP
1000:02e8  55                   PUSH BP
1000:02e9  8bec                 MOV BP,SP
1000:02eb  1e                   PUSH DS
1000:02ec  8ed8                 MOV AX,DS
1000:02ee  81ec2c01             SUB SP,0x12c
1000:02f2  c78668ff20a1         MOV word ptr [BP + 0xff68],0xa120
1000:02f8  c7866aff0700         MOV word ptr [BP + 0xff6a],0x7
1000:02fe  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0301  48                   DEC AX
1000:0302  7442                 JZ 0x1000:0346
1000:0304  2d1201               SUB AX,0x112
1000:0307  7403                 JZ 0x1000:030c
1000:0309  e90001               JMP 0x1000:040c
1000:030c  ff064000             INC word ptr [0x40]
1000:0310  833e340e00           CMP word ptr [0xe34],0x0
1000:0315  740e                 JZ 0x1000:0325
1000:0317  833e9c0e00           CMP word ptr [0xe9c],0x0
1000:031c  7507                 JNZ 0x1000:0325
1000:031e  833e400008           CMP word ptr [0x40],0x8
1000:0323  7e07                 JLE 0x1000:032c
1000:0325  6a00                 PUSH 0x0
1000:0327  9a0401b810           CALLF 0x10b8:0104
1000:032c  9a0c01b810           CALLF 0x10b8:010c
1000:0331  3b16300d             CMP DX,word ptr [0xd30]
1000:0335  7246                 JC 0x1000:037d
1000:0337  7706                 JA 0x1000:033f
1000:0339  3b062e0d             CMP AX,word ptr [0xd2e]
1000:033d  763e                 JBE 0x1000:037d
1000:033f  9a1401b810           CALLF 0x10b8:0114
1000:0344  eb37                 JMP 0x1000:037d
1000:0346  ff760e               PUSH word ptr [BP + 0xe]
1000:0349  9a1001b810           CALLF 0x10b8:0110
1000:034e  6a00                 PUSH 0x0
1000:0350  6a00                 PUSH 0x0
1000:0352  68027f               PUSH 0x7f02
1000:0355  9a7c01b810           CALLF 0x10b8:017c
1000:035a  50                   PUSH AX
1000:035b  9a4c01b810           CALLF 0x10b8:014c
1000:0360  ffb66aff             PUSH word ptr [BP + 0xff6a]
1000:0364  ffb668ff             PUSH word ptr [BP + 0xff68]
1000:0368  8d866cff             LEA AX,[BP + 0xff6c]
1000:036c  16                   PUSH SS
1000:036d  50                   PUSH AX
1000:036e  90                   NOP
1000:036f  0e                   PUSH CS
1000:0370  e88904               CALL 0x1000:07fc
1000:0373  0bc0                 OR AX,AX
1000:0375  750c                 JNZ 0x1000:0383
1000:0377  50                   PUSH AX
1000:0378  9a0401b810           CALLF 0x10b8:0104
1000:037d  33c0                 XOR AX,AX
1000:037f  99                   CWD
1000:0380  e99d00               JMP 0x1000:0420
1000:0383  ff36660e             PUSH word ptr [0xe66]
1000:0387  ff36640e             PUSH word ptr [0xe64]
1000:038b  8d866cff             LEA AX,[BP + 0xff6c]
1000:038f  16                   PUSH SS
1000:0390  50                   PUSH AX
1000:0391  9a7000b810           CALLF 0x10b8:0070
1000:0396  8d86d4fe             LEA AX,[BP + 0xfed4]
1000:039a  16                   PUSH SS
1000:039b  50                   PUSH AX
1000:039c  1e                   PUSH DS
1000:039d  684200               PUSH 0x42
1000:03a0  9a7000b810           CALLF 0x10b8:0070
1000:03a5  ff36660e             PUSH word ptr [0xe66]
1000:03a9  ff36640e             PUSH word ptr [0xe64]
1000:03ad  90                   NOP
1000:03ae  0e                   PUSH CS
1000:03af  e8500b               CALL 0x1000:0f02
1000:03b2  8d86d4fe             LEA AX,[BP + 0xfed4]
1000:03b6  16                   PUSH SS
1000:03b7  50                   PUSH AX
1000:03b8  ff36660e             PUSH word ptr [0xe66]
1000:03bc  ff36640e             PUSH word ptr [0xe64]
1000:03c0  e86700               CALL 0x1000:042a
1000:03c3  83c408               ADD SP,0x8
1000:03c6  898666ff             MOV word ptr [BP + 0xff66],AX
1000:03ca  ff36660e             PUSH word ptr [0xe66]
1000:03ce  ff36640e             PUSH word ptr [0xe64]
1000:03d2  8d86d4fe             LEA AX,[BP + 0xfed4]
1000:03d6  16                   PUSH SS
1000:03d7  50                   PUSH AX
1000:03d8  ffb666ff             PUSH word ptr [BP + 0xff66]
1000:03dc  90                   NOP
1000:03dd  0e                   PUSH CS
1000:03de  e87d02               CALL 0x1000:065e
1000:03e1  0bc0                 OR AX,AX
1000:03e3  7492                 JZ 0x1000:0377
1000:03e5  9a0c01b810           CALLF 0x10b8:010c
1000:03ea  054871               ADD AX,0x7148
1000:03ed  83d200               ADC DX,0x0
1000:03f0  a32e0d               MOV [0xd2e],AX
1000:03f3  8916300d             MOV word ptr [0xd30],DX
1000:03f7  ff760e               PUSH word ptr [BP + 0xe]
1000:03fa  68b80b               PUSH 0xbb8
1000:03fd  68983a               PUSH 0x3a98
1000:0400  6a00                 PUSH 0x0
1000:0402  6a00                 PUSH 0x0
1000:0404  9a0801b810           CALLF 0x10b8:0108
1000:0409  e971ff               JMP 0x1000:037d
1000:040c  ff760e               PUSH word ptr [BP + 0xe]
1000:040f  ff760c               PUSH word ptr [BP + 0xc]
1000:0412  ff760a               PUSH word ptr [BP + 0xa]
1000:0415  ff7608               PUSH word ptr [BP + 0x8]
1000:0418  ff7606               PUSH word ptr [BP + 0x6]
1000:041b  9a5c01b810           CALLF 0x10b8:015c
1000:0420  8d66fe               LEA SP,[BP + -0x2]
1000:0423  1f                   POP DS
1000:0424  5d                   POP BP
1000:0425  4d                   DEC BP
1000:0426  ca0a00               RETF 0xa
; undefined 1 bytes at 1000:0429

; ==== FUNCTION FUN_1000_042a entry=1000:042a sig=undefined2 __cdecl16near FUN_1000_042a(char * param_1, undefined2 param_2, undefined2 param_3)
1000:042a  c8940000             ENTER 0x94,0x0
1000:042e  1e                   PUSH DS
1000:042f  684f00               PUSH 0x4f
1000:0432  9a4000b810           CALLF 0x10b8:0040
1000:0437  8946fe               MOV word ptr [BP + -0x2],AX
1000:043a  0bc0                 OR AX,AX
1000:043c  7505                 JNZ 0x1000:0443
1000:043e  b80100               MOV AX,0x1
1000:0441  c9                   LEAVE
1000:0442  c3                   RET
1000:0443  50                   PUSH AX
1000:0444  8d866cff             LEA AX,[BP + 0xff6c]
1000:0448  16                   PUSH SS
1000:0449  50                   PUSH AX
1000:044a  689100               PUSH 0x91
1000:044d  9a4400b810           CALLF 0x10b8:0044
1000:0452  8d866cff             LEA AX,[BP + 0xff6c]
1000:0456  16                   PUSH SS
1000:0457  50                   PUSH AX
1000:0458  ff7606               PUSH word ptr [BP + 0x6]
1000:045b  ff7604               PUSH word ptr [BP + 0x4]
1000:045e  90                   NOP
1000:045f  0e                   PUSH CS
1000:0460  e8270b               CALL 0x1000:0f8a
1000:0463  ff760a               PUSH word ptr [BP + 0xa]
1000:0466  ff7608               PUSH word ptr [BP + 0x8]
1000:0469  1e                   PUSH DS
1000:046a  685800               PUSH 0x58
1000:046d  9a7000b810           CALLF 0x10b8:0070
1000:0472  33c0                 XOR AX,AX
1000:0474  c9                   LEAVE
1000:0475  c3                   RET

; ==== FUNCTION FUN_1000_0476 entry=1000:0476 sig=undefined2 __cdecl16near FUN_1000_0476(void)
1000:0476  c8920000             ENTER 0x92,0x0
1000:047a  8d866eff             LEA AX,[BP + 0xff6e]
1000:047e  16                   PUSH SS
1000:047f  50                   PUSH AX
1000:0480  ff368c0e             PUSH word ptr [0xe8c]
1000:0484  ff368a0e             PUSH word ptr [0xe8a]
1000:0488  9a7000b810           CALLF 0x10b8:0070
1000:048d  8d866eff             LEA AX,[BP + 0xff6e]
1000:0491  16                   PUSH SS
1000:0492  50                   PUSH AX
1000:0493  90                   NOP
1000:0494  0e                   PUSH CS
1000:0495  e86a0a               CALL 0x1000:0f02
1000:0498  8d866eff             LEA AX,[BP + 0xff6e]
1000:049c  16                   PUSH SS
1000:049d  50                   PUSH AX
1000:049e  1e                   PUSH DS
1000:049f  686500               PUSH 0x65
1000:04a2  9a7400b810           CALLF 0x10b8:0074
1000:04a7  6a00                 PUSH 0x0
1000:04a9  ff366e0e             PUSH word ptr [0xe6e]
1000:04ad  6a00                 PUSH 0x0
1000:04af  6a01                 PUSH 0x1
1000:04b1  8d866eff             LEA AX,[BP + 0xff6e]
1000:04b5  16                   PUSH SS
1000:04b6  50                   PUSH AX
1000:04b7  90                   NOP
1000:04b8  0e                   PUSH CS
1000:04b9  e8a630               CALL 0x1000:3562
1000:04bc  b80100               MOV AX,0x1
1000:04bf  c9                   LEAVE
1000:04c0  c3                   RET
; undefined 1 bytes at 1000:04c1

; ==== FUNCTION FUN_1000_04c2 entry=1000:04c2 sig=undefined __stdcall16far FUN_1000_04c2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:04c2  8cd8                 MOV AX,DS
1000:04c4  90                   NOP
1000:04c5  45                   INC BP
1000:04c6  55                   PUSH BP
1000:04c7  8bec                 MOV BP,SP
1000:04c9  1e                   PUSH DS
1000:04ca  8ed8                 MOV AX,DS
1000:04cc  83ec08               SUB SP,0x8
1000:04cf  6a01                 PUSH 0x1
1000:04d1  ff760c               PUSH word ptr [BP + 0xc]
1000:04d4  90                   NOP
1000:04d5  0e                   PUSH CS
1000:04d6  e8e931               CALL 0x1000:36c2
1000:04d9  50                   PUSH AX
1000:04da  6a01                 PUSH 0x1
1000:04dc  ff760c               PUSH word ptr [BP + 0xc]
1000:04df  90                   NOP
1000:04e0  0e                   PUSH CS
1000:04e1  e81232               CALL 0x1000:36f6
1000:04e4  50                   PUSH AX
1000:04e5  ff760a               PUSH word ptr [BP + 0xa]
1000:04e8  ff7608               PUSH word ptr [BP + 0x8]
1000:04eb  ff7606               PUSH word ptr [BP + 0x6]
1000:04ee  9a8801b810           CALLF 0x10b8:0188
1000:04f3  8d66fe               LEA SP,[BP + -0x2]
1000:04f6  1f                   POP DS
1000:04f7  5d                   POP BP
1000:04f8  4d                   DEC BP
1000:04f9  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_04fc entry=1000:04fc sig=undefined2 __stdcall16far FUN_1000_04fc(byte * param_1)
1000:04fc  8cd8                 MOV AX,DS
1000:04fe  90                   NOP
1000:04ff  45                   INC BP
1000:0500  55                   PUSH BP
1000:0501  8bec                 MOV BP,SP
1000:0503  1e                   PUSH DS
1000:0504  8ed8                 MOV AX,DS
1000:0506  83ec04               SUB SP,0x4
1000:0509  b80100               MOV AX,0x1
1000:050c  8946fc               MOV word ptr [BP + -0x4],AX
1000:050f  a39e0e               MOV [0xe9e],AX
1000:0512  33c0                 XOR AX,AX
1000:0514  a3920e               MOV [0xe92],AX
1000:0517  a3400e               MOV [0xe40],AX
1000:051a  a3360e               MOV [0xe36],AX
1000:051d  ff36840e             PUSH word ptr [0xe84]
1000:0521  ff36820e             PUSH word ptr [0xe82]
1000:0525  ff7608               PUSH word ptr [BP + 0x8]
1000:0528  ff7606               PUSH word ptr [BP + 0x6]
1000:052b  9a7000b810           CALLF 0x10b8:0070
1000:0530  e9e600               JMP 0x1000:0619
1000:0533  26803f2d             CMP byte ptr ES:[BX],0x2d
1000:0537  7409                 JZ 0x1000:0542
1000:0539  26803f2f             CMP byte ptr ES:[BX],0x2f
1000:053d  7403                 JZ 0x1000:0542
1000:053f  e9b800               JMP 0x1000:05fa
1000:0542  837efc00             CMP word ptr [BP + -0x4],0x0
1000:0546  7503                 JNZ 0x1000:054b
1000:0548  e9af00               JMP 0x1000:05fa
1000:054b  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:0550  06                   PUSH ES
1000:0551  53                   PUSH BX
1000:0552  9aa401b810           CALLF 0x10b8:01a4
1000:0557  8ec2                 MOV DX,ES
1000:0559  8bd8                 MOV BX,AX
1000:055b  895e06               MOV word ptr [BP + 0x6],BX
1000:055e  8c4608               MOV word ptr [BP + 0x8],ES
1000:0561  268a07               MOV AL,byte ptr ES:[BX]
1000:0564  2ae4                 SUB AH,AH
1000:0566  3d7a00               CMP AX,0x7a
1000:0569  7453                 JZ 0x1000:05be
1000:056b  7603                 JBE 0x1000:0570
1000:056d  e9a900               JMP 0x1000:0619
1000:0570  2c20                 SUB AL,0x20
1000:0572  7443                 JZ 0x1000:05b7
1000:0574  2c25                 SUB AL,0x25
1000:0576  7465                 JZ 0x1000:05dd
1000:0578  fec8                 DEC AL
1000:057a  7417                 JZ 0x1000:0593
1000:057c  2c0d                 SUB AL,0xd
1000:057e  7455                 JZ 0x1000:05d5
1000:0580  2c07                 SUB AL,0x7
1000:0582  743a                 JZ 0x1000:05be
1000:0584  2c0b                 SUB AL,0xb
1000:0586  7455                 JZ 0x1000:05dd
1000:0588  fec8                 DEC AL
1000:058a  7407                 JZ 0x1000:0593
1000:058c  2c0d                 SUB AL,0xd
1000:058e  7445                 JZ 0x1000:05d5
1000:0590  e98600               JMP 0x1000:0619
1000:0593  c706920e0100         MOV word ptr [0xe92],0x1
1000:0599  06                   PUSH ES
1000:059a  53                   PUSH BX
1000:059b  9aa401b810           CALLF 0x10b8:01a4
1000:05a0  894606               MOV word ptr [BP + 0x6],AX
1000:05a3  895608               MOV word ptr [BP + 0x8],DX
1000:05a6  ff36320e             PUSH word ptr [0xe32]
1000:05aa  ff36300e             PUSH word ptr [0xe30]
1000:05ae  52                   PUSH DX
1000:05af  50                   PUSH AX
1000:05b0  90                   NOP
1000:05b1  0e                   PUSH CS
1000:05b2  e8df05               CALL 0x1000:0b94
1000:05b5  eb5c                 JMP 0x1000:0613
1000:05b7  c746fc0100           MOV word ptr [BP + -0x4],0x1
1000:05bc  eb5b                 JMP 0x1000:0619
1000:05be  c7069e0e0000         MOV word ptr [0xe9e],0x0
1000:05c4  06                   PUSH ES
1000:05c5  53                   PUSH BX
1000:05c6  9aa401b810           CALLF 0x10b8:01a4
1000:05cb  894606               MOV word ptr [BP + 0x6],AX
1000:05ce  895608               MOV word ptr [BP + 0x8],DX
1000:05d1  52                   PUSH DX
1000:05d2  50                   PUSH AX
1000:05d3  eb39                 JMP 0x1000:060e
1000:05d5  c706400e0100         MOV word ptr [0xe40],0x1
1000:05db  eb2f                 JMP 0x1000:060c
1000:05dd  c706360e0100         MOV word ptr [0xe36],0x1
1000:05e3  06                   PUSH ES
1000:05e4  53                   PUSH BX
1000:05e5  9aa401b810           CALLF 0x10b8:01a4
1000:05ea  894606               MOV word ptr [BP + 0x6],AX
1000:05ed  895608               MOV word ptr [BP + 0x8],DX
1000:05f0  ff36900e             PUSH word ptr [0xe90]
1000:05f4  ff368e0e             PUSH word ptr [0xe8e]
1000:05f8  ebb4                 JMP 0x1000:05ae
1000:05fa  26803f20             CMP byte ptr ES:[BX],0x20
1000:05fe  7507                 JNZ 0x1000:0607
1000:0600  c746fc0100           MOV word ptr [BP + -0x4],0x1
1000:0605  eb05                 JMP 0x1000:060c
1000:0607  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:060c  06                   PUSH ES
1000:060d  53                   PUSH BX
1000:060e  9aa401b810           CALLF 0x10b8:01a4
1000:0613  894606               MOV word ptr [BP + 0x6],AX
1000:0616  895608               MOV word ptr [BP + 0x8],DX
1000:0619  c45e06               LES BX,[BP + 0x6]
1000:061c  26803f00             CMP byte ptr ES:[BX],0x0
1000:0620  7403                 JZ 0x1000:0625
1000:0622  e90eff               JMP 0x1000:0533
1000:0625  833e920e00           CMP word ptr [0xe92],0x0
1000:062a  7526                 JNZ 0x1000:0652
1000:062c  ff36840e             PUSH word ptr [0xe84]
1000:0630  ff36820e             PUSH word ptr [0xe82]
1000:0634  1e                   PUSH DS
1000:0635  687000               PUSH 0x70
1000:0638  9a7400b810           CALLF 0x10b8:0074
1000:063d  ff36840e             PUSH word ptr [0xe84]
1000:0641  ff36820e             PUSH word ptr [0xe82]
1000:0645  ff36320e             PUSH word ptr [0xe32]
1000:0649  ff36300e             PUSH word ptr [0xe30]
1000:064d  9a7400b810           CALLF 0x10b8:0074
1000:0652  b80100               MOV AX,0x1
1000:0655  8d66fe               LEA SP,[BP + -0x2]
1000:0658  1f                   POP DS
1000:0659  5d                   POP BP
1000:065a  4d                   DEC BP
1000:065b  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_065e entry=1000:065e sig=undefined2 __stdcall16far FUN_1000_065e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
1000:065e  8cd8                 MOV AX,DS
1000:0660  90                   NOP
1000:0661  45                   INC BP
1000:0662  55                   PUSH BP
1000:0663  8bec                 MOV BP,SP
1000:0665  1e                   PUSH DS
1000:0666  8ed8                 MOV AX,DS
1000:0668  81ecd202             SUB SP,0x2d2
1000:066c  837e0600             CMP word ptr [BP + 0x6],0x0
1000:0670  7415                 JZ 0x1000:0687
1000:0672  ff760e               PUSH word ptr [BP + 0xe]
1000:0675  ff760c               PUSH word ptr [BP + 0xc]
1000:0678  e8a704               CALL 0x1000:0b22
1000:067b  83c404               ADD SP,0x4
1000:067e  0bc0                 OR AX,AX
1000:0680  7505                 JNZ 0x1000:0687
1000:0682  33c0                 XOR AX,AX
1000:0684  e96c01               JMP 0x1000:07f3
1000:0687  8d8648fe             LEA AX,[BP + 0xfe48]
1000:068b  16                   PUSH SS
1000:068c  50                   PUSH AX
1000:068d  ff760e               PUSH word ptr [BP + 0xe]
1000:0690  ff760c               PUSH word ptr [BP + 0xc]
1000:0693  9a7000b810           CALLF 0x10b8:0070
1000:0698  8d8648fe             LEA AX,[BP + 0xfe48]
1000:069c  16                   PUSH SS
1000:069d  50                   PUSH AX
1000:069e  90                   NOP
1000:069f  0e                   PUSH CS
1000:06a0  e85f08               CALL 0x1000:0f02
1000:06a3  8d8648fe             LEA AX,[BP + 0xfe48]
1000:06a7  16                   PUSH SS
1000:06a8  50                   PUSH AX
1000:06a9  ff760a               PUSH word ptr [BP + 0xa]
1000:06ac  ff7608               PUSH word ptr [BP + 0x8]
1000:06af  9a7400b810           CALLF 0x10b8:0074
1000:06b4  8d8648fe             LEA AX,[BP + 0xfe48]
1000:06b8  16                   PUSH SS
1000:06b9  50                   PUSH AX
1000:06ba  1e                   PUSH DS
1000:06bb  687400               PUSH 0x74
1000:06be  9a7400b810           CALLF 0x10b8:0074
1000:06c3  8d8648fe             LEA AX,[BP + 0xfe48]
1000:06c7  16                   PUSH SS
1000:06c8  50                   PUSH AX
1000:06c9  ff36840e             PUSH word ptr [0xe84]
1000:06cd  ff36820e             PUSH word ptr [0xe82]
1000:06d1  9a7400b810           CALLF 0x10b8:0074
1000:06d6  833e9e0e00           CMP word ptr [0xe9e],0x0
1000:06db  740f                 JZ 0x1000:06ec
1000:06dd  8d8648fe             LEA AX,[BP + 0xfe48]
1000:06e1  16                   PUSH SS
1000:06e2  50                   PUSH AX
1000:06e3  1e                   PUSH DS
1000:06e4  687600               PUSH 0x76
1000:06e7  9a7400b810           CALLF 0x10b8:0074
1000:06ec  833e340e00           CMP word ptr [0xe34],0x0
1000:06f1  740c                 JZ 0x1000:06ff
1000:06f3  8d8648fe             LEA AX,[BP + 0xfe48]
1000:06f7  16                   PUSH SS
1000:06f8  50                   PUSH AX
1000:06f9  1e                   PUSH DS
1000:06fa  687b00               PUSH 0x7b
1000:06fd  eb0a                 JMP 0x1000:0709
1000:06ff  8d8648fe             LEA AX,[BP + 0xfe48]
1000:0703  16                   PUSH SS
1000:0704  50                   PUSH AX
1000:0705  1e                   PUSH DS
1000:0706  688000               PUSH 0x80
1000:0709  9a7400b810           CALLF 0x10b8:0074
1000:070e  8d8648fe             LEA AX,[BP + 0xfe48]
1000:0712  16                   PUSH SS
1000:0713  50                   PUSH AX
1000:0714  1e                   PUSH DS
1000:0715  688400               PUSH 0x84
1000:0718  9a7400b810           CALLF 0x10b8:0074
1000:071d  8d8648fe             LEA AX,[BP + 0xfe48]
1000:0721  16                   PUSH SS
1000:0722  50                   PUSH AX
1000:0723  ff760e               PUSH word ptr [BP + 0xe]
1000:0726  ff760c               PUSH word ptr [BP + 0xc]
1000:0729  9a7400b810           CALLF 0x10b8:0074
1000:072e  8d8648fe             LEA AX,[BP + 0xfe48]
1000:0732  16                   PUSH SS
1000:0733  50                   PUSH AX
1000:0734  6a01                 PUSH 0x1
1000:0736  9aa800b810           CALLF 0x10b8:00a8
1000:073b  8946fc               MOV word ptr [BP + -0x4],AX
1000:073e  3d2000               CMP AX,0x20
1000:0741  7203                 JC 0x1000:0746
1000:0743  e9aa00               JMP 0x1000:07f0
1000:0746  6a00                 PUSH 0x0
1000:0748  6a00                 PUSH 0x0
1000:074a  680e08               PUSH 0x80e
1000:074d  e85c06               CALL 0x1000:0dac
1000:0750  83c406               ADD SP,0x6
1000:0753  837e0600             CMP word ptr [BP + 0x6],0x0
1000:0757  7503                 JNZ 0x1000:075c
1000:0759  e926ff               JMP 0x1000:0682
1000:075c  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:0760  16                   PUSH SS
1000:0761  50                   PUSH AX
1000:0762  ff760e               PUSH word ptr [BP + 0xe]
1000:0765  ff760c               PUSH word ptr [BP + 0xc]
1000:0768  9a7000b810           CALLF 0x10b8:0070
1000:076d  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:0771  16                   PUSH SS
1000:0772  50                   PUSH AX
1000:0773  90                   NOP
1000:0774  0e                   PUSH CS
1000:0775  e88a07               CALL 0x1000:0f02
1000:0778  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:077c  16                   PUSH SS
1000:077d  50                   PUSH AX
1000:077e  1e                   PUSH DS
1000:077f  688800               PUSH 0x88
1000:0782  9a7400b810           CALLF 0x10b8:0074
1000:0787  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:078b  16                   PUSH SS
1000:078c  50                   PUSH AX
1000:078d  8d862efd             LEA AX,[BP + 0xfd2e]
1000:0791  16                   PUSH SS
1000:0792  50                   PUSH AX
1000:0793  680002               PUSH 0x200
1000:0796  9a5c00b810           CALLF 0x10b8:005c
1000:079b  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:079f  16                   PUSH SS
1000:07a0  50                   PUSH AX
1000:07a1  ff760e               PUSH word ptr [BP + 0xe]
1000:07a4  ff760c               PUSH word ptr [BP + 0xc]
1000:07a7  9a7000b810           CALLF 0x10b8:0070
1000:07ac  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:07b0  16                   PUSH SS
1000:07b1  50                   PUSH AX
1000:07b2  90                   NOP
1000:07b3  0e                   PUSH CS
1000:07b4  e84b07               CALL 0x1000:0f02
1000:07b7  833e360e00           CMP word ptr [0xe36],0x0
1000:07bc  750c                 JNZ 0x1000:07ca
1000:07be  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:07c2  16                   PUSH SS
1000:07c3  50                   PUSH AX
1000:07c4  1e                   PUSH DS
1000:07c5  689500               PUSH 0x95
1000:07c8  eb0a                 JMP 0x1000:07d4
1000:07ca  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:07ce  16                   PUSH SS
1000:07cf  50                   PUSH AX
1000:07d0  1e                   PUSH DS
1000:07d1  68a200               PUSH 0xa2
1000:07d4  9a7400b810           CALLF 0x10b8:0074
1000:07d9  8d86b6fd             LEA AX,[BP + 0xfdb6]
1000:07dd  16                   PUSH SS
1000:07de  50                   PUSH AX
1000:07df  8d862efd             LEA AX,[BP + 0xfd2e]
1000:07e3  16                   PUSH SS
1000:07e4  50                   PUSH AX
1000:07e5  680002               PUSH 0x200
1000:07e8  9a5c00b810           CALLF 0x10b8:005c
1000:07ed  e992fe               JMP 0x1000:0682
1000:07f0  b80100               MOV AX,0x1
1000:07f3  8d66fe               LEA SP,[BP + -0x2]
1000:07f6  1f                   POP DS
1000:07f7  5d                   POP BP
1000:07f8  4d                   DEC BP
1000:07f9  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_07fc entry=1000:07fc sig=undefined2 __stdcall16far FUN_1000_07fc(byte * param_1, undefined2 param_2, uint param_3, undefined2 param_4)
1000:07fc  8cd8                 MOV AX,DS
1000:07fe  90                   NOP
1000:07ff  45                   INC BP
1000:0800  55                   PUSH BP
1000:0801  8bec                 MOV BP,SP
1000:0803  1e                   PUSH DS
1000:0804  8ed8                 MOV AX,DS
1000:0806  81ec2c01             SUB SP,0x12c
1000:080a  8d8666ff             LEA AX,[BP + 0xff66]
1000:080e  16                   PUSH SS
1000:080f  50                   PUSH AX
1000:0810  1e                   PUSH DS
1000:0811  68af00               PUSH 0xaf
1000:0814  9a7000b810           CALLF 0x10b8:0070
1000:0819  8d86d4fe             LEA AX,[BP + 0xfed4]
1000:081d  16                   PUSH SS
1000:081e  50                   PUSH AX
1000:081f  8d8666ff             LEA AX,[BP + 0xff66]
1000:0823  16                   PUSH SS
1000:0824  50                   PUSH AX
1000:0825  e8ba08               CALL 0x1000:10e2
1000:0828  83c408               ADD SP,0x8
1000:082b  8946f8               MOV word ptr [BP + -0x8],AX
1000:082e  8956fa               MOV word ptr [BP + -0x6],DX
1000:0831  0bd0                 OR DX,AX
1000:0833  743b                 JZ 0x1000:0870
1000:0835  ff7608               PUSH word ptr [BP + 0x8]
1000:0838  ff7606               PUSH word ptr [BP + 0x6]
1000:083b  ff76fa               PUSH word ptr [BP + -0x6]
1000:083e  50                   PUSH AX
1000:083f  9a7000b810           CALLF 0x10b8:0070
1000:0844  ff760c               PUSH word ptr [BP + 0xc]
1000:0847  ff760a               PUSH word ptr [BP + 0xa]
1000:084a  ff7608               PUSH word ptr [BP + 0x8]
1000:084d  ff7606               PUSH word ptr [BP + 0x6]
1000:0850  e89301               CALL 0x1000:09e6
1000:0853  83c408               ADD SP,0x8
1000:0856  0bc0                 OR AX,AX
1000:0858  7416                 JZ 0x1000:0870
1000:085a  ff7608               PUSH word ptr [BP + 0x8]
1000:085d  ff7606               PUSH word ptr [BP + 0x6]
1000:0860  e81101               CALL 0x1000:0974
1000:0863  83c404               ADD SP,0x4
1000:0866  0bc0                 OR AX,AX
1000:0868  7406                 JZ 0x1000:0870
1000:086a  b80100               MOV AX,0x1
1000:086d  e98f00               JMP 0x1000:08ff
1000:0870  ff7608               PUSH word ptr [BP + 0x8]
1000:0873  ff7606               PUSH word ptr [BP + 0x6]
1000:0876  689100               PUSH 0x91
1000:0879  9a9c00b810           CALLF 0x10b8:009c
1000:087e  8946fc               MOV word ptr [BP + -0x4],AX
1000:0881  0bc0                 OR AX,AX
1000:0883  7e26                 JLE 0x1000:08ab
1000:0885  ff760c               PUSH word ptr [BP + 0xc]
1000:0888  ff760a               PUSH word ptr [BP + 0xa]
1000:088b  ff7608               PUSH word ptr [BP + 0x8]
1000:088e  ff7606               PUSH word ptr [BP + 0x6]
1000:0891  e85201               CALL 0x1000:09e6
1000:0894  83c408               ADD SP,0x8
1000:0897  0bc0                 OR AX,AX
1000:0899  7410                 JZ 0x1000:08ab
1000:089b  ff7608               PUSH word ptr [BP + 0x8]
1000:089e  ff7606               PUSH word ptr [BP + 0x6]
1000:08a1  e8d000               CALL 0x1000:0974
1000:08a4  83c404               ADD SP,0x4
1000:08a7  0bc0                 OR AX,AX
1000:08a9  75bf                 JNZ 0x1000:086a
1000:08ab  ff7608               PUSH word ptr [BP + 0x8]
1000:08ae  ff7606               PUSH word ptr [BP + 0x6]
1000:08b1  1e                   PUSH DS
1000:08b2  68b400               PUSH 0xb4
1000:08b5  9a7000b810           CALLF 0x10b8:0070
1000:08ba  ff7608               PUSH word ptr [BP + 0x8]
1000:08bd  ff7606               PUSH word ptr [BP + 0x6]
1000:08c0  ff760c               PUSH word ptr [BP + 0xc]
1000:08c3  ff760a               PUSH word ptr [BP + 0xa]
1000:08c6  6a03                 PUSH 0x3
1000:08c8  e83d00               CALL 0x1000:0908
1000:08cb  83c40a               ADD SP,0xa
1000:08ce  8946fc               MOV word ptr [BP + -0x4],AX
1000:08d1  0bc0                 OR AX,AX
1000:08d3  7d17                 JGE 0x1000:08ec
1000:08d5  ff7608               PUSH word ptr [BP + 0x8]
1000:08d8  ff7606               PUSH word ptr [BP + 0x6]
1000:08db  ff760c               PUSH word ptr [BP + 0xc]
1000:08de  ff760a               PUSH word ptr [BP + 0xa]
1000:08e1  6a04                 PUSH 0x4
1000:08e3  e82200               CALL 0x1000:0908
1000:08e6  83c40a               ADD SP,0xa
1000:08e9  8946fc               MOV word ptr [BP + -0x4],AX
1000:08ec  0bc0                 OR AX,AX
1000:08ee  7c03                 JL 0x1000:08f3
1000:08f0  e977ff               JMP 0x1000:086a
1000:08f3  6a00                 PUSH 0x0
1000:08f5  6a00                 PUSH 0x0
1000:08f7  680f08               PUSH 0x80f
1000:08fa  e8af04               CALL 0x1000:0dac
1000:08fd  33c0                 XOR AX,AX
1000:08ff  8d66fe               LEA SP,[BP + -0x2]
1000:0902  1f                   POP DS
1000:0903  5d                   POP BP
1000:0904  4d                   DEC BP
1000:0905  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_0908 entry=1000:0908 sig=undefined2 __cdecl16near FUN_1000_0908(int param_1, uint param_2, undefined2 param_3, byte * param_4)
1000:0908  c8040000             ENTER 0x4,0x0
1000:090c  c45e0a               LES BX,[BP + 0xa]
1000:090f  26c60700             MOV byte ptr ES:[BX],0x0
1000:0913  26c647013a           MOV byte ptr ES:[BX + 0x1],0x3a
1000:0918  26c647025c           MOV byte ptr ES:[BX + 0x2],0x5c
1000:091d  26c6470300           MOV byte ptr ES:[BX + 0x3],0x0
1000:0922  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:0927  eb03                 JMP 0x1000:092c
1000:0929  ff46fe               INC word ptr [BP + -0x2]
1000:092c  837efe1a             CMP word ptr [BP + -0x2],0x1a
1000:0930  7d3d                 JGE 0x1000:096f
1000:0932  ff76fe               PUSH word ptr [BP + -0x2]
1000:0935  e81001               CALL 0x1000:0a48
1000:0938  5b                   POP BX
1000:0939  3b4604               CMP AX,word ptr [BP + 0x4]
1000:093c  75eb                 JNZ 0x1000:0929
1000:093e  8a46fe               MOV AL,byte ptr [BP + -0x2]
1000:0941  0461                 ADD AL,0x61
1000:0943  c45e0a               LES BX,[BP + 0xa]
1000:0946  268807               MOV byte ptr ES:[BX],AL
1000:0949  ff7608               PUSH word ptr [BP + 0x8]
1000:094c  ff7606               PUSH word ptr [BP + 0x6]
1000:094f  06                   PUSH ES
1000:0950  53                   PUSH BX
1000:0951  e89200               CALL 0x1000:09e6
1000:0954  83c408               ADD SP,0x8
1000:0957  0bc0                 OR AX,AX
1000:0959  74ce                 JZ 0x1000:0929
1000:095b  ff760c               PUSH word ptr [BP + 0xc]
1000:095e  ff760a               PUSH word ptr [BP + 0xa]
1000:0961  e81000               CALL 0x1000:0974
1000:0964  83c404               ADD SP,0x4
1000:0967  0bc0                 OR AX,AX
1000:0969  74be                 JZ 0x1000:0929
1000:096b  33c0                 XOR AX,AX
1000:096d  c9                   LEAVE
1000:096e  c3                   RET
1000:096f  b8ffff               MOV AX,0xffff
1000:0972  c9                   LEAVE
1000:0973  c3                   RET

; ==== FUNCTION FUN_1000_0974 entry=1000:0974 sig=undefined2 __cdecl16near FUN_1000_0974(undefined2 param_1, undefined2 param_2)
1000:0974  c81c0100             ENTER 0x11c,0x0
1000:0978  8d866eff             LEA AX,[BP + 0xff6e]
1000:097c  16                   PUSH SS
1000:097d  50                   PUSH AX
1000:097e  ff7606               PUSH word ptr [BP + 0x6]
1000:0981  ff7604               PUSH word ptr [BP + 0x4]
1000:0984  9a7000b810           CALLF 0x10b8:0070
1000:0989  8d866eff             LEA AX,[BP + 0xff6e]
1000:098d  16                   PUSH SS
1000:098e  50                   PUSH AX
1000:098f  90                   NOP
1000:0990  0e                   PUSH CS
1000:0991  e86e05               CALL 0x1000:0f02
1000:0994  8d866eff             LEA AX,[BP + 0xff6e]
1000:0998  16                   PUSH SS
1000:0999  50                   PUSH AX
1000:099a  1e                   PUSH DS
1000:099b  68b500               PUSH 0xb5
1000:099e  9a7400b810           CALLF 0x10b8:0074
1000:09a3  8d866eff             LEA AX,[BP + 0xff6e]
1000:09a7  16                   PUSH SS
1000:09a8  50                   PUSH AX
1000:09a9  8d86e6fe             LEA AX,[BP + 0xfee6]
1000:09ad  16                   PUSH SS
1000:09ae  50                   PUSH AX
1000:09af  680210               PUSH 0x1002
1000:09b2  9a5c00b810           CALLF 0x10b8:005c
1000:09b7  8986e4fe             MOV word ptr [BP + 0xfee4],AX
1000:09bb  0bc0                 OR AX,AX
1000:09bd  7d04                 JGE 0x1000:09c3
1000:09bf  33c0                 XOR AX,AX
1000:09c1  c9                   LEAVE
1000:09c2  c3                   RET
1000:09c3  50                   PUSH AX
1000:09c4  9a6000b810           CALLF 0x10b8:0060
1000:09c9  8d866eff             LEA AX,[BP + 0xff6e]
1000:09cd  16                   PUSH SS
1000:09ce  50                   PUSH AX
1000:09cf  8d86e6fe             LEA AX,[BP + 0xfee6]
1000:09d3  16                   PUSH SS
1000:09d4  50                   PUSH AX
1000:09d5  680002               PUSH 0x200
1000:09d8  9a5c00b810           CALLF 0x10b8:005c
1000:09dd  8986e4fe             MOV word ptr [BP + 0xfee4],AX
1000:09e1  b80100               MOV AX,0x1
1000:09e4  c9                   LEAVE
1000:09e5  c3                   RET

; ==== FUNCTION FUN_1000_09e6 entry=1000:09e6 sig=undefined2 __cdecl16near FUN_1000_09e6(byte * param_1, uint param_2, undefined2 param_3)
1000:09e6  c80e0000             ENTER 0xe,0x0
1000:09ea  c45e04               LES BX,[BP + 0x4]
1000:09ed  268a07               MOV AL,byte ptr ES:[BX]
1000:09f0  2ae4                 SUB AH,AH
1000:09f2  2d4000               SUB AX,0x40
1000:09f5  8946f6               MOV word ptr [BP + -0xa],AX
1000:09f8  3d1a00               CMP AX,0x1a
1000:09fb  7606                 JBE 0x1000:0a03
1000:09fd  2d2000               SUB AX,0x20
1000:0a00  8946f6               MOV word ptr [BP + -0xa],AX
1000:0a03  0bc0                 OR AX,AX
1000:0a05  7416                 JZ 0x1000:0a1d
1000:0a07  3d1a00               CMP AX,0x1a
1000:0a0a  7711                 JA 0x1000:0a1d
1000:0a0c  8d46f8               LEA AX,[BP + -0x8]
1000:0a0f  50                   PUSH AX
1000:0a10  ff76f6               PUSH word ptr [BP + -0xa]
1000:0a13  e8ea46               CALL 0x1000:5100
1000:0a16  83c404               ADD SP,0x4
1000:0a19  0bc0                 OR AX,AX
1000:0a1b  7404                 JZ 0x1000:0a21
1000:0a1d  33c0                 XOR AX,AX
1000:0a1f  c9                   LEAVE
1000:0a20  c3                   RET
1000:0a21  6a00                 PUSH 0x0
1000:0a23  ff76fe               PUSH word ptr [BP + -0x2]
1000:0a26  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0a29  f766fc               MUL word ptr [BP + -0x4]
1000:0a2c  52                   PUSH DX
1000:0a2d  50                   PUSH AX
1000:0a2e  e80d47               CALL 0x1000:513e
1000:0a31  8946f2               MOV word ptr [BP + -0xe],AX
1000:0a34  8956f4               MOV word ptr [BP + -0xc],DX
1000:0a37  3b560a               CMP DX,word ptr [BP + 0xa]
1000:0a3a  72e1                 JC 0x1000:0a1d
1000:0a3c  7705                 JA 0x1000:0a43
1000:0a3e  3b4608               CMP AX,word ptr [BP + 0x8]
1000:0a41  76da                 JBE 0x1000:0a1d
1000:0a43  b80100               MOV AX,0x1
1000:0a46  c9                   LEAVE
1000:0a47  c3                   RET

; ==== FUNCTION FUN_1000_0a48 entry=1000:0a48 sig=undefined __cdecl16near FUN_1000_0a48(void)
1000:0a48  55                   PUSH BP
1000:0a49  8bec                 MOV BP,SP
1000:0a4b  ff7604               PUSH word ptr [BP + 0x4]
1000:0a4e  9aa000b810           CALLF 0x10b8:00a0
1000:0a53  c9                   LEAVE
1000:0a54  c3                   RET
; undefined 1 bytes at 1000:0a55

; ==== FUNCTION FUN_1000_0a56 entry=1000:0a56 sig=undefined2 __cdecl16near FUN_1000_0a56(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5)
1000:0a56  c82a0100             ENTER 0x12a,0x0
1000:0a5a  8d866eff             LEA AX,[BP + 0xff6e]
1000:0a5e  16                   PUSH SS
1000:0a5f  50                   PUSH AX
1000:0a60  ff7606               PUSH word ptr [BP + 0x6]
1000:0a63  ff7604               PUSH word ptr [BP + 0x4]
1000:0a66  9a7000b810           CALLF 0x10b8:0070
1000:0a6b  8d866eff             LEA AX,[BP + 0xff6e]
1000:0a6f  16                   PUSH SS
1000:0a70  50                   PUSH AX
1000:0a71  90                   NOP
1000:0a72  0e                   PUSH CS
1000:0a73  e88c04               CALL 0x1000:0f02
1000:0a76  8d866eff             LEA AX,[BP + 0xff6e]
1000:0a7a  16                   PUSH SS
1000:0a7b  50                   PUSH AX
1000:0a7c  ff760c               PUSH word ptr [BP + 0xc]
1000:0a7f  ff760a               PUSH word ptr [BP + 0xa]
1000:0a82  9a7400b810           CALLF 0x10b8:0074
1000:0a87  8d866eff             LEA AX,[BP + 0xff6e]
1000:0a8b  16                   PUSH SS
1000:0a8c  50                   PUSH AX
1000:0a8d  8d86dcfe             LEA AX,[BP + 0xfedc]
1000:0a91  16                   PUSH SS
1000:0a92  50                   PUSH AX
1000:0a93  684210               PUSH 0x1042
1000:0a96  9a5c00b810           CALLF 0x10b8:005c
1000:0a9b  8986dafe             MOV word ptr [BP + 0xfeda],AX
1000:0a9f  0bc0                 OR AX,AX
1000:0aa1  7d04                 JGE 0x1000:0aa7
1000:0aa3  33c0                 XOR AX,AX
1000:0aa5  c9                   LEAVE
1000:0aa6  c3                   RET
1000:0aa7  ff7608               PUSH word ptr [BP + 0x8]
1000:0aaa  8d8664ff             LEA AX,[BP + 0xff64]
1000:0aae  16                   PUSH SS
1000:0aaf  50                   PUSH AX
1000:0ab0  6a0a                 PUSH 0xa
1000:0ab2  90                   NOP
1000:0ab3  0e                   PUSH CS
1000:0ab4  e80bfa               CALL 0x1000:04c2
1000:0ab7  8d8664ff             LEA AX,[BP + 0xff64]
1000:0abb  50                   PUSH AX
1000:0abc  e86d45               CALL 0x1000:502c
1000:0abf  5b                   POP BX
1000:0ac0  8986d6fe             MOV word ptr [BP + 0xfed6],AX
1000:0ac4  c786d8fe0000         MOV word ptr [BP + 0xfed8],0x0
1000:0aca  eb04                 JMP 0x1000:0ad0
1000:0acc  ff86d8fe             INC word ptr [BP + 0xfed8]
1000:0ad0  8b86d8fe             MOV AX,word ptr [BP + 0xfed8]
1000:0ad4  3986d6fe             CMP word ptr [BP + 0xfed6],AX
1000:0ad8  7e3a                 JLE 0x1000:0b14
1000:0ada  ff7606               PUSH word ptr [BP + 0x6]
1000:0add  ff7604               PUSH word ptr [BP + 0x4]
1000:0ae0  034608               ADD AX,word ptr [BP + 0x8]
1000:0ae3  50                   PUSH AX
1000:0ae4  8b86dafe             MOV AX,word ptr [BP + 0xfeda]
1000:0ae8  99                   CWD
1000:0ae9  52                   PUSH DX
1000:0aea  50                   PUSH AX
1000:0aeb  e88603               CALL 0x1000:0e74
1000:0aee  83c40a               ADD SP,0xa
1000:0af1  0bc0                 OR AX,AX
1000:0af3  75d7                 JNZ 0x1000:0acc
1000:0af5  ffb6dafe             PUSH word ptr [BP + 0xfeda]
1000:0af9  9a6000b810           CALLF 0x10b8:0060
1000:0afe  8d866eff             LEA AX,[BP + 0xff6e]
1000:0b02  16                   PUSH SS
1000:0b03  50                   PUSH AX
1000:0b04  8d86dcfe             LEA AX,[BP + 0xfedc]
1000:0b08  16                   PUSH SS
1000:0b09  50                   PUSH AX
1000:0b0a  680002               PUSH 0x200
1000:0b0d  9a5c00b810           CALLF 0x10b8:005c
1000:0b12  eb8f                 JMP 0x1000:0aa3
1000:0b14  ffb6dafe             PUSH word ptr [BP + 0xfeda]
1000:0b18  9a6000b810           CALLF 0x10b8:0060
1000:0b1d  b80100               MOV AX,0x1
1000:0b20  c9                   LEAVE
1000:0b21  c3                   RET

; ==== FUNCTION FUN_1000_0b22 entry=1000:0b22 sig=undefined2 __cdecl16near FUN_1000_0b22(undefined2 param_1, int param_2)
1000:0b22  c8920000             ENTER 0x92,0x0
1000:0b26  1e                   PUSH DS
1000:0b27  68c200               PUSH 0xc2
1000:0b2a  685802               PUSH 0x258
1000:0b2d  ff7606               PUSH word ptr [BP + 0x6]
1000:0b30  ff7604               PUSH word ptr [BP + 0x4]
1000:0b33  e820ff               CALL 0x1000:0a56
1000:0b36  83c40a               ADD SP,0xa
1000:0b39  0bc0                 OR AX,AX
1000:0b3b  750f                 JNZ 0x1000:0b4c
1000:0b3d  50                   PUSH AX
1000:0b3e  50                   PUSH AX
1000:0b3f  681008               PUSH 0x810
1000:0b42  e86702               CALL 0x1000:0dac
1000:0b45  83c406               ADD SP,0x6
1000:0b48  33c0                 XOR AX,AX
1000:0b4a  c9                   LEAVE
1000:0b4b  c3                   RET
1000:0b4c  833e360e00           CMP word ptr [0xe36],0x0
1000:0b51  750c                 JNZ 0x1000:0b5f
1000:0b53  8d866eff             LEA AX,[BP + 0xff6e]
1000:0b57  16                   PUSH SS
1000:0b58  50                   PUSH AX
1000:0b59  1e                   PUSH DS
1000:0b5a  68cf00               PUSH 0xcf
1000:0b5d  eb0a                 JMP 0x1000:0b69
1000:0b5f  8d866eff             LEA AX,[BP + 0xff6e]
1000:0b63  16                   PUSH SS
1000:0b64  50                   PUSH AX
1000:0b65  1e                   PUSH DS
1000:0b66  68dc00               PUSH 0xdc
1000:0b69  9a7000b810           CALLF 0x10b8:0070
1000:0b6e  8d866eff             LEA AX,[BP + 0xff6e]
1000:0b72  16                   PUSH SS
1000:0b73  50                   PUSH AX
1000:0b74  68f401               PUSH 0x1f4
1000:0b77  ff7606               PUSH word ptr [BP + 0x6]
1000:0b7a  ff7604               PUSH word ptr [BP + 0x4]
1000:0b7d  e8d6fe               CALL 0x1000:0a56
1000:0b80  83c40a               ADD SP,0xa
1000:0b83  0bc0                 OR AX,AX
1000:0b85  7507                 JNZ 0x1000:0b8e
1000:0b87  50                   PUSH AX
1000:0b88  50                   PUSH AX
1000:0b89  681108               PUSH 0x811
1000:0b8c  ebb4                 JMP 0x1000:0b42
1000:0b8e  b80100               MOV AX,0x1
1000:0b91  c9                   LEAVE
1000:0b92  c3                   RET
; undefined 1 bytes at 1000:0b93

; ==== FUNCTION FUN_1000_0b94 entry=1000:0b94 sig=byte * __stdcall16far FUN_1000_0b94(byte * param_1, byte * param_2)
1000:0b94  8cd8                 MOV AX,DS
1000:0b96  90                   NOP
1000:0b97  45                   INC BP
1000:0b98  55                   PUSH BP
1000:0b99  8bec                 MOV BP,SP
1000:0b9b  1e                   PUSH DS
1000:0b9c  8ed8                 MOV AX,DS
1000:0b9e  83ec08               SUB SP,0x8
1000:0ba1  56                   PUSH SI
1000:0ba2  c45e06               LES BX,[BP + 0x6]
1000:0ba5  895ef8               MOV word ptr [BP + -0x8],BX
1000:0ba8  8c46fa               MOV word ptr [BP + -0x6],ES
1000:0bab  268a07               MOV AL,byte ptr ES:[BX]
1000:0bae  8846fc               MOV byte ptr [BP + -0x4],AL
1000:0bb1  3c22                 CMP AL,0x22
1000:0bb3  740b                 JZ 0x1000:0bc0
1000:0bb5  3c27                 CMP AL,0x27
1000:0bb7  7407                 JZ 0x1000:0bc0
1000:0bb9  c646fc20             MOV byte ptr [BP + -0x4],0x20
1000:0bbd  e9b800               JMP 0x1000:0c78
1000:0bc0  268a07               MOV AL,byte ptr ES:[BX]
1000:0bc3  c4760a               LES SI,[BP + 0xa]
1000:0bc6  268804               MOV byte ptr ES:[SI],AL
1000:0bc9  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0bcc  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0bcf  83c301               ADD BX,0x1
1000:0bd2  83d100               ADC CX,0x0
1000:0bd5  8ec1                 MOV CX,ES
1000:0bd7  268a07               MOV AL,byte ptr ES:[BX]
1000:0bda  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0bdd  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0be0  8bd9                 MOV BX,CX
1000:0be2  8bf2                 MOV SI,DX
1000:0be4  83c301               ADD BX,0x1
1000:0be7  83d600               ADC SI,0x0
1000:0bea  8ec6                 MOV SI,ES
1000:0bec  268807               MOV byte ptr ES:[BX],AL
1000:0bef  ff7608               PUSH word ptr [BP + 0x8]
1000:0bf2  ff7606               PUSH word ptr [BP + 0x6]
1000:0bf5  9aa401b810           CALLF 0x10b8:01a4
1000:0bfa  894606               MOV word ptr [BP + 0x6],AX
1000:0bfd  895608               MOV word ptr [BP + 0x8],DX
1000:0c00  ff760c               PUSH word ptr [BP + 0xc]
1000:0c03  ff760a               PUSH word ptr [BP + 0xa]
1000:0c06  9aa401b810           CALLF 0x10b8:01a4
1000:0c0b  89460a               MOV word ptr [BP + 0xa],AX
1000:0c0e  89560c               MOV word ptr [BP + 0xc],DX
1000:0c11  eb65                 JMP 0x1000:0c78
1000:0c13  8a46fc               MOV AL,byte ptr [BP + -0x4]
1000:0c16  98                   CBW
1000:0c17  268a0f               MOV CL,byte ptr ES:[BX]
1000:0c1a  8bd1                 MOV DX,CX
1000:0c1c  2aed                 SUB CH,CH
1000:0c1e  3bc8                 CMP CX,AX
1000:0c20  745f                 JZ 0x1000:0c81
1000:0c22  c4760a               LES SI,[BP + 0xa]
1000:0c25  268814               MOV byte ptr ES:[SI],DL
1000:0c28  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0c2b  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0c2e  83c301               ADD BX,0x1
1000:0c31  83d100               ADC CX,0x0
1000:0c34  8ec1                 MOV CX,ES
1000:0c36  268a07               MOV AL,byte ptr ES:[BX]
1000:0c39  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0c3c  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0c3f  8bd9                 MOV BX,CX
1000:0c41  8bf2                 MOV SI,DX
1000:0c43  83c301               ADD BX,0x1
1000:0c46  83d600               ADC SI,0x0
1000:0c49  8ec6                 MOV SI,ES
1000:0c4b  268807               MOV byte ptr ES:[BX],AL
1000:0c4e  ff7608               PUSH word ptr [BP + 0x8]
1000:0c51  ff7606               PUSH word ptr [BP + 0x6]
1000:0c54  9aa401b810           CALLF 0x10b8:01a4
1000:0c59  894606               MOV word ptr [BP + 0x6],AX
1000:0c5c  895608               MOV word ptr [BP + 0x8],DX
1000:0c5f  ff760c               PUSH word ptr [BP + 0xc]
1000:0c62  ff760a               PUSH word ptr [BP + 0xa]
1000:0c65  9aa401b810           CALLF 0x10b8:01a4
1000:0c6a  8ec2                 MOV DX,ES
1000:0c6c  8bd8                 MOV BX,AX
1000:0c6e  895e0a               MOV word ptr [BP + 0xa],BX
1000:0c71  8c460c               MOV word ptr [BP + 0xc],ES
1000:0c74  26c60700             MOV byte ptr ES:[BX],0x0
1000:0c78  c45e06               LES BX,[BP + 0x6]
1000:0c7b  26803f00             CMP byte ptr ES:[BX],0x0
1000:0c7f  7592                 JNZ 0x1000:0c13
1000:0c81  807efc22             CMP byte ptr [BP + -0x4],0x22
1000:0c85  7506                 JNZ 0x1000:0c8d
1000:0c87  26803f22             CMP byte ptr ES:[BX],0x22
1000:0c8b  740c                 JZ 0x1000:0c99
1000:0c8d  807efc27             CMP byte ptr [BP + -0x4],0x27
1000:0c91  7561                 JNZ 0x1000:0cf4
1000:0c93  26803f27             CMP byte ptr ES:[BX],0x27
1000:0c97  755b                 JNZ 0x1000:0cf4
1000:0c99  268a07               MOV AL,byte ptr ES:[BX]
1000:0c9c  c4760a               LES SI,[BP + 0xa]
1000:0c9f  268804               MOV byte ptr ES:[SI],AL
1000:0ca2  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0ca5  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0ca8  83c301               ADD BX,0x1
1000:0cab  83d100               ADC CX,0x0
1000:0cae  8ec1                 MOV CX,ES
1000:0cb0  268a07               MOV AL,byte ptr ES:[BX]
1000:0cb3  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0cb6  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0cb9  8bd9                 MOV BX,CX
1000:0cbb  8bf2                 MOV SI,DX
1000:0cbd  83c301               ADD BX,0x1
1000:0cc0  83d600               ADC SI,0x0
1000:0cc3  8ec6                 MOV SI,ES
1000:0cc5  268807               MOV byte ptr ES:[BX],AL
1000:0cc8  ff7608               PUSH word ptr [BP + 0x8]
1000:0ccb  ff7606               PUSH word ptr [BP + 0x6]
1000:0cce  9aa401b810           CALLF 0x10b8:01a4
1000:0cd3  894606               MOV word ptr [BP + 0x6],AX
1000:0cd6  895608               MOV word ptr [BP + 0x8],DX
1000:0cd9  ff760c               PUSH word ptr [BP + 0xc]
1000:0cdc  ff760a               PUSH word ptr [BP + 0xa]
1000:0cdf  9aa401b810           CALLF 0x10b8:01a4
1000:0ce4  8ec2                 MOV DX,ES
1000:0ce6  8bd8                 MOV BX,AX
1000:0ce8  895e0a               MOV word ptr [BP + 0xa],BX
1000:0ceb  8c460c               MOV word ptr [BP + 0xc],ES
1000:0cee  26c60700             MOV byte ptr ES:[BX],0x0
1000:0cf2  eb27                 JMP 0x1000:0d1b
1000:0cf4  807efc22             CMP byte ptr [BP + -0x4],0x22
1000:0cf8  7506                 JNZ 0x1000:0d00
1000:0cfa  26803f00             CMP byte ptr ES:[BX],0x0
1000:0cfe  740c                 JZ 0x1000:0d0c
1000:0d00  807efc27             CMP byte ptr [BP + -0x4],0x27
1000:0d04  7515                 JNZ 0x1000:0d1b
1000:0d06  26803f00             CMP byte ptr ES:[BX],0x0
1000:0d0a  750f                 JNZ 0x1000:0d1b
1000:0d0c  ff76fa               PUSH word ptr [BP + -0x6]
1000:0d0f  ff76f8               PUSH word ptr [BP + -0x8]
1000:0d12  681208               PUSH 0x812
1000:0d15  e89400               CALL 0x1000:0dac
1000:0d18  83c406               ADD SP,0x6
1000:0d1b  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0d1e  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0d21  5e                   POP SI
1000:0d22  8d66fe               LEA SP,[BP + -0x2]
1000:0d25  1f                   POP DS
1000:0d26  5d                   POP BP
1000:0d27  4d                   DEC BP
1000:0d28  ca0800               RETF 0x8
; undefined 1 bytes at 1000:0d2b

; ==== FUNCTION FUN_1000_0d2c entry=1000:0d2c sig=undefined2 __stdcall16far FUN_1000_0d2c(undefined2 param_1, undefined2 param_2)
1000:0d2c  8cd8                 MOV AX,DS
1000:0d2e  90                   NOP
1000:0d2f  45                   INC BP
1000:0d30  55                   PUSH BP
1000:0d31  8bec                 MOV BP,SP
1000:0d33  1e                   PUSH DS
1000:0d34  8ed8                 MOV AX,DS
1000:0d36  81ec1c01             SUB SP,0x11c
1000:0d3a  ff7608               PUSH word ptr [BP + 0x8]
1000:0d3d  ff7606               PUSH word ptr [BP + 0x6]
1000:0d40  8d8676ff             LEA AX,[BP + 0xff76]
1000:0d44  16                   PUSH SS
1000:0d45  50                   PUSH AX
1000:0d46  680040               PUSH 0x4000
1000:0d49  9a5c00b810           CALLF 0x10b8:005c
1000:0d4e  0bc0                 OR AX,AX
1000:0d50  7d4e                 JGE 0x1000:0da0
1000:0d52  833e920e00           CMP word ptr [0xe92],0x0
1000:0d57  7404                 JZ 0x1000:0d5d
1000:0d59  33c0                 XOR AX,AX
1000:0d5b  eb46                 JMP 0x1000:0da3
1000:0d5d  ff7608               PUSH word ptr [BP + 0x8]
1000:0d60  ff7606               PUSH word ptr [BP + 0x6]
1000:0d63  8d86e4fe             LEA AX,[BP + 0xfee4]
1000:0d67  16                   PUSH SS
1000:0d68  50                   PUSH AX
1000:0d69  90                   NOP
1000:0d6a  0e                   PUSH CS
1000:0d6b  e81c02               CALL 0x1000:0f8a
1000:0d6e  8d86e4fe             LEA AX,[BP + 0xfee4]
1000:0d72  16                   PUSH SS
1000:0d73  50                   PUSH AX
1000:0d74  90                   NOP
1000:0d75  0e                   PUSH CS
1000:0d76  e88901               CALL 0x1000:0f02
1000:0d79  8d86e4fe             LEA AX,[BP + 0xfee4]
1000:0d7d  16                   PUSH SS
1000:0d7e  50                   PUSH AX
1000:0d7f  1e                   PUSH DS
1000:0d80  68e900               PUSH 0xe9
1000:0d83  9a7400b810           CALLF 0x10b8:0074
1000:0d88  8d86e4fe             LEA AX,[BP + 0xfee4]
1000:0d8c  16                   PUSH SS
1000:0d8d  50                   PUSH AX
1000:0d8e  8d8676ff             LEA AX,[BP + 0xff76]
1000:0d92  16                   PUSH SS
1000:0d93  50                   PUSH AX
1000:0d94  680040               PUSH 0x4000
1000:0d97  9a5c00b810           CALLF 0x10b8:005c
1000:0d9c  0bc0                 OR AX,AX
1000:0d9e  7eb9                 JLE 0x1000:0d59
1000:0da0  b80100               MOV AX,0x1
1000:0da3  8d66fe               LEA SP,[BP + -0x2]
1000:0da6  1f                   POP DS
1000:0da7  5d                   POP BP
1000:0da8  4d                   DEC BP
1000:0da9  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_0dac entry=1000:0dac sig=undefined2 __cdecl16near FUN_1000_0dac(int param_1, undefined2 param_2, undefined2 param_3)
1000:0dac  c8020300             ENTER 0x302,0x0
1000:0db0  68d007               PUSH 0x7d0
1000:0db3  8d46b0               LEA AX,[BP + -0x50]
1000:0db6  16                   PUSH SS
1000:0db7  50                   PUSH AX
1000:0db8  6a50                 PUSH 0x50
1000:0dba  90                   NOP
1000:0dbb  0e                   PUSH CS
1000:0dbc  e803f7               CALL 0x1000:04c2
1000:0dbf  ff7604               PUSH word ptr [BP + 0x4]
1000:0dc2  8d8690fd             LEA AX,[BP + 0xfd90]
1000:0dc6  16                   PUSH SS
1000:0dc7  50                   PUSH AX
1000:0dc8  68f400               PUSH 0xf4
1000:0dcb  90                   NOP
1000:0dcc  0e                   PUSH CS
1000:0dcd  e8f2f6               CALL 0x1000:04c2
1000:0dd0  8d8684fe             LEA AX,[BP + 0xfe84]
1000:0dd4  16                   PUSH SS
1000:0dd5  50                   PUSH AX
1000:0dd6  8d8690fd             LEA AX,[BP + 0xfd90]
1000:0dda  16                   PUSH SS
1000:0ddb  50                   PUSH AX
1000:0ddc  9a7000b810           CALLF 0x10b8:0070
1000:0de1  8b4604               MOV AX,word ptr [BP + 0x4]
1000:0de4  2d0d08               SUB AX,0x80d
1000:0de7  7411                 JZ 0x1000:0dfa
1000:0de9  48                   DEC AX
1000:0dea  7c0a                 JL 0x1000:0df6
1000:0dec  7008                 JO 0x1000:0df6
1000:0dee  2d0300               SUB AX,0x3
1000:0df1  7e61                 JLE 0x1000:0e54
1000:0df3  48                   DEC AX
1000:0df4  7456                 JZ 0x1000:0e4c
1000:0df6  33c0                 XOR AX,AX
1000:0df8  c9                   LEAVE
1000:0df9  c3                   RET
1000:0dfa  8d86fefc             LEA AX,[BP + 0xfcfe]
1000:0dfe  16                   PUSH SS
1000:0dff  50                   PUSH AX
1000:0e00  ff7608               PUSH word ptr [BP + 0x8]
1000:0e03  ff7606               PUSH word ptr [BP + 0x6]
1000:0e06  9a7000b810           CALLF 0x10b8:0070
1000:0e0b  833e920e00           CMP word ptr [0xe92],0x0
1000:0e10  751e                 JNZ 0x1000:0e30
1000:0e12  8d86fefc             LEA AX,[BP + 0xfcfe]
1000:0e16  16                   PUSH SS
1000:0e17  50                   PUSH AX
1000:0e18  1e                   PUSH DS
1000:0e19  68f500               PUSH 0xf5
1000:0e1c  9a7400b810           CALLF 0x10b8:0074
1000:0e21  8d86fefc             LEA AX,[BP + 0xfcfe]
1000:0e25  16                   PUSH SS
1000:0e26  50                   PUSH AX
1000:0e27  1e                   PUSH DS
1000:0e28  68f700               PUSH 0xf7
1000:0e2b  9a7400b810           CALLF 0x10b8:0074
1000:0e30  8d86fefc             LEA AX,[BP + 0xfcfe]
1000:0e34  16                   PUSH SS
1000:0e35  50                   PUSH AX
1000:0e36  8d8690fd             LEA AX,[BP + 0xfd90]
1000:0e3a  16                   PUSH SS
1000:0e3b  50                   PUSH AX
1000:0e3c  8d8684fe             LEA AX,[BP + 0xfe84]
1000:0e40  16                   PUSH SS
1000:0e41  50                   PUSH AX
1000:0e42  9a9801b810           CALLF 0x10b8:0198
1000:0e47  83c40c               ADD SP,0xc
1000:0e4a  eb08                 JMP 0x1000:0e54
1000:0e4c  ff7608               PUSH word ptr [BP + 0x8]
1000:0e4f  ff7606               PUSH word ptr [BP + 0x6]
1000:0e52  ebe2                 JMP 0x1000:0e36
1000:0e54  c706680e0100         MOV word ptr [0xe68],0x1
1000:0e5a  6a00                 PUSH 0x0
1000:0e5c  8d8684fe             LEA AX,[BP + 0xfe84]
1000:0e60  16                   PUSH SS
1000:0e61  50                   PUSH AX
1000:0e62  8d46b0               LEA AX,[BP + -0x50]
1000:0e65  16                   PUSH SS
1000:0e66  50                   PUSH AX
1000:0e67  6a10                 PUSH 0x10
1000:0e69  9afc00b810           CALLF 0x10b8:00fc
1000:0e6e  b80100               MOV AX,0x1
1000:0e71  c9                   LEAVE
1000:0e72  c3                   RET
; undefined 1 bytes at 1000:0e73

; ==== FUNCTION FUN_1000_0e74 entry=1000:0e74 sig=undefined2 __cdecl16near FUN_1000_0e74(undefined2 param_1, undefined2 param_2, int param_3)
1000:0e74  c80c0000             ENTER 0xc,0x0
1000:0e78  6a00                 PUSH 0x0
1000:0e7a  6a00                 PUSH 0x0
1000:0e7c  680afa               PUSH -0x5f6
1000:0e7f  90                   NOP
1000:0e80  0e                   PUSH CS
1000:0e81  e89602               CALL 0x1000:111a
1000:0e84  8946fc               MOV word ptr [BP + -0x4],AX
1000:0e87  8956fe               MOV word ptr [BP + -0x2],DX
1000:0e8a  0bd0                 OR DX,AX
1000:0e8c  7504                 JNZ 0x1000:0e92
1000:0e8e  33c0                 XOR AX,AX
1000:0e90  c9                   LEAVE
1000:0e91  c3                   RET
1000:0e92  ff76fe               PUSH word ptr [BP + -0x2]
1000:0e95  50                   PUSH AX
1000:0e96  ff366e0e             PUSH word ptr [0xe6e]
1000:0e9a  6a00                 PUSH 0x0
1000:0e9c  68b80b               PUSH 0xbb8
1000:0e9f  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0ea2  99                   CWD
1000:0ea3  52                   PUSH DX
1000:0ea4  50                   PUSH AX
1000:0ea5  90                   NOP
1000:0ea6  0e                   PUSH CS
1000:0ea7  e80a04               CALL 0x1000:12b4
1000:0eaa  0bc0                 OR AX,AX
1000:0eac  7437                 JZ 0x1000:0ee5
1000:0eae  ff76fe               PUSH word ptr [BP + -0x2]
1000:0eb1  ff76fc               PUSH word ptr [BP + -0x4]
1000:0eb4  8d46f8               LEA AX,[BP + -0x8]
1000:0eb7  16                   PUSH SS
1000:0eb8  50                   PUSH AX
1000:0eb9  90                   NOP
1000:0eba  0e                   PUSH CS
1000:0ebb  e8b403               CALL 0x1000:1272
1000:0ebe  8946f4               MOV word ptr [BP + -0xc],AX
1000:0ec1  8956f6               MOV word ptr [BP + -0xa],DX
1000:0ec4  ff7604               PUSH word ptr [BP + 0x4]
1000:0ec7  6a00                 PUSH 0x0
1000:0ec9  6a00                 PUSH 0x0
1000:0ecb  6a02                 PUSH 0x2
1000:0ecd  9a6800b810           CALLF 0x10b8:0068
1000:0ed2  ff7604               PUSH word ptr [BP + 0x4]
1000:0ed5  ff76f6               PUSH word ptr [BP + -0xa]
1000:0ed8  ff76f4               PUSH word ptr [BP + -0xc]
1000:0edb  ff76f8               PUSH word ptr [BP + -0x8]
1000:0ede  9a6c00b810           CALLF 0x10b8:006c
1000:0ee3  eb0d                 JMP 0x1000:0ef2
1000:0ee5  ff76fe               PUSH word ptr [BP + -0x2]
1000:0ee8  ff76fc               PUSH word ptr [BP + -0x4]
1000:0eeb  90                   NOP
1000:0eec  0e                   PUSH CS
1000:0eed  e80805               CALL 0x1000:13f8
1000:0ef0  eb9c                 JMP 0x1000:0e8e
1000:0ef2  ff76fe               PUSH word ptr [BP + -0x2]
1000:0ef5  ff76fc               PUSH word ptr [BP + -0x4]
1000:0ef8  90                   NOP
1000:0ef9  0e                   PUSH CS
1000:0efa  e8fb04               CALL 0x1000:13f8
1000:0efd  b80100               MOV AX,0x1
1000:0f00  c9                   LEAVE
1000:0f01  c3                   RET

; ==== FUNCTION FUN_1000_0f02 entry=1000:0f02 sig=undefined __stdcall16far FUN_1000_0f02(char * param_1)
1000:0f02  8cd8                 MOV AX,DS
1000:0f04  90                   NOP
1000:0f05  45                   INC BP
1000:0f06  55                   PUSH BP
1000:0f07  8bec                 MOV BP,SP
1000:0f09  1e                   PUSH DS
1000:0f0a  8ed8                 MOV AX,DS
1000:0f0c  83ec06               SUB SP,0x6
1000:0f0f  2bc0                 SUB AX,AX
1000:0f11  8946fc               MOV word ptr [BP + -0x4],AX
1000:0f14  8946fa               MOV word ptr [BP + -0x6],AX
1000:0f17  eb13                 JMP 0x1000:0f2c
1000:0f19  895efa               MOV word ptr [BP + -0x6],BX
1000:0f1c  8c46fc               MOV word ptr [BP + -0x4],ES
1000:0f1f  06                   PUSH ES
1000:0f20  53                   PUSH BX
1000:0f21  9aa401b810           CALLF 0x10b8:01a4
1000:0f26  894606               MOV word ptr [BP + 0x6],AX
1000:0f29  895608               MOV word ptr [BP + 0x8],DX
1000:0f2c  c45e06               LES BX,[BP + 0x6]
1000:0f2f  26803f00             CMP byte ptr ES:[BX],0x0
1000:0f33  75e4                 JNZ 0x1000:0f19
1000:0f35  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:0f38  0b46fa               OR AX,word ptr [BP + -0x6]
1000:0f3b  7425                 JZ 0x1000:0f62
1000:0f3d  c45efa               LES BX,[BP + -0x6]
1000:0f40  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:0f44  741c                 JZ 0x1000:0f62
1000:0f46  c45e06               LES BX,[BP + 0x6]
1000:0f49  26c6075c             MOV byte ptr ES:[BX],0x5c
1000:0f4d  06                   PUSH ES
1000:0f4e  53                   PUSH BX
1000:0f4f  9aa401b810           CALLF 0x10b8:01a4
1000:0f54  8ec2                 MOV DX,ES
1000:0f56  8bd8                 MOV BX,AX
1000:0f58  895e06               MOV word ptr [BP + 0x6],BX
1000:0f5b  8c4608               MOV word ptr [BP + 0x8],ES
1000:0f5e  26c60700             MOV byte ptr ES:[BX],0x0
1000:0f62  8d66fe               LEA SP,[BP + -0x2]
1000:0f65  1f                   POP DS
1000:0f66  5d                   POP BP
1000:0f67  4d                   DEC BP
1000:0f68  ca0400               RETF 0x4
; undefined 1 bytes at 1000:0f6b

; ==== FUNCTION FUN_1000_0f6c entry=1000:0f6c sig=undefined __stdcall16far FUN_1000_0f6c(undefined2 param_1, char * param_2, undefined2 param_3)
1000:0f6c  8cd8                 MOV AX,DS
1000:0f6e  90                   NOP
1000:0f6f  45                   INC BP
1000:0f70  55                   PUSH BP
1000:0f71  8bec                 MOV BP,SP
1000:0f73  1e                   PUSH DS
1000:0f74  8ed8                 MOV AX,DS
1000:0f76  ff760a               PUSH word ptr [BP + 0xa]
1000:0f79  ff7608               PUSH word ptr [BP + 0x8]
1000:0f7c  90                   NOP
1000:0f7d  0e                   PUSH CS
1000:0f7e  e881ff               CALL 0x1000:0f02
1000:0f81  8d66fe               LEA SP,[BP + -0x2]
1000:0f84  1f                   POP DS
1000:0f85  5d                   POP BP
1000:0f86  4d                   DEC BP
1000:0f87  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_0f8a entry=1000:0f8a sig=undefined __stdcall16far FUN_1000_0f8a(char * param_1, undefined2 param_2, undefined2 param_3)
1000:0f8a  8cd8                 MOV AX,DS
1000:0f8c  90                   NOP
1000:0f8d  45                   INC BP
1000:0f8e  55                   PUSH BP
1000:0f8f  8bec                 MOV BP,SP
1000:0f91  1e                   PUSH DS
1000:0f92  8ed8                 MOV AX,DS
1000:0f94  83ec12               SUB SP,0x12
1000:0f97  ff7608               PUSH word ptr [BP + 0x8]
1000:0f9a  ff7606               PUSH word ptr [BP + 0x6]
1000:0f9d  ff760c               PUSH word ptr [BP + 0xc]
1000:0fa0  ff760a               PUSH word ptr [BP + 0xa]
1000:0fa3  9a7000b810           CALLF 0x10b8:0070
1000:0fa8  2bc0                 SUB AX,AX
1000:0faa  8946f8               MOV word ptr [BP + -0x8],AX
1000:0fad  8946f6               MOV word ptr [BP + -0xa],AX
1000:0fb0  8946f4               MOV word ptr [BP + -0xc],AX
1000:0fb3  8946f2               MOV word ptr [BP + -0xe],AX
1000:0fb6  8946f0               MOV word ptr [BP + -0x10],AX
1000:0fb9  8946ee               MOV word ptr [BP + -0x12],AX
1000:0fbc  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0fbf  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0fc2  eb41                 JMP 0x1000:1005
1000:0fc4  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:0fc8  7512                 JNZ 0x1000:0fdc
1000:0fca  895ef6               MOV word ptr [BP + -0xa],BX
1000:0fcd  8c46f8               MOV word ptr [BP + -0x8],ES
1000:0fd0  c746f00100           MOV word ptr [BP + -0x10],0x1
1000:0fd5  c746ee0000           MOV word ptr [BP + -0x12],0x0
1000:0fda  eb1e                 JMP 0x1000:0ffa
1000:0fdc  26803f3a             CMP byte ptr ES:[BX],0x3a
1000:0fe0  7508                 JNZ 0x1000:0fea
1000:0fe2  895ef2               MOV word ptr [BP + -0xe],BX
1000:0fe5  8c46f4               MOV word ptr [BP + -0xc],ES
1000:0fe8  eb10                 JMP 0x1000:0ffa
1000:0fea  837ef000             CMP word ptr [BP + -0x10],0x0
1000:0fee  740a                 JZ 0x1000:0ffa
1000:0ff0  c746ee0100           MOV word ptr [BP + -0x12],0x1
1000:0ff5  c746f00000           MOV word ptr [BP + -0x10],0x0
1000:0ffa  ff76fc               PUSH word ptr [BP + -0x4]
1000:0ffd  ff76fa               PUSH word ptr [BP + -0x6]
1000:1000  9aa401b810           CALLF 0x10b8:01a4
1000:1005  8946fa               MOV word ptr [BP + -0x6],AX
1000:1008  8956fc               MOV word ptr [BP + -0x4],DX
1000:100b  c45efa               LES BX,[BP + -0x6]
1000:100e  26803f00             CMP byte ptr ES:[BX],0x0
1000:1012  75b0                 JNZ 0x1000:0fc4
1000:1014  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1017  0b46f6               OR AX,word ptr [BP + -0xa]
1000:101a  7511                 JNZ 0x1000:102d
1000:101c  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:101f  0b46f2               OR AX,word ptr [BP + -0xe]
1000:1022  7509                 JNZ 0x1000:102d
1000:1024  c45e06               LES BX,[BP + 0x6]
1000:1027  26c60700             MOV byte ptr ES:[BX],0x0
1000:102b  eb2d                 JMP 0x1000:105a
1000:102d  837eee00             CMP word ptr [BP + -0x12],0x0
1000:1031  7417                 JZ 0x1000:104a
1000:1033  ff76f8               PUSH word ptr [BP + -0x8]
1000:1036  ff76f6               PUSH word ptr [BP + -0xa]
1000:1039  9aa401b810           CALLF 0x10b8:01a4
1000:103e  8ec2                 MOV DX,ES
1000:1040  8bd8                 MOV BX,AX
1000:1042  895efa               MOV word ptr [BP + -0x6],BX
1000:1045  8c46fc               MOV word ptr [BP + -0x4],ES
1000:1048  ebdd                 JMP 0x1000:1027
1000:104a  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:104d  0b46f6               OR AX,word ptr [BP + -0xa]
1000:1050  7508                 JNZ 0x1000:105a
1000:1052  ff76f4               PUSH word ptr [BP + -0xc]
1000:1055  ff76f2               PUSH word ptr [BP + -0xe]
1000:1058  ebdf                 JMP 0x1000:1039
1000:105a  8d66fe               LEA SP,[BP + -0x2]
1000:105d  1f                   POP DS
1000:105e  5d                   POP BP
1000:105f  4d                   DEC BP
1000:1060  ca0800               RETF 0x8
; undefined 1 bytes at 1000:1063

; ==== FUNCTION FUN_1000_1064 entry=1000:1064 sig=undefined2 __cdecl16far FUN_1000_1064(void)
1000:1064  8cd8                 MOV AX,DS
1000:1066  90                   NOP
1000:1067  45                   INC BP
1000:1068  55                   PUSH BP
1000:1069  8bec                 MOV BP,SP
1000:106b  1e                   PUSH DS
1000:106c  8ed8                 MOV AX,DS
1000:106e  81ec9800             SUB SP,0x98
1000:1072  833e340e00           CMP word ptr [0xe34],0x0
1000:1077  7505                 JNZ 0x1000:107e
1000:1079  b80100               MOV AX,0x1
1000:107c  eb5c                 JMP 0x1000:10da
1000:107e  68d107               PUSH 0x7d1
1000:1081  8d866cff             LEA AX,[BP + 0xff6c]
1000:1085  16                   PUSH SS
1000:1086  50                   PUSH AX
1000:1087  689100               PUSH 0x91
1000:108a  90                   NOP
1000:108b  0e                   PUSH CS
1000:108c  e833f4               CALL 0x1000:04c2
1000:108f  8d866cff             LEA AX,[BP + 0xff6c]
1000:1093  50                   PUSH AX
1000:1094  e8993f               CALL 0x1000:5030
1000:1097  5b                   POP BX
1000:1098  898668ff             MOV word ptr [BP + 0xff68],AX
1000:109c  89966aff             MOV word ptr [BP + 0xff6a],DX
1000:10a0  0bd2                 OR DX,DX
1000:10a2  7505                 JNZ 0x1000:10a9
1000:10a4  3d3075               CMP AX,0x7530
1000:10a7  760c                 JBE 0x1000:10b5
1000:10a9  c78668ff3075         MOV word ptr [BP + 0xff68],0x7530
1000:10af  c7866aff0000         MOV word ptr [BP + 0xff6a],0x0
1000:10b5  9a0c01b810           CALLF 0x10b8:010c
1000:10ba  8b8e68ff             MOV CX,word ptr [BP + 0xff68]
1000:10be  8b9e6aff             MOV BX,word ptr [BP + 0xff6a]
1000:10c2  030e7e0e             ADD CX,word ptr [0xe7e]
1000:10c6  131e800e             ADC BX,word ptr [0xe80]
1000:10ca  3bda                 CMP BX,DX
1000:10cc  7206                 JC 0x1000:10d4
1000:10ce  77e5                 JA 0x1000:10b5
1000:10d0  3bc8                 CMP CX,AX
1000:10d2  77e1                 JA 0x1000:10b5
1000:10d4  b80100               MOV AX,0x1
1000:10d7  a39c0e               MOV [0xe9c],AX
1000:10da  8d66fe               LEA SP,[BP + -0x2]
1000:10dd  1f                   POP DS
1000:10de  5d                   POP BP
1000:10df  4d                   DEC BP
1000:10e0  cb                   RETF
; undefined 1 bytes at 1000:10e1

; ==== FUNCTION FUN_1000_10e2 entry=1000:10e2 sig=undefined4 __cdecl16near FUN_1000_10e2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:10e2  55                   PUSH BP
1000:10e3  8bec                 MOV BP,SP
1000:10e5  1e                   PUSH DS
1000:10e6  68320d               PUSH 0xd32
1000:10e9  ff7606               PUSH word ptr [BP + 0x6]
1000:10ec  ff7604               PUSH word ptr [BP + 0x4]
1000:10ef  9a7000b810           CALLF 0x10b8:0070
1000:10f4  68320d               PUSH 0xd32
1000:10f7  e83a3f               CALL 0x1000:5034
1000:10fa  5b                   POP BX
1000:10fb  a3c40d               MOV [0xdc4],AX
1000:10fe  0bc0                 OR AX,AX
1000:1100  7503                 JNZ 0x1000:1105
1000:1102  99                   CWD
1000:1103  c9                   LEAVE
1000:1104  c3                   RET
1000:1105  ff760a               PUSH word ptr [BP + 0xa]
1000:1108  ff7608               PUSH word ptr [BP + 0x8]
1000:110b  1e                   PUSH DS
1000:110c  50                   PUSH AX
1000:110d  9a7000b810           CALLF 0x10b8:0070
1000:1112  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1115  8b560a               MOV DX,word ptr [BP + 0xa]
1000:1118  c9                   LEAVE
1000:1119  c3                   RET

; ==== FUNCTION FUN_1000_111a entry=1000:111a sig=uint * __stdcall16far FUN_1000_111a(uint param_1, uint param_2, uint param_3)
1000:111a  8cd8                 MOV AX,DS
1000:111c  90                   NOP
1000:111d  45                   INC BP
1000:111e  55                   PUSH BP
1000:111f  8bec                 MOV BP,SP
1000:1121  1e                   PUSH DS
1000:1122  8ed8                 MOV AX,DS
1000:1124  83ec14               SUB SP,0x14
1000:1127  c746f03c00           MOV word ptr [BP + -0x10],0x3c
1000:112c  837e0800             CMP word ptr [BP + 0x8],0x0
1000:1130  7511                 JNZ 0x1000:1143
1000:1132  817e060040           CMP word ptr [BP + 0x6],0x4000
1000:1137  730a                 JNC 0x1000:1143
1000:1139  c746060040           MOV word ptr [BP + 0x6],0x4000
1000:113e  c746080000           MOV word ptr [BP + 0x8],0x0
1000:1143  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:1146  034606               ADD AX,word ptr [BP + 0x6]
1000:1149  50                   PUSH AX
1000:114a  6a03                 PUSH 0x3
1000:114c  90                   NOP
1000:114d  0e                   PUSH CS
1000:114e  e86f1d               CALL 0x1000:2ec0
1000:1151  8946fc               MOV word ptr [BP + -0x4],AX
1000:1154  40                   INC AX
1000:1155  7506                 JNZ 0x1000:115d
1000:1157  33c0                 XOR AX,AX
1000:1159  99                   CWD
1000:115a  e90b01               JMP 0x1000:1268
1000:115d  ff76fc               PUSH word ptr [BP + -0x4]
1000:1160  6a29                 PUSH 0x29
1000:1162  90                   NOP
1000:1163  0e                   PUSH CS
1000:1164  e89b1c               CALL 0x1000:2e02
1000:1167  8946f4               MOV word ptr [BP + -0xc],AX
1000:116a  8956f6               MOV word ptr [BP + -0xa],DX
1000:116d  0bd0                 OR DX,AX
1000:116f  7511                 JNZ 0x1000:1182
1000:1171  ff76fc               PUSH word ptr [BP + -0x4]
1000:1174  90                   NOP
1000:1175  0e                   PUSH CS
1000:1176  e85d1d               CALL 0x1000:2ed6
1000:1179  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:117c  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:117f  e9e600               JMP 0x1000:1268
1000:1182  ff76fc               PUSH word ptr [BP + -0x4]
1000:1185  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1188  40                   INC AX
1000:1189  50                   PUSH AX
1000:118a  90                   NOP
1000:118b  0e                   PUSH CS
1000:118c  e8731c               CALL 0x1000:2e02
1000:118f  8946ec               MOV word ptr [BP + -0x14],AX
1000:1192  8956ee               MOV word ptr [BP + -0x12],DX
1000:1195  0bd0                 OR DX,AX
1000:1197  751f                 JNZ 0x1000:11b8
1000:1199  ff76fc               PUSH word ptr [BP + -0x4]
1000:119c  ff76f6               PUSH word ptr [BP + -0xa]
1000:119f  ff76f4               PUSH word ptr [BP + -0xc]
1000:11a2  90                   NOP
1000:11a3  0e                   PUSH CS
1000:11a4  e8dd1c               CALL 0x1000:2e84
1000:11a7  ff76fc               PUSH word ptr [BP + -0x4]
1000:11aa  90                   NOP
1000:11ab  0e                   PUSH CS
1000:11ac  e8271d               CALL 0x1000:2ed6
1000:11af  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:11b2  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:11b5  e9b000               JMP 0x1000:1268
1000:11b8  ff76fc               PUSH word ptr [BP + -0x4]
1000:11bb  682431               PUSH 0x3124
1000:11be  90                   NOP
1000:11bf  0e                   PUSH CS
1000:11c0  e83f1c               CALL 0x1000:2e02
1000:11c3  8946f8               MOV word ptr [BP + -0x8],AX
1000:11c6  8956fa               MOV word ptr [BP + -0x6],DX
1000:11c9  0bd0                 OR DX,AX
1000:11cb  7527                 JNZ 0x1000:11f4
1000:11cd  ff76fc               PUSH word ptr [BP + -0x4]
1000:11d0  ff76f6               PUSH word ptr [BP + -0xa]
1000:11d3  ff76f4               PUSH word ptr [BP + -0xc]
1000:11d6  90                   NOP
1000:11d7  0e                   PUSH CS
1000:11d8  e8a91c               CALL 0x1000:2e84
1000:11db  ff76fc               PUSH word ptr [BP + -0x4]
1000:11de  ff76ee               PUSH word ptr [BP + -0x12]
1000:11e1  ff76ec               PUSH word ptr [BP + -0x14]
1000:11e4  90                   NOP
1000:11e5  0e                   PUSH CS
1000:11e6  e89b1c               CALL 0x1000:2e84
1000:11e9  ff76fc               PUSH word ptr [BP + -0x4]
1000:11ec  90                   NOP
1000:11ed  0e                   PUSH CS
1000:11ee  e8e51c               CALL 0x1000:2ed6
1000:11f1  e963ff               JMP 0x1000:1157
1000:11f4  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:11f7  c45ef4               LES BX,[BP + -0xc]
1000:11fa  26894712             MOV word ptr ES:[BX + 0x12],AX
1000:11fe  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:1201  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:1204  2689470a             MOV word ptr ES:[BX + 0xa],AX
1000:1208  2689570c             MOV word ptr ES:[BX + 0xc],DX
1000:120c  2bc0                 SUB AX,AX
1000:120e  26894710             MOV word ptr ES:[BX + 0x10],AX
1000:1212  2689470e             MOV word ptr ES:[BX + 0xe],AX
1000:1216  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:121a  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:121e  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1221  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1224  268907               MOV word ptr ES:[BX],AX
1000:1227  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:122b  8b460a               MOV AX,word ptr [BP + 0xa]
1000:122e  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:1232  2bc0                 SUB AX,AX
1000:1234  2689471a             MOV word ptr ES:[BX + 0x1a],AX
1000:1238  26894718             MOV word ptr ES:[BX + 0x18],AX
1000:123c  2689471e             MOV word ptr ES:[BX + 0x1e],AX
1000:1240  2689471c             MOV word ptr ES:[BX + 0x1c],AX
1000:1244  26894722             MOV word ptr ES:[BX + 0x22],AX
1000:1248  26894720             MOV word ptr ES:[BX + 0x20],AX
1000:124c  26894724             MOV word ptr ES:[BX + 0x24],AX
1000:1250  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1253  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:1256  26894714             MOV word ptr ES:[BX + 0x14],AX
1000:125a  26895716             MOV word ptr ES:[BX + 0x16],DX
1000:125e  26c747260000         MOV word ptr ES:[BX + 0x26],0x0
1000:1264  8bc3                 MOV AX,BX
1000:1266  8cc2                 MOV DX,ES
1000:1268  8d66fe               LEA SP,[BP + -0x2]
1000:126b  1f                   POP DS
1000:126c  5d                   POP BP
1000:126d  4d                   DEC BP
1000:126e  ca0600               RETF 0x6
; undefined 1 bytes at 1000:1271

; ==== FUNCTION FUN_1000_1272 entry=1000:1272 sig=undefined4 __stdcall16far FUN_1000_1272(undefined2 * param_1, undefined4 param_2)
1000:1272  8cd8                 MOV AX,DS
1000:1274  90                   NOP
1000:1275  45                   INC BP
1000:1276  55                   PUSH BP
1000:1277  8bec                 MOV BP,SP
1000:1279  1e                   PUSH DS
1000:127a  8ed8                 MOV AX,DS
1000:127c  56                   PUSH SI
1000:127d  8b460c               MOV AX,word ptr [BP + 0xc]
1000:1280  0b460a               OR AX,word ptr [BP + 0xa]
1000:1283  7505                 JNZ 0x1000:128a
1000:1285  33c0                 XOR AX,AX
1000:1287  99                   CWD
1000:1288  eb20                 JMP 0x1000:12aa
1000:128a  c45e0a               LES BX,[BP + 0xa]
1000:128d  268b470e             MOV AX,word ptr ES:[BX + 0xe]
1000:1291  268b5710             MOV DX,word ptr ES:[BX + 0x10]
1000:1295  c47606               LES SI,[BP + 0x6]
1000:1298  268904               MOV word ptr ES:[SI],AX
1000:129b  26895402             MOV word ptr ES:[SI + 0x2],DX
1000:129f  c45e0a               LES BX,[BP + 0xa]
1000:12a2  268b470a             MOV AX,word ptr ES:[BX + 0xa]
1000:12a6  268b570c             MOV DX,word ptr ES:[BX + 0xc]
1000:12aa  5e                   POP SI
1000:12ab  8d66fe               LEA SP,[BP + -0x2]
1000:12ae  1f                   POP DS
1000:12af  5d                   POP BP
1000:12b0  4d                   DEC BP
1000:12b1  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_12b4 entry=1000:12b4 sig=undefined2 __stdcall16far FUN_1000_12b4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined4 param_6)
1000:12b4  8cd8                 MOV AX,DS
1000:12b6  90                   NOP
1000:12b7  45                   INC BP
1000:12b8  55                   PUSH BP
1000:12b9  8bec                 MOV BP,SP
1000:12bb  1e                   PUSH DS
1000:12bc  8ed8                 MOV AX,DS
1000:12be  83ec0c               SUB SP,0xc
1000:12c1  56                   PUSH SI
1000:12c2  8b4612               MOV AX,word ptr [BP + 0x12]
1000:12c5  0b4610               OR AX,word ptr [BP + 0x10]
1000:12c8  7505                 JNZ 0x1000:12cf
1000:12ca  33c0                 XOR AX,AX
1000:12cc  e9e800               JMP 0x1000:13b7
1000:12cf  8b460a               MOV AX,word ptr [BP + 0xa]
1000:12d2  8b560c               MOV DX,word ptr [BP + 0xc]
1000:12d5  c45e10               LES BX,[BP + 0x10]
1000:12d8  26894718             MOV word ptr ES:[BX + 0x18],AX
1000:12dc  2689571a             MOV word ptr ES:[BX + 0x1a],DX
1000:12e0  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:12e3  8b7608               MOV SI,word ptr [BP + 0x8]
1000:12e6  26894f1c             MOV word ptr ES:[BX + 0x1c],CX
1000:12ea  2689771e             MOV word ptr ES:[BX + 0x1e],SI
1000:12ee  ff760e               PUSH word ptr [BP + 0xe]
1000:12f1  2bdb                 SUB BX,BX
1000:12f3  53                   PUSH BX
1000:12f4  51                   PUSH CX
1000:12f5  52                   PUSH DX
1000:12f6  50                   PUSH AX
1000:12f7  9a4c00b810           CALLF 0x10b8:004c
1000:12fc  0bc0                 OR AX,AX
1000:12fe  74ca                 JZ 0x1000:12ca
1000:1300  ff760e               PUSH word ptr [BP + 0xe]
1000:1303  50                   PUSH AX
1000:1304  9a5000b810           CALLF 0x10b8:0050
1000:1309  8946f6               MOV word ptr [BP + -0xa],AX
1000:130c  0bc0                 OR AX,AX
1000:130e  7503                 JNZ 0x1000:1313
1000:1310  e98f00               JMP 0x1000:13a2
1000:1313  50                   PUSH AX
1000:1314  9a5400b810           CALLF 0x10b8:0054
1000:1319  8946fa               MOV word ptr [BP + -0x6],AX
1000:131c  8956fc               MOV word ptr [BP + -0x4],DX
1000:131f  0bd0                 OR DX,AX
1000:1321  747f                 JZ 0x1000:13a2
1000:1323  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1326  c45e10               LES BX,[BP + 0x10]
1000:1329  26894724             MOV word ptr ES:[BX + 0x24],AX
1000:132d  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1330  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:1333  26894720             MOV word ptr ES:[BX + 0x20],AX
1000:1337  26895722             MOV word ptr ES:[BX + 0x22],DX
1000:133b  2bc0                 SUB AX,AX
1000:133d  a35a0e               MOV [0xe5a],AX
1000:1340  a3580e               MOV [0xe58],AX
1000:1343  a37a0e               MOV [0xe7a],AX
1000:1346  a3780e               MOV [0xe78],AX
1000:1349  26ff7724             PUSH word ptr ES:[BX + 0x24]
1000:134d  9a2c00b810           CALLF 0x10b8:002c
1000:1352  a3460e               MOV [0xe46],AX
1000:1355  8916480e             MOV word ptr [0xe48],DX
1000:1359  8b4610               MOV AX,word ptr [BP + 0x10]
1000:135c  8b5612               MOV DX,word ptr [BP + 0x12]
1000:135f  a3500e               MOV [0xe50],AX
1000:1362  8916520e             MOV word ptr [0xe52],DX
1000:1366  8ec2                 MOV DX,ES
1000:1368  8bd8                 MOV BX,AX
1000:136a  26c747260000         MOV word ptr ES:[BX + 0x26],0x0
1000:1370  680010               PUSH 0x1000
1000:1373  68fe14               PUSH 0x14fe
1000:1376  680010               PUSH 0x1000
1000:1379  688214               PUSH 0x1482
1000:137c  26ff7716             PUSH word ptr ES:[BX + 0x16]
1000:1380  26ff7714             PUSH word ptr ES:[BX + 0x14]
1000:1384  90                   NOP
1000:1385  0e                   PUSH CS
1000:1386  e8585e               CALL 0x1000:71e1
1000:1389  8946f4               MOV word ptr [BP + -0xc],AX
1000:138c  2bc0                 SUB AX,AX
1000:138e  a3520e               MOV [0xe52],AX
1000:1391  a3500e               MOV [0xe50],AX
1000:1394  3946f4               CMP word ptr [BP + -0xc],AX
1000:1397  7509                 JNZ 0x1000:13a2
1000:1399  c45e10               LES BX,[BP + 0x10]
1000:139c  26394726             CMP word ptr ES:[BX + 0x26],AX
1000:13a0  7403                 JZ 0x1000:13a5
1000:13a2  e925ff               JMP 0x1000:12ca
1000:13a5  a1580e               MOV AX,[0xe58]
1000:13a8  8b165a0e             MOV DX,word ptr [0xe5a]
1000:13ac  2689470e             MOV word ptr ES:[BX + 0xe],AX
1000:13b0  26895710             MOV word ptr ES:[BX + 0x10],DX
1000:13b4  b80100               MOV AX,0x1
1000:13b7  5e                   POP SI
1000:13b8  8d66fe               LEA SP,[BP + -0x2]
1000:13bb  1f                   POP DS
1000:13bc  5d                   POP BP
1000:13bd  4d                   DEC BP
1000:13be  ca0e00               RETF 0xe
; undefined 3 bytes at 1000:13c1

; ==== FUNCTION FUN_1000_13c4 entry=1000:13c4 sig=bool __stdcall16far FUN_1000_13c4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
1000:13c4  8cd8                 MOV AX,DS
1000:13c6  90                   NOP
1000:13c7  45                   INC BP
1000:13c8  55                   PUSH BP
1000:13c9  8bec                 MOV BP,SP
1000:13cb  1e                   PUSH DS
1000:13cc  8ed8                 MOV AX,DS
1000:13ce  8b460e               MOV AX,word ptr [BP + 0xe]
1000:13d1  0b460c               OR AX,word ptr [BP + 0xc]
1000:13d4  7504                 JNZ 0x1000:13da
1000:13d6  33c0                 XOR AX,AX
1000:13d8  eb14                 JMP 0x1000:13ee
1000:13da  8b4606               MOV AX,word ptr [BP + 0x6]
1000:13dd  8b5608               MOV DX,word ptr [BP + 0x8]
1000:13e0  c45e0c               LES BX,[BP + 0xc]
1000:13e3  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:13e7  26895708             MOV word ptr ES:[BX + 0x8],DX
1000:13eb  b80100               MOV AX,0x1
1000:13ee  8d66fe               LEA SP,[BP + -0x2]
1000:13f1  1f                   POP DS
1000:13f2  5d                   POP BP
1000:13f3  4d                   DEC BP
1000:13f4  ca0a00               RETF 0xa
; undefined 1 bytes at 1000:13f7

; ==== FUNCTION FUN_1000_13f8 entry=1000:13f8 sig=undefined2 __stdcall16far FUN_1000_13f8(undefined4 param_1)
1000:13f8  8cd8                 MOV AX,DS
1000:13fa  90                   NOP
1000:13fb  45                   INC BP
1000:13fc  55                   PUSH BP
1000:13fd  8bec                 MOV BP,SP
1000:13ff  1e                   PUSH DS
1000:1400  8ed8                 MOV AX,DS
1000:1402  83ec04               SUB SP,0x4
1000:1405  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1408  0b4606               OR AX,word ptr [BP + 0x6]
1000:140b  7504                 JNZ 0x1000:1411
1000:140d  33c0                 XOR AX,AX
1000:140f  eb68                 JMP 0x1000:1479
1000:1411  c45e06               LES BX,[BP + 0x6]
1000:1414  268b4712             MOV AX,word ptr ES:[BX + 0x12]
1000:1418  8946fc               MOV word ptr [BP + -0x4],AX
1000:141b  268b4722             MOV AX,word ptr ES:[BX + 0x22]
1000:141f  260b4720             OR AX,word ptr ES:[BX + 0x20]
1000:1423  7415                 JZ 0x1000:143a
1000:1425  26ff7724             PUSH word ptr ES:[BX + 0x24]
1000:1429  9a2800b810           CALLF 0x10b8:0028
1000:142e  c45e06               LES BX,[BP + 0x6]
1000:1431  26ff7724             PUSH word ptr ES:[BX + 0x24]
1000:1435  9a5800b810           CALLF 0x10b8:0058
1000:143a  ff76fc               PUSH word ptr [BP + -0x4]
1000:143d  c45e06               LES BX,[BP + 0x6]
1000:1440  26ff770c             PUSH word ptr ES:[BX + 0xc]
1000:1444  26ff770a             PUSH word ptr ES:[BX + 0xa]
1000:1448  90                   NOP
1000:1449  0e                   PUSH CS
1000:144a  e8371a               CALL 0x1000:2e84
1000:144d  ff76fc               PUSH word ptr [BP + -0x4]
1000:1450  c45e06               LES BX,[BP + 0x6]
1000:1453  26ff7716             PUSH word ptr ES:[BX + 0x16]
1000:1457  26ff7714             PUSH word ptr ES:[BX + 0x14]
1000:145b  90                   NOP
1000:145c  0e                   PUSH CS
1000:145d  e8241a               CALL 0x1000:2e84
1000:1460  ff76fc               PUSH word ptr [BP + -0x4]
1000:1463  ff7608               PUSH word ptr [BP + 0x8]
1000:1466  ff7606               PUSH word ptr [BP + 0x6]
1000:1469  90                   NOP
1000:146a  0e                   PUSH CS
1000:146b  e8161a               CALL 0x1000:2e84
1000:146e  ff76fc               PUSH word ptr [BP + -0x4]
1000:1471  90                   NOP
1000:1472  0e                   PUSH CS
1000:1473  e8601a               CALL 0x1000:2ed6
1000:1476  b80100               MOV AX,0x1
1000:1479  8d66fe               LEA SP,[BP + -0x2]
1000:147c  1f                   POP DS
1000:147d  5d                   POP BP
1000:147e  4d                   DEC BP
1000:147f  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_1482 entry=1000:1482 sig=uint __stdcall16far FUN_1000_1482(uint * param_1, undefined4 param_2)
1000:1482  8cd8                 MOV AX,DS
1000:1484  90                   NOP
1000:1485  45                   INC BP
1000:1486  55                   PUSH BP
1000:1487  8bec                 MOV BP,SP
1000:1489  1e                   PUSH DS
1000:148a  8ed8                 MOV AX,DS
1000:148c  83ec04               SUB SP,0x4
1000:148f  56                   PUSH SI
1000:1490  a1580e               MOV AX,[0xe58]
1000:1493  8b165a0e             MOV DX,word ptr [0xe5a]
1000:1497  c45e06               LES BX,[BP + 0x6]
1000:149a  260307               ADD AX,word ptr ES:[BX]
1000:149d  83d200               ADC DX,0x0
1000:14a0  c41e500e             LES BX,[0xe50]
1000:14a4  263b5702             CMP DX,word ptr ES:[BX + 0x2]
1000:14a8  7211                 JC 0x1000:14bb
1000:14aa  7705                 JA 0x1000:14b1
1000:14ac  263b07               CMP AX,word ptr ES:[BX]
1000:14af  720a                 JC 0x1000:14bb
1000:14b1  26c747260100         MOV word ptr ES:[BX + 0x26],0x1
1000:14b7  33c0                 XOR AX,AX
1000:14b9  eb39                 JMP 0x1000:14f4
1000:14bb  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:14c0  eb24                 JMP 0x1000:14e6
1000:14c2  c45e0a               LES BX,[BP + 0xa]
1000:14c5  8bf0                 MOV SI,AX
1000:14c7  268a08               MOV CL,byte ptr ES:[BX + SI]
1000:14ca  c41e500e             LES BX,[0xe50]
1000:14ce  26c45f0a             LES BX,ES:[BX + 0xa]
1000:14d2  8b36580e             MOV SI,word ptr [0xe58]
1000:14d6  268808               MOV byte ptr ES:[BX + SI],CL
1000:14d9  8306580e01           ADD word ptr [0xe58],0x1
1000:14de  83165a0e00           ADC word ptr [0xe5a],0x0
1000:14e3  ff46fc               INC word ptr [BP + -0x4]
1000:14e6  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:14e9  c45e06               LES BX,[BP + 0x6]
1000:14ec  263907               CMP word ptr ES:[BX],AX
1000:14ef  7fd1                 JG 0x1000:14c2
1000:14f1  268b07               MOV AX,word ptr ES:[BX]
1000:14f4  5e                   POP SI
1000:14f5  8d66fe               LEA SP,[BP + -0x2]
1000:14f8  1f                   POP DS
1000:14f9  5d                   POP BP
1000:14fa  4d                   DEC BP
1000:14fb  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_14fe entry=1000:14fe sig=uint __stdcall16far FUN_1000_14fe(uint * param_1, undefined4 param_2)
1000:14fe  8cd8                 MOV AX,DS
1000:1500  90                   NOP
1000:1501  45                   INC BP
1000:1502  55                   PUSH BP
1000:1503  8bec                 MOV BP,SP
1000:1505  1e                   PUSH DS
1000:1506  8ed8                 MOV AX,DS
1000:1508  83ec06               SUB SP,0x6
1000:150b  56                   PUSH SI
1000:150c  c41e500e             LES BX,[0xe50]
1000:1510  26837f2600           CMP word ptr ES:[BX + 0x26],0x0
1000:1515  7404                 JZ 0x1000:151b
1000:1517  33c0                 XOR AX,AX
1000:1519  eb61                 JMP 0x1000:157c
1000:151b  2bc0                 SUB AX,AX
1000:151d  8946fc               MOV word ptr [BP + -0x4],AX
1000:1520  8946fa               MOV word ptr [BP + -0x6],AX
1000:1523  eb08                 JMP 0x1000:152d
1000:1525  8346fa01             ADD word ptr [BP + -0x6],0x1
1000:1529  8356fc00             ADC word ptr [BP + -0x4],0x0
1000:152d  a1780e               MOV AX,[0xe78]
1000:1530  8b167a0e             MOV DX,word ptr [0xe7a]
1000:1534  3916480e             CMP word ptr [0xe48],DX
1000:1538  723f                 JC 0x1000:1579
1000:153a  7706                 JA 0x1000:1542
1000:153c  3906460e             CMP word ptr [0xe46],AX
1000:1540  7637                 JBE 0x1000:1579
1000:1542  c45e06               LES BX,[BP + 0x6]
1000:1545  268b07               MOV AX,word ptr ES:[BX]
1000:1548  99                   CWD
1000:1549  3b56fc               CMP DX,word ptr [BP + -0x4]
1000:154c  7c2b                 JL 0x1000:1579
1000:154e  7f05                 JG 0x1000:1555
1000:1550  3b46fa               CMP AX,word ptr [BP + -0x6]
1000:1553  7624                 JBE 0x1000:1579
1000:1555  c41e500e             LES BX,[0xe50]
1000:1559  26c45f20             LES BX,ES:[BX + 0x20]
1000:155d  8b36780e             MOV SI,word ptr [0xe78]
1000:1561  268a00               MOV AL,byte ptr ES:[BX + SI]
1000:1564  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:1567  c4760a               LES SI,[BP + 0xa]
1000:156a  268800               MOV byte ptr ES:[BX + SI],AL
1000:156d  8306780e01           ADD word ptr [0xe78],0x1
1000:1572  83167a0e00           ADC word ptr [0xe7a],0x0
1000:1577  ebac                 JMP 0x1000:1525
1000:1579  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:157c  5e                   POP SI
1000:157d  8d66fe               LEA SP,[BP + -0x2]
1000:1580  1f                   POP DS
1000:1581  5d                   POP BP
1000:1582  4d                   DEC BP
1000:1583  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_1586 entry=1000:1586 sig=undefined2 __stdcall16far FUN_1000_1586(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1000:1586  8cd8                 MOV AX,DS
1000:1588  90                   NOP
1000:1589  45                   INC BP
1000:158a  55                   PUSH BP
1000:158b  8bec                 MOV BP,SP
1000:158d  1e                   PUSH DS
1000:158e  8ed8                 MOV AX,DS
1000:1590  83ec0c               SUB SP,0xc
1000:1593  33c0                 XOR AX,AX
1000:1595  a36c0e               MOV [0xe6c],AX
1000:1598  a3720e               MOV [0xe72],AX
1000:159b  6a01                 PUSH 0x1
1000:159d  689300               PUSH 0x93
1000:15a0  90                   NOP
1000:15a1  0e                   PUSH CS
1000:15a2  e85d18               CALL 0x1000:2e02
1000:15a5  a3420e               MOV [0xe42],AX
1000:15a8  8916440e             MOV word ptr [0xe44],DX
1000:15ac  6a01                 PUSH 0x1
1000:15ae  689100               PUSH 0x91
1000:15b1  90                   NOP
1000:15b2  0e                   PUSH CS
1000:15b3  e84c18               CALL 0x1000:2e02
1000:15b6  a3860e               MOV [0xe86],AX
1000:15b9  8916880e             MOV word ptr [0xe88],DX
1000:15bd  c41e860e             LES BX,[0xe86]
1000:15c1  26c60700             MOV byte ptr ES:[BX],0x0
1000:15c5  ff36440e             PUSH word ptr [0xe44]
1000:15c9  ff36420e             PUSH word ptr [0xe42]
1000:15cd  ff7608               PUSH word ptr [BP + 0x8]
1000:15d0  ff7606               PUSH word ptr [BP + 0x6]
1000:15d3  9a7000b810           CALLF 0x10b8:0070
1000:15d8  8d46f6               LEA AX,[BP + -0xa]
1000:15db  16                   PUSH SS
1000:15dc  50                   PUSH AX
1000:15dd  8d4ef8               LEA CX,[BP + -0x8]
1000:15e0  16                   PUSH SS
1000:15e1  51                   PUSH CX
1000:15e2  8d56f4               LEA DX,[BP + -0xc]
1000:15e5  16                   PUSH SS
1000:15e6  52                   PUSH DX
1000:15e7  e87010               CALL 0x1000:265a
1000:15ea  83c40c               ADD SP,0xc
1000:15ed  0bc0                 OR AX,AX
1000:15ef  7415                 JZ 0x1000:1606
1000:15f1  ff76f6               PUSH word ptr [BP + -0xa]
1000:15f4  ff76fa               PUSH word ptr [BP + -0x6]
1000:15f7  ff76f8               PUSH word ptr [BP + -0x8]
1000:15fa  ff76f4               PUSH word ptr [BP + -0xc]
1000:15fd  e8f810               CALL 0x1000:26f8
1000:1600  83c408               ADD SP,0x8
1000:1603  e9c800               JMP 0x1000:16ce
1000:1606  680010               PUSH 0x1000
1000:1609  685417               PUSH 0x1754
1000:160c  ff760a               PUSH word ptr [BP + 0xa]
1000:160f  9a4800b810           CALLF 0x10b8:0048
1000:1614  a3540e               MOV [0xe54],AX
1000:1617  8916560e             MOV word ptr [0xe56],DX
1000:161b  ff760a               PUSH word ptr [BP + 0xa]
1000:161e  6a00                 PUSH 0x0
1000:1620  684d1d               PUSH 0x1d4d
1000:1623  6a00                 PUSH 0x0
1000:1625  52                   PUSH DX
1000:1626  50                   PUSH AX
1000:1627  6a00                 PUSH 0x0
1000:1629  6a02                 PUSH 0x2
1000:162b  9a9401b810           CALLF 0x10b8:0194
1000:1630  8946fc               MOV word ptr [BP + -0x4],AX
1000:1633  833e720e00           CMP word ptr [0xe72],0x0
1000:1638  740c                 JZ 0x1000:1646
1000:163a  50                   PUSH AX
1000:163b  9a7001b810           CALLF 0x10b8:0170
1000:1640  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:1643  e98800               JMP 0x1000:16ce
1000:1646  ff760a               PUSH word ptr [BP + 0xa]
1000:1649  6a00                 PUSH 0x0
1000:164b  684d1d               PUSH 0x1d4d
1000:164e  6a00                 PUSH 0x0
1000:1650  ff36560e             PUSH word ptr [0xe56]
1000:1654  ff36540e             PUSH word ptr [0xe54]
1000:1658  6a00                 PUSH 0x0
1000:165a  6a03                 PUSH 0x3
1000:165c  9a9401b810           CALLF 0x10b8:0194
1000:1661  8946fc               MOV word ptr [BP + -0x4],AX
1000:1664  833e720e00           CMP word ptr [0xe72],0x0
1000:1669  75cf                 JNZ 0x1000:163a
1000:166b  ff760a               PUSH word ptr [BP + 0xa]
1000:166e  6a00                 PUSH 0x0
1000:1670  684c1d               PUSH 0x1d4c
1000:1673  9a8401b810           CALLF 0x10b8:0184
1000:1678  a36a0e               MOV [0xe6a],AX
1000:167b  0bc0                 OR AX,AX
1000:167d  7425                 JZ 0x1000:16a4
1000:167f  ff760a               PUSH word ptr [BP + 0xa]
1000:1682  6a00                 PUSH 0x0
1000:1684  684d1d               PUSH 0x1d4d
1000:1687  6a00                 PUSH 0x0
1000:1689  ff36560e             PUSH word ptr [0xe56]
1000:168d  ff36540e             PUSH word ptr [0xe54]
1000:1691  6a00                 PUSH 0x0
1000:1693  6a03                 PUSH 0x3
1000:1695  9a9401b810           CALLF 0x10b8:0194
1000:169a  8946fc               MOV word ptr [BP + -0x4],AX
1000:169d  833e720e00           CMP word ptr [0xe72],0x0
1000:16a2  7525                 JNZ 0x1000:16c9
1000:16a4  ff760a               PUSH word ptr [BP + 0xa]
1000:16a7  6a00                 PUSH 0x0
1000:16a9  684c1d               PUSH 0x1d4c
1000:16ac  6a00                 PUSH 0x0
1000:16ae  ff36560e             PUSH word ptr [0xe56]
1000:16b2  ff36540e             PUSH word ptr [0xe54]
1000:16b6  6a00                 PUSH 0x0
1000:16b8  6a01                 PUSH 0x1
1000:16ba  9a9401b810           CALLF 0x10b8:0194
1000:16bf  8946fc               MOV word ptr [BP + -0x4],AX
1000:16c2  833e720e00           CMP word ptr [0xe72],0x0
1000:16c7  7403                 JZ 0x1000:16cc
1000:16c9  e96eff               JMP 0x1000:163a
1000:16cc  33c0                 XOR AX,AX
1000:16ce  8d66fe               LEA SP,[BP + -0x2]
1000:16d1  1f                   POP DS
1000:16d2  5d                   POP BP
1000:16d3  4d                   DEC BP
1000:16d4  ca0600               RETF 0x6
; undefined 1 bytes at 1000:16d7

; ==== FUNCTION FUN_1000_16d8 entry=1000:16d8 sig=undefined2 __cdecl16near FUN_1000_16d8(undefined2 param_1)
1000:16d8  c80e0000             ENTER 0xe,0x0
1000:16dc  ff7604               PUSH word ptr [BP + 0x4]
1000:16df  8d46f4               LEA AX,[BP + -0xc]
1000:16e2  16                   PUSH SS
1000:16e3  50                   PUSH AX
1000:16e4  9a1c01b810           CALLF 0x10b8:011c
1000:16e9  6a00                 PUSH 0x0
1000:16eb  9a8c01b810           CALLF 0x10b8:018c
1000:16f0  2b46f8               SUB AX,word ptr [BP + -0x8]
1000:16f3  0346f4               ADD AX,word ptr [BP + -0xc]
1000:16f6  99                   CWD
1000:16f7  2bc2                 SUB AX,DX
1000:16f9  d1f8                 SAR AX,0x1
1000:16fb  8946fe               MOV word ptr [BP + -0x2],AX
1000:16fe  6a01                 PUSH 0x1
1000:1700  9a8c01b810           CALLF 0x10b8:018c
1000:1705  2b46fa               SUB AX,word ptr [BP + -0x6]
1000:1708  0346f6               ADD AX,word ptr [BP + -0xa]
1000:170b  99                   CWD
1000:170c  2bc2                 SUB AX,DX
1000:170e  d1f8                 SAR AX,0x1
1000:1710  8946fc               MOV word ptr [BP + -0x4],AX
1000:1713  ff7604               PUSH word ptr [BP + 0x4]
1000:1716  ff76fe               PUSH word ptr [BP + -0x2]
1000:1719  50                   PUSH AX
1000:171a  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:171d  2b46f4               SUB AX,word ptr [BP + -0xc]
1000:1720  50                   PUSH AX
1000:1721  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1724  2b46f6               SUB AX,word ptr [BP + -0xa]
1000:1727  50                   PUSH AX
1000:1728  6a00                 PUSH 0x0
1000:172a  9a3c01b810           CALLF 0x10b8:013c
1000:172f  ff7604               PUSH word ptr [BP + 0x4]
1000:1732  6a01                 PUSH 0x1
1000:1734  9a5801b810           CALLF 0x10b8:0158
1000:1739  8946f2               MOV word ptr [BP + -0xe],AX
1000:173c  50                   PUSH AX
1000:173d  9a3401b810           CALLF 0x10b8:0134
1000:1742  0bc0                 OR AX,AX
1000:1744  7408                 JZ 0x1000:174e
1000:1746  ff76f2               PUSH word ptr [BP + -0xe]
1000:1749  9a1801b810           CALLF 0x10b8:0118
1000:174e  b80100               MOV AX,0x1
1000:1751  c9                   LEAVE
1000:1752  c3                   RET
; undefined 1 bytes at 1000:1753

; ==== FUNCTION LOGODLGPROC entry=1000:1754 sig=int __stdcall16far LOGODLGPROC(int param_1, int param_2, int param_3, int param_4, undefined2 param_5)
1000:1754  8cd8                 MOV AX,DS
1000:1756  90                   NOP
1000:1757  45                   INC BP
1000:1758  55                   PUSH BP
1000:1759  8bec                 MOV BP,SP
1000:175b  1e                   PUSH DS
1000:175c  8ed8                 MOV AX,DS
1000:175e  83ec2a               SUB SP,0x2a
1000:1761  8b460c               MOV AX,word ptr [BP + 0xc]
1000:1764  48                   DEC AX
1000:1765  48                   DEC AX
1000:1766  7503                 JNZ 0x1000:176b
1000:1768  e98801               JMP 0x1000:18f3
1000:176b  2d0d00               SUB AX,0xd
1000:176e  7503                 JNZ 0x1000:1773
1000:1770  e91201               JMP 0x1000:1885
1000:1773  2d0a00               SUB AX,0xa
1000:1776  7503                 JNZ 0x1000:177b
1000:1778  e9ea00               JMP 0x1000:1865
1000:177b  2df700               SUB AX,0xf7
1000:177e  7417                 JZ 0x1000:1797
1000:1780  48                   DEC AX
1000:1781  7503                 JNZ 0x1000:1786
1000:1783  e9c901               JMP 0x1000:194f
1000:1786  48                   DEC AX
1000:1787  7503                 JNZ 0x1000:178c
1000:1789  e9d201               JMP 0x1000:195e
1000:178c  2dee6e               SUB AX,0x6eee
1000:178f  7503                 JNZ 0x1000:1794
1000:1791  e9e601               JMP 0x1000:197a
1000:1794  e9f201               JMP 0x1000:1989
1000:1797  2bc0                 SUB AX,AX
1000:1799  a3ce0d               MOV [0xdce],AX
1000:179c  a3cc0d               MOV [0xdcc],AX
1000:179f  a3d00d               MOV [0xdd0],AX
1000:17a2  a31c09               MOV [0x91c],AX
1000:17a5  8b4606               MOV AX,word ptr [BP + 0x6]
1000:17a8  a3c60d               MOV [0xdc6],AX
1000:17ab  48                   DEC AX
1000:17ac  7503                 JNZ 0x1000:17b1
1000:17ae  e9a500               JMP 0x1000:1856
1000:17b1  48                   DEC AX
1000:17b2  740c                 JZ 0x1000:17c0
1000:17b4  48                   DEC AX
1000:17b5  745d                 JZ 0x1000:1814
1000:17b7  48                   DEC AX
1000:17b8  7503                 JNZ 0x1000:17bd
1000:17ba  e98800               JMP 0x1000:1845
1000:17bd  e9c901               JMP 0x1000:1989
1000:17c0  e85102               CALL 0x1000:1a14
1000:17c3  a3cc0d               MOV [0xdcc],AX
1000:17c6  8916ce0d             MOV word ptr [0xdce],DX
1000:17ca  8bc2                 MOV AX,DX
1000:17cc  0b06cc0d             OR AX,word ptr [0xdcc]
1000:17d0  751c                 JNZ 0x1000:17ee
1000:17d2  ff760e               PUSH word ptr [BP + 0xe]
1000:17d5  6a10                 PUSH 0x10
1000:17d7  6a00                 PUSH 0x0
1000:17d9  6a00                 PUSH 0x0
1000:17db  6a00                 PUSH 0x0
1000:17dd  9a6401b810           CALLF 0x10b8:0164
1000:17e2  c706720e0000         MOV word ptr [0xe72],0x0
1000:17e8  b80100               MOV AX,0x1
1000:17eb  e99d01               JMP 0x1000:198b
1000:17ee  c706720e0100         MOV word ptr [0xe72],0x1
1000:17f4  68c80d               PUSH 0xdc8
1000:17f7  52                   PUSH DX
1000:17f8  ff36cc0d             PUSH word ptr [0xdcc]
1000:17fc  6a02                 PUSH 0x2
1000:17fe  ff760e               PUSH word ptr [BP + 0xe]
1000:1801  e82e0b               CALL 0x1000:2332
1000:1804  83c40a               ADD SP,0xa
1000:1807  ff760e               PUSH word ptr [BP + 0xe]
1000:180a  6a05                 PUSH 0x5
1000:180c  9a3001b810           CALLF 0x10b8:0130
1000:1811  e97501               JMP 0x1000:1989
1000:1814  833e6a0e00           CMP word ptr [0xe6a],0x0
1000:1819  7511                 JNZ 0x1000:182c
1000:181b  6a00                 PUSH 0x0
1000:181d  68d00d               PUSH 0xdd0
1000:1820  e86108               CALL 0x1000:2084
1000:1823  83c404               ADD SP,0x4
1000:1826  0bc0                 OR AX,AX
1000:1828  7508                 JNZ 0x1000:1832
1000:182a  eba6                 JMP 0x1000:17d2
1000:182c  a16a0e               MOV AX,[0xe6a]
1000:182f  a3d00d               MOV [0xdd0],AX
1000:1832  c706720e0100         MOV word ptr [0xe72],0x1
1000:1838  68c80d               PUSH 0xdc8
1000:183b  6a00                 PUSH 0x0
1000:183d  ff36d00d             PUSH word ptr [0xdd0]
1000:1841  6a03                 PUSH 0x3
1000:1843  ebb9                 JMP 0x1000:17fe
1000:1845  6a0f                 PUSH 0xf
1000:1847  9a9001b810           CALLF 0x10b8:0190
1000:184c  52                   PUSH DX
1000:184d  50                   PUSH AX
1000:184e  9adc00b810           CALLF 0x10b8:00dc
1000:1853  a31c09               MOV [0x91c],AX
1000:1856  ff760e               PUSH word ptr [BP + 0xe]
1000:1859  e87cfe               CALL 0x1000:16d8
1000:185c  5b                   POP BX
1000:185d  c706720e0100         MOV word ptr [0xe72],0x1
1000:1863  eba2                 JMP 0x1000:1807
1000:1865  ff7608               PUSH word ptr [BP + 0x8]
1000:1868  ff7606               PUSH word ptr [BP + 0x6]
1000:186b  ff760a               PUSH word ptr [BP + 0xa]
1000:186e  ff361c09             PUSH word ptr [0x91c]
1000:1872  ff36c60d             PUSH word ptr [0xdc6]
1000:1876  ff760c               PUSH word ptr [BP + 0xc]
1000:1879  ff760e               PUSH word ptr [BP + 0xe]
1000:187c  e87b0d               CALL 0x1000:25fa
1000:187f  83c40e               ADD SP,0xe
1000:1882  e90601               JMP 0x1000:198b
1000:1885  ff760e               PUSH word ptr [BP + 0xe]
1000:1888  8d46de               LEA AX,[BP + -0x22]
1000:188b  16                   PUSH SS
1000:188c  50                   PUSH AX
1000:188d  9a2401b810           CALLF 0x10b8:0124
1000:1892  a1c60d               MOV AX,[0xdc6]
1000:1895  48                   DEC AX
1000:1896  744b                 JZ 0x1000:18e3
1000:1898  2d0300               SUB AX,0x3
1000:189b  7428                 JZ 0x1000:18c5
1000:189d  ff36ca0d             PUSH word ptr [0xdca]
1000:18a1  ff36c80d             PUSH word ptr [0xdc8]
1000:18a5  ff36ce0d             PUSH word ptr [0xdce]
1000:18a9  ff36cc0d             PUSH word ptr [0xdcc]
1000:18ad  ff36d00d             PUSH word ptr [0xdd0]
1000:18b1  ff36c60d             PUSH word ptr [0xdc6]
1000:18b5  8d46de               LEA AX,[BP + -0x22]
1000:18b8  16                   PUSH SS
1000:18b9  50                   PUSH AX
1000:18ba  ff760e               PUSH word ptr [BP + 0xe]
1000:18bd  e8d400               CALL 0x1000:1994
1000:18c0  83c412               ADD SP,0x12
1000:18c3  eb1e                 JMP 0x1000:18e3
1000:18c5  ff760e               PUSH word ptr [BP + 0xe]
1000:18c8  8d46d6               LEA AX,[BP + -0x2a]
1000:18cb  16                   PUSH SS
1000:18cc  50                   PUSH AX
1000:18cd  9a2001b810           CALLF 0x10b8:0120
1000:18d2  ff76de               PUSH word ptr [BP + -0x22]
1000:18d5  8d46d6               LEA AX,[BP + -0x2a]
1000:18d8  16                   PUSH SS
1000:18d9  50                   PUSH AX
1000:18da  ff361c09             PUSH word ptr [0x91c]
1000:18de  9a5001b810           CALLF 0x10b8:0150
1000:18e3  ff760e               PUSH word ptr [BP + 0xe]
1000:18e6  8d46de               LEA AX,[BP + -0x22]
1000:18e9  16                   PUSH SS
1000:18ea  50                   PUSH AX
1000:18eb  9a2801b810           CALLF 0x10b8:0128
1000:18f0  e9f5fe               JMP 0x1000:17e8
1000:18f3  833e1c0900           CMP word ptr [0x91c],0x0
1000:18f8  7409                 JZ 0x1000:1903
1000:18fa  ff361c09             PUSH word ptr [0x91c]
1000:18fe  9ae400b810           CALLF 0x10b8:00e4
1000:1903  833ed00d00           CMP word ptr [0xdd0],0x0
1000:1908  7409                 JZ 0x1000:1913
1000:190a  ff36d00d             PUSH word ptr [0xdd0]
1000:190e  9ae400b810           CALLF 0x10b8:00e4
1000:1913  a1ce0d               MOV AX,[0xdce]
1000:1916  0b06cc0d             OR AX,word ptr [0xdcc]
1000:191a  740d                 JZ 0x1000:1929
1000:191c  ff36ce0d             PUSH word ptr [0xdce]
1000:1920  ff36cc0d             PUSH word ptr [0xdcc]
1000:1924  90                   NOP
1000:1925  0e                   PUSH CS
1000:1926  e8191a               CALL 0x1000:3342
1000:1929  833e6c0e00           CMP word ptr [0xe6c],0x0
1000:192e  7409                 JZ 0x1000:1939
1000:1930  ff366c0e             PUSH word ptr [0xe6c]
1000:1934  90                   NOP
1000:1935  0e                   PUSH CS
1000:1936  e89d15               CALL 0x1000:2ed6
1000:1939  c7066c0e0000         MOV word ptr [0xe6c],0x0
1000:193f  2bc0                 SUB AX,AX
1000:1941  a3ce0d               MOV [0xdce],AX
1000:1944  a3cc0d               MOV [0xdcc],AX
1000:1947  a3d00d               MOV [0xdd0],AX
1000:194a  a31c09               MOV [0x91c],AX
1000:194d  eb3a                 JMP 0x1000:1989
1000:194f  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1952  2d0100               SUB AX,0x1
1000:1955  7232                 JC 0x1000:1989
1000:1957  2d0100               SUB AX,0x1
1000:195a  760a                 JBE 0x1000:1966
1000:195c  eb2b                 JMP 0x1000:1989
1000:195e  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1961  2d60f0               SUB AX,0xf060
1000:1964  7523                 JNZ 0x1000:1989
1000:1966  833ec60d04           CMP word ptr [0xdc6],0x4
1000:196b  751c                 JNZ 0x1000:1989
1000:196d  ff760e               PUSH word ptr [BP + 0xe]
1000:1970  6a01                 PUSH 0x1
1000:1972  9a5401b810           CALLF 0x10b8:0154
1000:1977  e96efe               JMP 0x1000:17e8
1000:197a  90                   NOP
1000:197b  0e                   PUSH CS
1000:197c  e8e5f6               CALL 0x1000:1064
1000:197f  ff760e               PUSH word ptr [BP + 0xe]
1000:1982  6a01                 PUSH 0x1
1000:1984  9a5401b810           CALLF 0x10b8:0154
1000:1989  33c0                 XOR AX,AX
1000:198b  8d66fe               LEA SP,[BP + -0x2]
1000:198e  1f                   POP DS
1000:198f  5d                   POP BP
1000:1990  4d                   DEC BP
1000:1991  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_1994 entry=1000:1994 sig=undefined __cdecl16near FUN_1000_1994(undefined2 param_1, undefined2 * param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
1000:1994  c8100000             ENTER 0x10,0x0
1000:1998  8b460a               MOV AX,word ptr [BP + 0xa]
1000:199b  48                   DEC AX
1000:199c  48                   DEC AX
1000:199d  7405                 JZ 0x1000:19a4
1000:199f  48                   DEC AX
1000:19a0  741f                 JZ 0x1000:19c1
1000:19a2  c9                   LEAVE
1000:19a3  c3                   RET
1000:19a4  ff7614               PUSH word ptr [BP + 0x14]
1000:19a7  ff7612               PUSH word ptr [BP + 0x12]
1000:19aa  ff7610               PUSH word ptr [BP + 0x10]
1000:19ad  ff760e               PUSH word ptr [BP + 0xe]
1000:19b0  ff7608               PUSH word ptr [BP + 0x8]
1000:19b3  ff7606               PUSH word ptr [BP + 0x6]
1000:19b6  ff7604               PUSH word ptr [BP + 0x4]
1000:19b9  e85807               CALL 0x1000:2114
1000:19bc  83c40e               ADD SP,0xe
1000:19bf  c9                   LEAVE
1000:19c0  c3                   RET
1000:19c1  c45e06               LES BX,[BP + 0x6]
1000:19c4  26ff37               PUSH word ptr ES:[BX]
1000:19c7  9ad000b810           CALLF 0x10b8:00d0
1000:19cc  8946fe               MOV word ptr [BP + -0x2],AX
1000:19cf  ff760c               PUSH word ptr [BP + 0xc]
1000:19d2  6a0e                 PUSH 0xe
1000:19d4  8d46f0               LEA AX,[BP + -0x10]
1000:19d7  16                   PUSH SS
1000:19d8  50                   PUSH AX
1000:19d9  9ae800b810           CALLF 0x10b8:00e8
1000:19de  ff76fe               PUSH word ptr [BP + -0x2]
1000:19e1  ff760c               PUSH word ptr [BP + 0xc]
1000:19e4  9acc00b810           CALLF 0x10b8:00cc
1000:19e9  c45e06               LES BX,[BP + 0x6]
1000:19ec  26ff37               PUSH word ptr ES:[BX]
1000:19ef  6a00                 PUSH 0x0
1000:19f1  6a00                 PUSH 0x0
1000:19f3  ff76f2               PUSH word ptr [BP + -0xe]
1000:19f6  ff76f4               PUSH word ptr [BP + -0xc]
1000:19f9  ff76fe               PUSH word ptr [BP + -0x2]
1000:19fc  6a00                 PUSH 0x0
1000:19fe  6a00                 PUSH 0x0
1000:1a00  68cc00               PUSH 0xcc
1000:1a03  6a20                 PUSH 0x20
1000:1a05  9ac400b810           CALLF 0x10b8:00c4
1000:1a0a  ff76fe               PUSH word ptr [BP + -0x2]
1000:1a0d  9ae000b810           CALLF 0x10b8:00e0
1000:1a12  c9                   LEAVE
1000:1a13  c3                   RET

; ==== FUNCTION FUN_1000_1a14 entry=1000:1a14 sig=undefined __cdecl16near FUN_1000_1a14(void)
1000:1a14  c8300100             ENTER 0x130,0x0
1000:1a18  c41e860e             LES BX,[0xe86]
1000:1a1c  26803f00             CMP byte ptr ES:[BX],0x0
1000:1a20  740f                 JZ 0x1000:1a31
1000:1a22  8d866eff             LEA AX,[BP + 0xff6e]
1000:1a26  16                   PUSH SS
1000:1a27  50                   PUSH AX
1000:1a28  06                   PUSH ES
1000:1a29  53                   PUSH BX
1000:1a2a  9a7000b810           CALLF 0x10b8:0070
1000:1a2f  eb2d                 JMP 0x1000:1a5e
1000:1a31  8d866eff             LEA AX,[BP + 0xff6e]
1000:1a35  16                   PUSH SS
1000:1a36  50                   PUSH AX
1000:1a37  ff36440e             PUSH word ptr [0xe44]
1000:1a3b  ff36420e             PUSH word ptr [0xe42]
1000:1a3f  9a7000b810           CALLF 0x10b8:0070
1000:1a44  8d866eff             LEA AX,[BP + 0xff6e]
1000:1a48  16                   PUSH SS
1000:1a49  50                   PUSH AX
1000:1a4a  90                   NOP
1000:1a4b  0e                   PUSH CS
1000:1a4c  e8b3f4               CALL 0x1000:0f02
1000:1a4f  8d866eff             LEA AX,[BP + 0xff6e]
1000:1a53  16                   PUSH SS
1000:1a54  50                   PUSH AX
1000:1a55  1e                   PUSH DS
1000:1a56  681e09               PUSH 0x91e
1000:1a59  9a7400b810           CALLF 0x10b8:0074
1000:1a5e  33c0                 XOR AX,AX
1000:1a60  a37c0e               MOV [0xe7c],AX
1000:1a63  50                   PUSH AX
1000:1a64  90                   NOP
1000:1a65  0e                   PUSH CS
1000:1a66  e86118               CALL 0x1000:32ca
1000:1a69  8986d0fe             MOV word ptr [BP + 0xfed0],AX
1000:1a6d  8996d2fe             MOV word ptr [BP + 0xfed2],DX
1000:1a71  0bd0                 OR DX,AX
1000:1a73  7505                 JNZ 0x1000:1a7a
1000:1a75  33c0                 XOR AX,AX
1000:1a77  99                   CWD
1000:1a78  c9                   LEAVE
1000:1a79  c3                   RET
1000:1a7a  682809               PUSH 0x928
1000:1a7d  8d866eff             LEA AX,[BP + 0xff6e]
1000:1a81  50                   PUSH AX
1000:1a82  e89335               CALL 0x1000:5018
1000:1a85  83c404               ADD SP,0x4
1000:1a88  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:1a8c  0bc0                 OR AX,AX
1000:1a8e  7543                 JNZ 0x1000:1ad3
1000:1a90  8d866eff             LEA AX,[BP + 0xff6e]
1000:1a94  16                   PUSH SS
1000:1a95  50                   PUSH AX
1000:1a96  ff36440e             PUSH word ptr [0xe44]
1000:1a9a  ff36420e             PUSH word ptr [0xe42]
1000:1a9e  9a7000b810           CALLF 0x10b8:0070
1000:1aa3  8d866eff             LEA AX,[BP + 0xff6e]
1000:1aa7  16                   PUSH SS
1000:1aa8  50                   PUSH AX
1000:1aa9  90                   NOP
1000:1aaa  0e                   PUSH CS
1000:1aab  e854f4               CALL 0x1000:0f02
1000:1aae  8d866eff             LEA AX,[BP + 0xff6e]
1000:1ab2  16                   PUSH SS
1000:1ab3  50                   PUSH AX
1000:1ab4  1e                   PUSH DS
1000:1ab5  682a09               PUSH 0x92a
1000:1ab8  9a7400b810           CALLF 0x10b8:0074
1000:1abd  683609               PUSH 0x936
1000:1ac0  8d866eff             LEA AX,[BP + 0xff6e]
1000:1ac4  50                   PUSH AX
1000:1ac5  e85035               CALL 0x1000:5018
1000:1ac8  83c404               ADD SP,0x4
1000:1acb  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:1acf  0bc0                 OR AX,AX
1000:1ad1  74a2                 JZ 0x1000:1a75
1000:1ad3  50                   PUSH AX
1000:1ad4  eb76                 JMP 0x1000:1b4c
1000:1ad6  8d86dcfe             LEA AX,[BP + 0xfedc]
1000:1ada  8986d8fe             MOV word ptr [BP + 0xfed8],AX
1000:1ade  8c96dafe             MOV word ptr [BP + 0xfeda],SS
1000:1ae2  eb25                 JMP 0x1000:1b09
1000:1ae4  26803f0a             CMP byte ptr ES:[BX],0xa
1000:1ae8  7406                 JZ 0x1000:1af0
1000:1aea  26803f0d             CMP byte ptr ES:[BX],0xd
1000:1aee  7504                 JNZ 0x1000:1af4
1000:1af0  26c60700             MOV byte ptr ES:[BX],0x0
1000:1af4  ffb6dafe             PUSH word ptr [BP + 0xfeda]
1000:1af8  ffb6d8fe             PUSH word ptr [BP + 0xfed8]
1000:1afc  9aa401b810           CALLF 0x10b8:01a4
1000:1b01  8986d8fe             MOV word ptr [BP + 0xfed8],AX
1000:1b05  8996dafe             MOV word ptr [BP + 0xfeda],DX
1000:1b09  c49ed8fe             LES BX,[BP + 0xfed8]
1000:1b0d  26803f00             CMP byte ptr ES:[BX],0x0
1000:1b11  75d1                 JNZ 0x1000:1ae4
1000:1b13  8d86dcfe             LEA AX,[BP + 0xfedc]
1000:1b17  16                   PUSH SS
1000:1b18  50                   PUSH AX
1000:1b19  1e                   PUSH DS
1000:1b1a  683809               PUSH 0x938
1000:1b1d  9a9c01b810           CALLF 0x10b8:019c
1000:1b22  0bc0                 OR AX,AX
1000:1b24  750f                 JNZ 0x1000:1b35
1000:1b26  8d86dcfe             LEA AX,[BP + 0xfedc]
1000:1b2a  16                   PUSH SS
1000:1b2b  50                   PUSH AX
1000:1b2c  1e                   PUSH DS
1000:1b2d  683909               PUSH 0x939
1000:1b30  9a7000b810           CALLF 0x10b8:0070
1000:1b35  ffb6d2fe             PUSH word ptr [BP + 0xfed2]
1000:1b39  ffb6d0fe             PUSH word ptr [BP + 0xfed0]
1000:1b3d  8d86dcfe             LEA AX,[BP + 0xfedc]
1000:1b41  16                   PUSH SS
1000:1b42  50                   PUSH AX
1000:1b43  90                   NOP
1000:1b44  0e                   PUSH CS
1000:1b45  e81c15               CALL 0x1000:3064
1000:1b48  ffb6d4fe             PUSH word ptr [BP + 0xfed4]
1000:1b4c  689100               PUSH 0x91
1000:1b4f  8d86dcfe             LEA AX,[BP + 0xfedc]
1000:1b53  50                   PUSH AX
1000:1b54  e83735               CALL 0x1000:508e
1000:1b57  83c406               ADD SP,0x6
1000:1b5a  8986d6fe             MOV word ptr [BP + 0xfed6],AX
1000:1b5e  0bc0                 OR AX,AX
1000:1b60  7403                 JZ 0x1000:1b65
1000:1b62  e971ff               JMP 0x1000:1ad6
1000:1b65  ffb6d4fe             PUSH word ptr [BP + 0xfed4]
1000:1b69  e8a233               CALL 0x1000:4f0e
1000:1b6c  5b                   POP BX
1000:1b6d  ffb6d2fe             PUSH word ptr [BP + 0xfed2]
1000:1b71  ffb6d0fe             PUSH word ptr [BP + 0xfed0]
1000:1b75  e80c00               CALL 0x1000:1b84
1000:1b78  8986d0fe             MOV word ptr [BP + 0xfed0],AX
1000:1b7c  8996d2fe             MOV word ptr [BP + 0xfed2],DX
1000:1b80  c9                   LEAVE
1000:1b81  c3                   RET
; undefined 2 bytes at 1000:1b82

; ==== FUNCTION FUN_1000_1b84 entry=1000:1b84 sig=int * __cdecl16near FUN_1000_1b84(undefined2 param_1, undefined2 param_2)
1000:1b84  c80c0000             ENTER 0xc,0x0
1000:1b88  680002               PUSH 0x200
1000:1b8b  6a03                 PUSH 0x3
1000:1b8d  90                   NOP
1000:1b8e  0e                   PUSH CS
1000:1b8f  e82e13               CALL 0x1000:2ec0
1000:1b92  a36c0e               MOV [0xe6c],AX
1000:1b95  6aff                 PUSH -0x1
1000:1b97  90                   NOP
1000:1b98  0e                   PUSH CS
1000:1b99  e82e17               CALL 0x1000:32ca
1000:1b9c  8946fc               MOV word ptr [BP + -0x4],AX
1000:1b9f  8956fe               MOV word ptr [BP + -0x2],DX
1000:1ba2  ff7606               PUSH word ptr [BP + 0x6]
1000:1ba5  ff7604               PUSH word ptr [BP + 0x4]
1000:1ba8  90                   NOP
1000:1ba9  0e                   PUSH CS
1000:1baa  e83f13               CALL 0x1000:2eec
1000:1bad  8946f8               MOV word ptr [BP + -0x8],AX
1000:1bb0  8956fa               MOV word ptr [BP + -0x6],DX
1000:1bb3  8bc2                 MOV AX,DX
1000:1bb5  0b46f8               OR AX,word ptr [BP + -0x8]
1000:1bb8  7451                 JZ 0x1000:1c0b
1000:1bba  ff366c0e             PUSH word ptr [0xe6c]
1000:1bbe  68a700               PUSH 0xa7
1000:1bc1  90                   NOP
1000:1bc2  0e                   PUSH CS
1000:1bc3  e83c12               CALL 0x1000:2e02
1000:1bc6  8946f4               MOV word ptr [BP + -0xc],AX
1000:1bc9  8956f6               MOV word ptr [BP + -0xa],DX
1000:1bcc  0bd0                 OR DX,AX
1000:1bce  7505                 JNZ 0x1000:1bd5
1000:1bd0  33c0                 XOR AX,AX
1000:1bd2  99                   CWD
1000:1bd3  c9                   LEAVE
1000:1bd4  c3                   RET
1000:1bd5  c45ef4               LES BX,[BP + -0xc]
1000:1bd8  26c7879e000100       MOV word ptr ES:[BX + 0x9e],0x1
1000:1bdf  ff76fa               PUSH word ptr [BP + -0x6]
1000:1be2  ff76f8               PUSH word ptr [BP + -0x8]
1000:1be5  06                   PUSH ES
1000:1be6  53                   PUSH BX
1000:1be7  e83400               CALL 0x1000:1c1e
1000:1bea  83c408               ADD SP,0x8
1000:1bed  ff76fe               PUSH word ptr [BP + -0x2]
1000:1bf0  ff76fc               PUSH word ptr [BP + -0x4]
1000:1bf3  ff76f6               PUSH word ptr [BP + -0xa]
1000:1bf6  ff76f4               PUSH word ptr [BP + -0xc]
1000:1bf9  90                   NOP
1000:1bfa  0e                   PUSH CS
1000:1bfb  e8c615               CALL 0x1000:31c4
1000:1bfe  ff7606               PUSH word ptr [BP + 0x6]
1000:1c01  ff7604               PUSH word ptr [BP + 0x4]
1000:1c04  90                   NOP
1000:1c05  0e                   PUSH CS
1000:1c06  e8ab13               CALL 0x1000:2fb4
1000:1c09  eba2                 JMP 0x1000:1bad
1000:1c0b  ff7606               PUSH word ptr [BP + 0x6]
1000:1c0e  ff7604               PUSH word ptr [BP + 0x4]
1000:1c11  90                   NOP
1000:1c12  0e                   PUSH CS
1000:1c13  e82c17               CALL 0x1000:3342
1000:1c16  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:1c19  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:1c1c  c9                   LEAVE
1000:1c1d  c3                   RET

; ==== FUNCTION FUN_1000_1c1e entry=1000:1c1e sig=undefined __cdecl16near FUN_1000_1c1e(undefined4 param_1, char * param_2, char * param_3)
1000:1c1e  c8680000             ENTER 0x68,0x0
1000:1c22  c7469a0000           MOV word ptr [BP + -0x66],0x0
1000:1c27  ff7606               PUSH word ptr [BP + 0x6]
1000:1c2a  ff7604               PUSH word ptr [BP + 0x4]
1000:1c2d  1e                   PUSH DS
1000:1c2e  683b09               PUSH 0x93b
1000:1c31  9a7000b810           CALLF 0x10b8:0070
1000:1c36  8b4604               MOV AX,word ptr [BP + 0x4]
1000:1c39  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1c3c  056400               ADD AX,0x64
1000:1c3f  52                   PUSH DX
1000:1c40  50                   PUSH AX
1000:1c41  1e                   PUSH DS
1000:1c42  683c09               PUSH 0x93c
1000:1c45  9a7000b810           CALLF 0x10b8:0070
1000:1c4a  c45e04               LES BX,[BP + 0x4]
1000:1c4d  26c787a000ffff       MOV word ptr ES:[BX + 0xa0],0xffff
1000:1c54  8d469a               LEA AX,[BP + -0x66]
1000:1c57  50                   PUSH AX
1000:1c58  8d469c               LEA AX,[BP + -0x64]
1000:1c5b  16                   PUSH SS
1000:1c5c  50                   PUSH AX
1000:1c5d  ff760a               PUSH word ptr [BP + 0xa]
1000:1c60  ff7608               PUSH word ptr [BP + 0x8]
1000:1c63  e8ec02               CALL 0x1000:1f52
1000:1c66  83c40a               ADD SP,0xa
1000:1c69  894698               MOV word ptr [BP + -0x68],AX
1000:1c6c  0bc0                 OR AX,AX
1000:1c6e  740d                 JZ 0x1000:1c7d
1000:1c70  ff7606               PUSH word ptr [BP + 0x6]
1000:1c73  ff7604               PUSH word ptr [BP + 0x4]
1000:1c76  8d469c               LEA AX,[BP + -0x64]
1000:1c79  16                   PUSH SS
1000:1c7a  e9e400               JMP 0x1000:1d61
1000:1c7d  807e9c23             CMP byte ptr [BP + -0x64],0x23
1000:1c81  7514                 JNZ 0x1000:1c97
1000:1c83  ff760a               PUSH word ptr [BP + 0xa]
1000:1c86  ff7608               PUSH word ptr [BP + 0x8]
1000:1c89  ff7606               PUSH word ptr [BP + 0x6]
1000:1c8c  ff7604               PUSH word ptr [BP + 0x4]
1000:1c8f  e8d800               CALL 0x1000:1d6a
1000:1c92  83c408               ADD SP,0x8
1000:1c95  c9                   LEAVE
1000:1c96  c3                   RET
1000:1c97  807e9c3c             CMP byte ptr [BP + -0x64],0x3c
1000:1c9b  740f                 JZ 0x1000:1cac
1000:1c9d  ff7606               PUSH word ptr [BP + 0x6]
1000:1ca0  ff7604               PUSH word ptr [BP + 0x4]
1000:1ca3  ff760a               PUSH word ptr [BP + 0xa]
1000:1ca6  ff7608               PUSH word ptr [BP + 0x8]
1000:1ca9  e9b600               JMP 0x1000:1d62
1000:1cac  8d469a               LEA AX,[BP + -0x66]
1000:1caf  50                   PUSH AX
1000:1cb0  8d469c               LEA AX,[BP + -0x64]
1000:1cb3  16                   PUSH SS
1000:1cb4  50                   PUSH AX
1000:1cb5  ff760a               PUSH word ptr [BP + 0xa]
1000:1cb8  ff7608               PUSH word ptr [BP + 0x8]
1000:1cbb  e89402               CALL 0x1000:1f52
1000:1cbe  83c40a               ADD SP,0xa
1000:1cc1  894698               MOV word ptr [BP + -0x68],AX
1000:1cc4  8b4604               MOV AX,word ptr [BP + 0x4]
1000:1cc7  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1cca  056400               ADD AX,0x64
1000:1ccd  52                   PUSH DX
1000:1cce  50                   PUSH AX
1000:1ccf  8d469c               LEA AX,[BP + -0x64]
1000:1cd2  16                   PUSH SS
1000:1cd3  50                   PUSH AX
1000:1cd4  9a7000b810           CALLF 0x10b8:0070
1000:1cd9  837e9800             CMP word ptr [BP + -0x68],0x0
1000:1cdd  7403                 JZ 0x1000:1ce2
1000:1cdf  e98500               JMP 0x1000:1d67
1000:1ce2  8d469a               LEA AX,[BP + -0x66]
1000:1ce5  50                   PUSH AX
1000:1ce6  8d469c               LEA AX,[BP + -0x64]
1000:1ce9  16                   PUSH SS
1000:1cea  50                   PUSH AX
1000:1ceb  ff760a               PUSH word ptr [BP + 0xa]
1000:1cee  ff7608               PUSH word ptr [BP + 0x8]
1000:1cf1  e85e02               CALL 0x1000:1f52
1000:1cf4  83c40a               ADD SP,0xa
1000:1cf7  894698               MOV word ptr [BP + -0x68],AX
1000:1cfa  807e9c2c             CMP byte ptr [BP + -0x64],0x2c
1000:1cfe  7567                 JNZ 0x1000:1d67
1000:1d00  0bc0                 OR AX,AX
1000:1d02  7563                 JNZ 0x1000:1d67
1000:1d04  8d469a               LEA AX,[BP + -0x66]
1000:1d07  50                   PUSH AX
1000:1d08  8d469c               LEA AX,[BP + -0x64]
1000:1d0b  16                   PUSH SS
1000:1d0c  50                   PUSH AX
1000:1d0d  ff760a               PUSH word ptr [BP + 0xa]
1000:1d10  ff7608               PUSH word ptr [BP + 0x8]
1000:1d13  e83c02               CALL 0x1000:1f52
1000:1d16  83c40a               ADD SP,0xa
1000:1d19  894698               MOV word ptr [BP + -0x68],AX
1000:1d1c  8d469c               LEA AX,[BP + -0x64]
1000:1d1f  50                   PUSH AX
1000:1d20  e80933               CALL 0x1000:502c
1000:1d23  5b                   POP BX
1000:1d24  c45e04               LES BX,[BP + 0x4]
1000:1d27  268987a000           MOV word ptr ES:[BX + 0xa0],AX
1000:1d2c  837e9800             CMP word ptr [BP + -0x68],0x0
1000:1d30  7535                 JNZ 0x1000:1d67
1000:1d32  8d469a               LEA AX,[BP + -0x66]
1000:1d35  50                   PUSH AX
1000:1d36  8d469c               LEA AX,[BP + -0x64]
1000:1d39  16                   PUSH SS
1000:1d3a  50                   PUSH AX
1000:1d3b  ff760a               PUSH word ptr [BP + 0xa]
1000:1d3e  ff7608               PUSH word ptr [BP + 0x8]
1000:1d41  e80e02               CALL 0x1000:1f52
1000:1d44  83c40a               ADD SP,0xa
1000:1d47  894698               MOV word ptr [BP + -0x68],AX
1000:1d4a  807e9c3e             CMP byte ptr [BP + -0x64],0x3e
1000:1d4e  7517                 JNZ 0x1000:1d67
1000:1d50  ff7606               PUSH word ptr [BP + 0x6]
1000:1d53  ff7604               PUSH word ptr [BP + 0x4]
1000:1d56  8b469a               MOV AX,word ptr [BP + -0x66]
1000:1d59  99                   CWD
1000:1d5a  034608               ADD AX,word ptr [BP + 0x8]
1000:1d5d  13560a               ADC DX,word ptr [BP + 0xa]
1000:1d60  52                   PUSH DX
1000:1d61  50                   PUSH AX
1000:1d62  9a7000b810           CALLF 0x10b8:0070
1000:1d67  c9                   LEAVE
1000:1d68  c3                   RET
; undefined 1 bytes at 1000:1d69

; ==== FUNCTION FUN_1000_1d6a entry=1000:1d6a sig=undefined __cdecl16near FUN_1000_1d6a(undefined4 param_1, uint param_2, int param_3)
1000:1d6a  c8680000             ENTER 0x68,0x0
1000:1d6e  c7469a0000           MOV word ptr [BP + -0x66],0x0
1000:1d73  c45e04               LES BX,[BP + 0x4]
1000:1d76  26c7879e000400       MOV word ptr ES:[BX + 0x9e],0x4
1000:1d7d  26c7879a00ffff       MOV word ptr ES:[BX + 0x9a],0xffff
1000:1d84  26c7879c00ff00       MOV word ptr ES:[BX + 0x9c],0xff
1000:1d8b  2bc0                 SUB AX,AX
1000:1d8d  2689879800           MOV word ptr ES:[BX + 0x98],AX
1000:1d92  2689879600           MOV word ptr ES:[BX + 0x96],AX
1000:1d97  8d469a               LEA AX,[BP + -0x66]
1000:1d9a  50                   PUSH AX
1000:1d9b  8d4e9c               LEA CX,[BP + -0x64]
1000:1d9e  16                   PUSH SS
1000:1d9f  51                   PUSH CX
1000:1da0  ff760a               PUSH word ptr [BP + 0xa]
1000:1da3  ff7608               PUSH word ptr [BP + 0x8]
1000:1da6  e8a901               CALL 0x1000:1f52
1000:1da9  83c40a               ADD SP,0xa
1000:1dac  8d469a               LEA AX,[BP + -0x66]
1000:1daf  50                   PUSH AX
1000:1db0  8d4e9c               LEA CX,[BP + -0x64]
1000:1db3  16                   PUSH SS
1000:1db4  51                   PUSH CX
1000:1db5  ff760a               PUSH word ptr [BP + 0xa]
1000:1db8  ff7608               PUSH word ptr [BP + 0x8]
1000:1dbb  e89401               CALL 0x1000:1f52
1000:1dbe  83c40a               ADD SP,0xa
1000:1dc1  894698               MOV word ptr [BP + -0x68],AX
1000:1dc4  8d469c               LEA AX,[BP + -0x64]
1000:1dc7  16                   PUSH SS
1000:1dc8  50                   PUSH AX
1000:1dc9  1e                   PUSH DS
1000:1dca  683d09               PUSH 0x93d
1000:1dcd  9aa001b810           CALLF 0x10b8:01a0
1000:1dd2  0bc0                 OR AX,AX
1000:1dd4  7543                 JNZ 0x1000:1e19
1000:1dd6  8d469a               LEA AX,[BP + -0x66]
1000:1dd9  50                   PUSH AX
1000:1dda  8d4e9c               LEA CX,[BP + -0x64]
1000:1ddd  16                   PUSH SS
1000:1dde  51                   PUSH CX
1000:1ddf  ff760a               PUSH word ptr [BP + 0xa]
1000:1de2  ff7608               PUSH word ptr [BP + 0x8]
1000:1de5  e86a01               CALL 0x1000:1f52
1000:1de8  83c40a               ADD SP,0xa
1000:1deb  894698               MOV word ptr [BP + -0x68],AX
1000:1dee  68ff00               PUSH 0xff
1000:1df1  6aff                 PUSH -0x1
1000:1df3  8d469a               LEA AX,[BP + -0x66]
1000:1df6  50                   PUSH AX
1000:1df7  ff760a               PUSH word ptr [BP + 0xa]
1000:1dfa  ff7608               PUSH word ptr [BP + 0x8]
1000:1dfd  e89200               CALL 0x1000:1e92
1000:1e00  83c40a               ADD SP,0xa
1000:1e03  c45e04               LES BX,[BP + 0x4]
1000:1e06  2689879a00           MOV word ptr ES:[BX + 0x9a],AX
1000:1e0b  2689979c00           MOV word ptr ES:[BX + 0x9c],DX
1000:1e10  26c7879e000200       MOV word ptr ES:[BX + 0x9e],0x2
1000:1e17  c9                   LEAVE
1000:1e18  c3                   RET
1000:1e19  8d469c               LEA AX,[BP + -0x64]
1000:1e1c  16                   PUSH SS
1000:1e1d  50                   PUSH AX
1000:1e1e  1e                   PUSH DS
1000:1e1f  684809               PUSH 0x948
1000:1e22  9aa001b810           CALLF 0x10b8:01a0
1000:1e27  0bc0                 OR AX,AX
1000:1e29  7542                 JNZ 0x1000:1e6d
1000:1e2b  8d469a               LEA AX,[BP + -0x66]
1000:1e2e  50                   PUSH AX
1000:1e2f  8d4e9c               LEA CX,[BP + -0x64]
1000:1e32  16                   PUSH SS
1000:1e33  51                   PUSH CX
1000:1e34  ff760a               PUSH word ptr [BP + 0xa]
1000:1e37  ff7608               PUSH word ptr [BP + 0x8]
1000:1e3a  e81501               CALL 0x1000:1f52
1000:1e3d  83c40a               ADD SP,0xa
1000:1e40  894698               MOV word ptr [BP + -0x68],AX
1000:1e43  6a00                 PUSH 0x0
1000:1e45  6a00                 PUSH 0x0
1000:1e47  8d469a               LEA AX,[BP + -0x66]
1000:1e4a  50                   PUSH AX
1000:1e4b  ff760a               PUSH word ptr [BP + 0xa]
1000:1e4e  ff7608               PUSH word ptr [BP + 0x8]
1000:1e51  e83e00               CALL 0x1000:1e92
1000:1e54  83c40a               ADD SP,0xa
1000:1e57  c45e04               LES BX,[BP + 0x4]
1000:1e5a  2689879600           MOV word ptr ES:[BX + 0x96],AX
1000:1e5f  2689979800           MOV word ptr ES:[BX + 0x98],DX
1000:1e64  26c7879e000300       MOV word ptr ES:[BX + 0x9e],0x3
1000:1e6b  c9                   LEAVE
1000:1e6c  c3                   RET
1000:1e6d  8d469c               LEA AX,[BP + -0x64]
1000:1e70  16                   PUSH SS
1000:1e71  50                   PUSH AX
1000:1e72  1e                   PUSH DS
1000:1e73  684d09               PUSH 0x94d
1000:1e76  9aa001b810           CALLF 0x10b8:01a0
1000:1e7b  0bc0                 OR AX,AX
1000:1e7d  7510                 JNZ 0x1000:1e8f
1000:1e7f  c7067c0e0100         MOV word ptr [0xe7c],0x1
1000:1e85  c45e04               LES BX,[BP + 0x4]
1000:1e88  26c7879e000500       MOV word ptr ES:[BX + 0x9e],0x5
1000:1e8f  c9                   LEAVE
1000:1e90  c3                   RET
; undefined 1 bytes at 1000:1e91

; ==== FUNCTION FUN_1000_1e92 entry=1000:1e92 sig=ulong __cdecl16near FUN_1000_1e92(uint param_1, int param_2, uint * param_3, undefined2 param_4, undefined2 param_5)
1000:1e92  c86c0000             ENTER 0x6c,0x0
1000:1e96  ff7608               PUSH word ptr [BP + 0x8]
1000:1e99  8d469a               LEA AX,[BP + -0x66]
1000:1e9c  16                   PUSH SS
1000:1e9d  50                   PUSH AX
1000:1e9e  ff7606               PUSH word ptr [BP + 0x6]
1000:1ea1  ff7604               PUSH word ptr [BP + 0x4]
1000:1ea4  e8ab00               CALL 0x1000:1f52
1000:1ea7  83c40a               ADD SP,0xa
1000:1eaa  8946fe               MOV word ptr [BP + -0x2],AX
1000:1ead  0bc0                 OR AX,AX
1000:1eaf  7408                 JZ 0x1000:1eb9
1000:1eb1  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1eb4  8b560c               MOV DX,word ptr [BP + 0xc]
1000:1eb7  c9                   LEAVE
1000:1eb8  c3                   RET
1000:1eb9  8d469a               LEA AX,[BP + -0x66]
1000:1ebc  50                   PUSH AX
1000:1ebd  e86c31               CALL 0x1000:502c
1000:1ec0  5b                   POP BX
1000:1ec1  894698               MOV word ptr [BP + -0x68],AX
1000:1ec4  ff7608               PUSH word ptr [BP + 0x8]
1000:1ec7  8d469a               LEA AX,[BP + -0x66]
1000:1eca  16                   PUSH SS
1000:1ecb  50                   PUSH AX
1000:1ecc  ff7606               PUSH word ptr [BP + 0x6]
1000:1ecf  ff7604               PUSH word ptr [BP + 0x4]
1000:1ed2  e87d00               CALL 0x1000:1f52
1000:1ed5  83c40a               ADD SP,0xa
1000:1ed8  8946fe               MOV word ptr [BP + -0x2],AX
1000:1edb  0bc0                 OR AX,AX
1000:1edd  75d2                 JNZ 0x1000:1eb1
1000:1edf  ff7608               PUSH word ptr [BP + 0x8]
1000:1ee2  8d469a               LEA AX,[BP + -0x66]
1000:1ee5  16                   PUSH SS
1000:1ee6  50                   PUSH AX
1000:1ee7  ff7606               PUSH word ptr [BP + 0x6]
1000:1eea  ff7604               PUSH word ptr [BP + 0x4]
1000:1eed  e86200               CALL 0x1000:1f52
1000:1ef0  83c40a               ADD SP,0xa
1000:1ef3  8946fe               MOV word ptr [BP + -0x2],AX
1000:1ef6  0bc0                 OR AX,AX
1000:1ef8  75b7                 JNZ 0x1000:1eb1
1000:1efa  8d469a               LEA AX,[BP + -0x66]
1000:1efd  50                   PUSH AX
1000:1efe  e82b31               CALL 0x1000:502c
1000:1f01  5b                   POP BX
1000:1f02  894696               MOV word ptr [BP + -0x6a],AX
1000:1f05  ff7608               PUSH word ptr [BP + 0x8]
1000:1f08  8d469a               LEA AX,[BP + -0x66]
1000:1f0b  16                   PUSH SS
1000:1f0c  50                   PUSH AX
1000:1f0d  ff7606               PUSH word ptr [BP + 0x6]
1000:1f10  ff7604               PUSH word ptr [BP + 0x4]
1000:1f13  e83c00               CALL 0x1000:1f52
1000:1f16  83c40a               ADD SP,0xa
1000:1f19  8946fe               MOV word ptr [BP + -0x2],AX
1000:1f1c  0bc0                 OR AX,AX
1000:1f1e  7591                 JNZ 0x1000:1eb1
1000:1f20  ff7608               PUSH word ptr [BP + 0x8]
1000:1f23  8d469a               LEA AX,[BP + -0x66]
1000:1f26  16                   PUSH SS
1000:1f27  50                   PUSH AX
1000:1f28  ff7606               PUSH word ptr [BP + 0x6]
1000:1f2b  ff7604               PUSH word ptr [BP + 0x4]
1000:1f2e  e82100               CALL 0x1000:1f52
1000:1f31  83c40a               ADD SP,0xa
1000:1f34  8946fe               MOV word ptr [BP + -0x2],AX
1000:1f37  8d469a               LEA AX,[BP + -0x66]
1000:1f3a  50                   PUSH AX
1000:1f3b  e8ee30               CALL 0x1000:502c
1000:1f3e  5b                   POP BX
1000:1f3f  894694               MOV word ptr [BP + -0x6c],AX
1000:1f42  2ae4                 SUB AH,AH
1000:1f44  8bc8                 MOV CX,AX
1000:1f46  8bd0                 MOV DX,AX
1000:1f48  8a4e98               MOV CL,byte ptr [BP + -0x68]
1000:1f4b  8a6e96               MOV CH,byte ptr [BP + -0x6a]
1000:1f4e  8bc1                 MOV AX,CX
1000:1f50  c9                   LEAVE
1000:1f51  c3                   RET

; ==== FUNCTION FUN_1000_1f52 entry=1000:1f52 sig=undefined2 __cdecl16near FUN_1000_1f52(uint param_1, int param_2, uint * param_3, undefined2 param_4, uint * param_5)
1000:1f52  c80a0000             ENTER 0xa,0x0
1000:1f56  56                   PUSH SI
1000:1f57  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:1f5c  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:1f5f  8b07                 MOV AX,word ptr [BX]
1000:1f61  99                   CWD
1000:1f62  034604               ADD AX,word ptr [BP + 0x4]
1000:1f65  135606               ADC DX,word ptr [BP + 0x6]
1000:1f68  8946fa               MOV word ptr [BP + -0x6],AX
1000:1f6b  8956fc               MOV word ptr [BP + -0x4],DX
1000:1f6e  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1f71  8b560a               MOV DX,word ptr [BP + 0xa]
1000:1f74  8946f6               MOV word ptr [BP + -0xa],AX
1000:1f77  8956f8               MOV word ptr [BP + -0x8],DX
1000:1f7a  eb6c                 JMP 0x1000:1fe8
1000:1f7c  3d3e00               CMP AX,0x3e
1000:1f7f  7475                 JZ 0x1000:1ff6
1000:1f81  3d3c00               CMP AX,0x3c
1000:1f84  7470                 JZ 0x1000:1ff6
1000:1f86  3d3d00               CMP AX,0x3d
1000:1f89  746b                 JZ 0x1000:1ff6
1000:1f8b  3d2300               CMP AX,0x23
1000:1f8e  7466                 JZ 0x1000:1ff6
1000:1f90  3d2c00               CMP AX,0x2c
1000:1f93  7461                 JZ 0x1000:1ff6
1000:1f95  c476f6               LES SI,[BP + -0xa]
1000:1f98  26890c               MOV word ptr ES:[SI],CX
1000:1f9b  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:1f9e  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:1fa1  83c301               ADD BX,0x1
1000:1fa4  83d100               ADC CX,0x0
1000:1fa7  8ec1                 MOV CX,ES
1000:1fa9  268a07               MOV AL,byte ptr ES:[BX]
1000:1fac  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:1faf  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:1fb2  8bd9                 MOV BX,CX
1000:1fb4  8bf2                 MOV SI,DX
1000:1fb6  83c301               ADD BX,0x1
1000:1fb9  83d600               ADC SI,0x0
1000:1fbc  8ec6                 MOV SI,ES
1000:1fbe  268807               MOV byte ptr ES:[BX],AL
1000:1fc1  ff76fc               PUSH word ptr [BP + -0x4]
1000:1fc4  ff76fa               PUSH word ptr [BP + -0x6]
1000:1fc7  9aa401b810           CALLF 0x10b8:01a4
1000:1fcc  8946fa               MOV word ptr [BP + -0x6],AX
1000:1fcf  8956fc               MOV word ptr [BP + -0x4],DX
1000:1fd2  ff76f8               PUSH word ptr [BP + -0x8]
1000:1fd5  ff76f6               PUSH word ptr [BP + -0xa]
1000:1fd8  9aa401b810           CALLF 0x10b8:01a4
1000:1fdd  8946f6               MOV word ptr [BP + -0xa],AX
1000:1fe0  8956f8               MOV word ptr [BP + -0x8],DX
1000:1fe3  c746fe0100           MOV word ptr [BP + -0x2],0x1
1000:1fe8  c45efa               LES BX,[BP + -0x6]
1000:1feb  268b07               MOV AX,word ptr ES:[BX]
1000:1fee  8bc8                 MOV CX,AX
1000:1ff0  2ae4                 SUB AH,AH
1000:1ff2  0bc0                 OR AX,AX
1000:1ff4  7586                 JNZ 0x1000:1f7c
1000:1ff6  c45ef6               LES BX,[BP + -0xa]
1000:1ff9  26c7070000           MOV word ptr ES:[BX],0x0
1000:1ffe  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2001  2b4604               SUB AX,word ptr [BP + 0x4]
1000:2004  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:2007  8907                 MOV word ptr [BX],AX
1000:2009  c45efa               LES BX,[BP + -0x6]
1000:200c  26f607ff             TEST byte ptr ES:[BX],0xff
1000:2010  7506                 JNZ 0x1000:2018
1000:2012  b80100               MOV AX,0x1
1000:2015  5e                   POP SI
1000:2016  c9                   LEAVE
1000:2017  c3                   RET
1000:2018  837efe00             CMP word ptr [BP + -0x2],0x0
1000:201c  7555                 JNZ 0x1000:2073
1000:201e  268b07               MOV AX,word ptr ES:[BX]
1000:2021  c476f6               LES SI,[BP + -0xa]
1000:2024  268904               MOV word ptr ES:[SI],AX
1000:2027  8b4efc               MOV CX,word ptr [BP + -0x4]
1000:202a  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:202d  83c301               ADD BX,0x1
1000:2030  83d100               ADC CX,0x0
1000:2033  8ec1                 MOV CX,ES
1000:2035  268a07               MOV AL,byte ptr ES:[BX]
1000:2038  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:203b  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:203e  8bd9                 MOV BX,CX
1000:2040  8bf2                 MOV SI,DX
1000:2042  83c301               ADD BX,0x1
1000:2045  83d600               ADC SI,0x0
1000:2048  8ec6                 MOV SI,ES
1000:204a  268807               MOV byte ptr ES:[BX],AL
1000:204d  52                   PUSH DX
1000:204e  51                   PUSH CX
1000:204f  9aa401b810           CALLF 0x10b8:01a4
1000:2054  8946f6               MOV word ptr [BP + -0xa],AX
1000:2057  8956f8               MOV word ptr [BP + -0x8],DX
1000:205a  ff76fc               PUSH word ptr [BP + -0x4]
1000:205d  ff76fa               PUSH word ptr [BP + -0x6]
1000:2060  9aa401b810           CALLF 0x10b8:01a4
1000:2065  8946fa               MOV word ptr [BP + -0x6],AX
1000:2068  8956fc               MOV word ptr [BP + -0x4],DX
1000:206b  c45ef6               LES BX,[BP + -0xa]
1000:206e  26c7070000           MOV word ptr ES:[BX],0x0
1000:2073  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2076  2b4604               SUB AX,word ptr [BP + 0x4]
1000:2079  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:207c  8907                 MOV word ptr [BX],AX
1000:207e  33c0                 XOR AX,AX
1000:2080  5e                   POP SI
1000:2081  c9                   LEAVE
1000:2082  c3                   RET
; undefined 1 bytes at 1000:2083

; ==== FUNCTION FUN_1000_2084 entry=1000:2084 sig=undefined2 __cdecl16near FUN_1000_2084(int * param_1)
1000:2084  c8940000             ENTER 0x94,0x0
1000:2088  8d866eff             LEA AX,[BP + 0xff6e]
1000:208c  16                   PUSH SS
1000:208d  50                   PUSH AX
1000:208e  ff36440e             PUSH word ptr [0xe44]
1000:2092  ff36420e             PUSH word ptr [0xe42]
1000:2096  9a7000b810           CALLF 0x10b8:0070
1000:209b  8d866eff             LEA AX,[BP + 0xff6e]
1000:209f  16                   PUSH SS
1000:20a0  50                   PUSH AX
1000:20a1  90                   NOP
1000:20a2  0e                   PUSH CS
1000:20a3  e85cee               CALL 0x1000:0f02
1000:20a6  8d866eff             LEA AX,[BP + 0xff6e]
1000:20aa  16                   PUSH SS
1000:20ab  50                   PUSH AX
1000:20ac  1e                   PUSH DS
1000:20ad  685409               PUSH 0x954
1000:20b0  9a7400b810           CALLF 0x10b8:0074
1000:20b5  8d866eff             LEA AX,[BP + 0xff6e]
1000:20b9  16                   PUSH SS
1000:20ba  50                   PUSH AX
1000:20bb  6a00                 PUSH 0x0
1000:20bd  90                   NOP
1000:20be  0e                   PUSH CS
1000:20bf  e87e07               CALL 0x1000:2840
1000:20c2  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:20c5  8907                 MOV word ptr [BX],AX
1000:20c7  0bc0                 OR AX,AX
1000:20c9  7543                 JNZ 0x1000:210e
1000:20cb  8d866eff             LEA AX,[BP + 0xff6e]
1000:20cf  16                   PUSH SS
1000:20d0  50                   PUSH AX
1000:20d1  ff36440e             PUSH word ptr [0xe44]
1000:20d5  ff36420e             PUSH word ptr [0xe42]
1000:20d9  9a7000b810           CALLF 0x10b8:0070
1000:20de  8d866eff             LEA AX,[BP + 0xff6e]
1000:20e2  16                   PUSH SS
1000:20e3  50                   PUSH AX
1000:20e4  90                   NOP
1000:20e5  0e                   PUSH CS
1000:20e6  e819ee               CALL 0x1000:0f02
1000:20e9  8d866eff             LEA AX,[BP + 0xff6e]
1000:20ed  16                   PUSH SS
1000:20ee  50                   PUSH AX
1000:20ef  1e                   PUSH DS
1000:20f0  685e09               PUSH 0x95e
1000:20f3  9a7400b810           CALLF 0x10b8:0074
1000:20f8  8d866eff             LEA AX,[BP + 0xff6e]
1000:20fc  16                   PUSH SS
1000:20fd  50                   PUSH AX
1000:20fe  6a00                 PUSH 0x0
1000:2100  90                   NOP
1000:2101  0e                   PUSH CS
1000:2102  e83b07               CALL 0x1000:2840
1000:2105  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:2108  8907                 MOV word ptr [BX],AX
1000:210a  0bc0                 OR AX,AX
1000:210c  7403                 JZ 0x1000:2111
1000:210e  b80100               MOV AX,0x1
1000:2111  c9                   LEAVE
1000:2112  c3                   RET
; undefined 1 bytes at 1000:2113

; ==== FUNCTION FUN_1000_2114 entry=1000:2114 sig=undefined __cdecl16near FUN_1000_2114(undefined2 param_1, undefined2 * param_2, undefined2 param_3, undefined2 param_4)
1000:2114  c81c0000             ENTER 0x1c,0x0
1000:2118  c45e06               LES BX,[BP + 0x6]
1000:211b  268b07               MOV AX,word ptr ES:[BX]
1000:211e  8946fe               MOV word ptr [BP + -0x2],AX
1000:2121  50                   PUSH AX
1000:2122  9abc00b810           CALLF 0x10b8:00bc
1000:2127  8946f8               MOV word ptr [BP + -0x8],AX
1000:212a  6a1e                 PUSH 0x1e
1000:212c  1e                   PUSH DS
1000:212d  686a09               PUSH 0x96a
1000:2130  ff76fe               PUSH word ptr [BP + -0x2]
1000:2133  e89a02               CALL 0x1000:23d0
1000:2136  83c408               ADD SP,0x8
1000:2139  8946e8               MOV word ptr [BP + -0x18],AX
1000:213c  ff76fe               PUSH word ptr [BP + -0x2]
1000:213f  50                   PUSH AX
1000:2140  9acc00b810           CALLF 0x10b8:00cc
1000:2145  ff760c               PUSH word ptr [BP + 0xc]
1000:2148  ff760a               PUSH word ptr [BP + 0xa]
1000:214b  90                   NOP
1000:214c  0e                   PUSH CS
1000:214d  e89c0d               CALL 0x1000:2eec
1000:2150  eb0b                 JMP 0x1000:215d
1000:2152  ff760c               PUSH word ptr [BP + 0xc]
1000:2155  ff760a               PUSH word ptr [BP + 0xa]
1000:2158  90                   NOP
1000:2159  0e                   PUSH CS
1000:215a  e8570e               CALL 0x1000:2fb4
1000:215d  8946f2               MOV word ptr [BP + -0xe],AX
1000:2160  8956f4               MOV word ptr [BP + -0xc],DX
1000:2163  8bc2                 MOV AX,DX
1000:2165  0b46f2               OR AX,word ptr [BP + -0xe]
1000:2168  740b                 JZ 0x1000:2175
1000:216a  c45ef2               LES BX,[BP + -0xe]
1000:216d  2683bf9e0001         CMP word ptr ES:[BX + 0x9e],0x1
1000:2173  75dd                 JNZ 0x1000:2152
1000:2175  8bc2                 MOV AX,DX
1000:2177  0b46f2               OR AX,word ptr [BP + -0xe]
1000:217a  7503                 JNZ 0x1000:217f
1000:217c  e9b101               JMP 0x1000:2330
1000:217f  c45ef2               LES BX,[BP + -0xe]
1000:2182  268b87a400           MOV AX,word ptr ES:[BX + 0xa4]
1000:2187  99                   CWD
1000:2188  2bc2                 SUB AX,DX
1000:218a  d1f8                 SAR AX,0x1
1000:218c  8946fc               MOV word ptr [BP + -0x4],AX
1000:218f  ff7604               PUSH word ptr [BP + 0x4]
1000:2192  8d46ea               LEA AX,[BP + -0x16]
1000:2195  16                   PUSH SS
1000:2196  50                   PUSH AX
1000:2197  9a2001b810           CALLF 0x10b8:0120
1000:219c  ff76fe               PUSH word ptr [BP + -0x2]
1000:219f  8d46ea               LEA AX,[BP + -0x16]
1000:21a2  16                   PUSH SS
1000:21a3  50                   PUSH AX
1000:21a4  ff369a0e             PUSH word ptr [0xe9a]
1000:21a8  ff36980e             PUSH word ptr [0xe98]
1000:21ac  9adc00b810           CALLF 0x10b8:00dc
1000:21b1  8946e4               MOV word ptr [BP + -0x1c],AX
1000:21b4  50                   PUSH AX
1000:21b5  9a5001b810           CALLF 0x10b8:0150
1000:21ba  ff76e4               PUSH word ptr [BP + -0x1c]
1000:21bd  9ae400b810           CALLF 0x10b8:00e4
1000:21c2  ff76fe               PUSH word ptr [BP + -0x2]
1000:21c5  ff369a0e             PUSH word ptr [0xe9a]
1000:21c9  ff36980e             PUSH word ptr [0xe98]
1000:21cd  9ab000b810           CALLF 0x10b8:00b0
1000:21d2  ff76fe               PUSH word ptr [BP + -0x2]
1000:21d5  ff363e0e             PUSH word ptr [0xe3e]
1000:21d9  ff363c0e             PUSH word ptr [0xe3c]
1000:21dd  9ab800b810           CALLF 0x10b8:00b8
1000:21e2  ff76fe               PUSH word ptr [BP + -0x2]
1000:21e5  6a01                 PUSH 0x1
1000:21e7  9ab400b810           CALLF 0x10b8:00b4
1000:21ec  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:21ef  0b46f2               OR AX,word ptr [BP + -0xe]
1000:21f2  7503                 JNZ 0x1000:21f7
1000:21f4  e92001               JMP 0x1000:2317
1000:21f7  c45ef2               LES BX,[BP + -0xe]
1000:21fa  2683bf9e0001         CMP word ptr ES:[BX + 0x9e],0x1
1000:2200  7403                 JZ 0x1000:2205
1000:2202  e9fe00               JMP 0x1000:2303
1000:2205  2683bfa000ff         CMP word ptr ES:[BX + 0xa0],-0x1
1000:220b  742d                 JZ 0x1000:223a
1000:220d  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:2210  8946e6               MOV word ptr [BP + -0x1a],AX
1000:2213  ff76fe               PUSH word ptr [BP + -0x2]
1000:2216  26ffb7a000           PUSH word ptr ES:[BX + 0xa0]
1000:221b  8d4764               LEA AX,[BX + 0x64]
1000:221e  06                   PUSH ES
1000:221f  50                   PUSH AX
1000:2220  ff76fe               PUSH word ptr [BP + -0x2]
1000:2223  e8aa01               CALL 0x1000:23d0
1000:2226  83c408               ADD SP,0x8
1000:2229  8946e8               MOV word ptr [BP + -0x18],AX
1000:222c  50                   PUSH AX
1000:222d  9acc00b810           CALLF 0x10b8:00cc
1000:2232  ff76e6               PUSH word ptr [BP + -0x1a]
1000:2235  9ae400b810           CALLF 0x10b8:00e4
1000:223a  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:223d  c45ef2               LES BX,[BP + -0xe]
1000:2240  262b87a200           SUB AX,word ptr ES:[BX + 0xa2]
1000:2245  99                   CWD
1000:2246  2bc2                 SUB AX,DX
1000:2248  d1f8                 SAR AX,0x1
1000:224a  8946fa               MOV word ptr [BP + -0x6],AX
1000:224d  833e7c0e00           CMP word ptr [0xe7c],0x0
1000:2252  7477                 JZ 0x1000:22cb
1000:2254  ff76fe               PUSH word ptr [BP + -0x2]
1000:2257  9abc00b810           CALLF 0x10b8:00bc
1000:225c  8946f6               MOV word ptr [BP + -0xa],AX
1000:225f  ff76fe               PUSH word ptr [BP + -0x2]
1000:2262  6a00                 PUSH 0x0
1000:2264  6a00                 PUSH 0x0
1000:2266  9ab800b810           CALLF 0x10b8:00b8
1000:226b  ff76fe               PUSH word ptr [BP + -0x2]
1000:226e  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2271  40                   INC AX
1000:2272  50                   PUSH AX
1000:2273  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:2276  40                   INC AX
1000:2277  50                   PUSH AX
1000:2278  ff76f4               PUSH word ptr [BP + -0xc]
1000:227b  ff76f2               PUSH word ptr [BP + -0xe]
1000:227e  ff76f4               PUSH word ptr [BP + -0xc]
1000:2281  ff76f2               PUSH word ptr [BP + -0xe]
1000:2284  9a7800b810           CALLF 0x10b8:0078
1000:2289  50                   PUSH AX
1000:228a  9ac000b810           CALLF 0x10b8:00c0
1000:228f  ff76fe               PUSH word ptr [BP + -0x2]
1000:2292  68ff00               PUSH 0xff
1000:2295  6aff                 PUSH -0x1
1000:2297  9ab800b810           CALLF 0x10b8:00b8
1000:229c  ff76fe               PUSH word ptr [BP + -0x2]
1000:229f  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:22a2  48                   DEC AX
1000:22a3  50                   PUSH AX
1000:22a4  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:22a7  48                   DEC AX
1000:22a8  50                   PUSH AX
1000:22a9  ff76f4               PUSH word ptr [BP + -0xc]
1000:22ac  ff76f2               PUSH word ptr [BP + -0xe]
1000:22af  ff76f4               PUSH word ptr [BP + -0xc]
1000:22b2  ff76f2               PUSH word ptr [BP + -0xe]
1000:22b5  9a7800b810           CALLF 0x10b8:0078
1000:22ba  50                   PUSH AX
1000:22bb  9ac000b810           CALLF 0x10b8:00c0
1000:22c0  ff76fe               PUSH word ptr [BP + -0x2]
1000:22c3  ff76f6               PUSH word ptr [BP + -0xa]
1000:22c6  9ac800b810           CALLF 0x10b8:00c8
1000:22cb  ff76fe               PUSH word ptr [BP + -0x2]
1000:22ce  ff76fa               PUSH word ptr [BP + -0x6]
1000:22d1  ff76fc               PUSH word ptr [BP + -0x4]
1000:22d4  ff76f4               PUSH word ptr [BP + -0xc]
1000:22d7  ff76f2               PUSH word ptr [BP + -0xe]
1000:22da  ff76f4               PUSH word ptr [BP + -0xc]
1000:22dd  ff76f2               PUSH word ptr [BP + -0xe]
1000:22e0  9a7800b810           CALLF 0x10b8:0078
1000:22e5  50                   PUSH AX
1000:22e6  9ac000b810           CALLF 0x10b8:00c0
1000:22eb  c45ef2               LES BX,[BP + -0xe]
1000:22ee  268b87a400           MOV AX,word ptr ES:[BX + 0xa4]
1000:22f3  8bc8                 MOV CX,AX
1000:22f5  99                   CWD
1000:22f6  83e207               AND DX,0x7
1000:22f9  03c2                 ADD AX,DX
1000:22fb  c1f803               SAR AX,0x3
1000:22fe  03c1                 ADD AX,CX
1000:2300  0146fc               ADD word ptr [BP + -0x4],AX
1000:2303  ff760c               PUSH word ptr [BP + 0xc]
1000:2306  ff760a               PUSH word ptr [BP + 0xa]
1000:2309  90                   NOP
1000:230a  0e                   PUSH CS
1000:230b  e8a60c               CALL 0x1000:2fb4
1000:230e  8946f2               MOV word ptr [BP + -0xe],AX
1000:2311  8956f4               MOV word ptr [BP + -0xc],DX
1000:2314  e9d5fe               JMP 0x1000:21ec
1000:2317  ff76fe               PUSH word ptr [BP + -0x2]
1000:231a  ff76f8               PUSH word ptr [BP + -0x8]
1000:231d  9ac800b810           CALLF 0x10b8:00c8
1000:2322  837ee800             CMP word ptr [BP + -0x18],0x0
1000:2326  7408                 JZ 0x1000:2330
1000:2328  ff76e8               PUSH word ptr [BP + -0x18]
1000:232b  9ae400b810           CALLF 0x10b8:00e4
1000:2330  c9                   LEAVE
1000:2331  c3                   RET

; ==== FUNCTION FUN_1000_2332 entry=1000:2332 sig=undefined __cdecl16near FUN_1000_2332(undefined2 param_1, int param_2, undefined2 param_3, undefined2 param_4, int * param_5)
1000:2332  c8160000             ENTER 0x16,0x0
1000:2336  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2339  48                   DEC AX
1000:233a  48                   DEC AX
1000:233b  7405                 JZ 0x1000:2342
1000:233d  48                   DEC AX
1000:233e  7416                 JZ 0x1000:2356
1000:2340  c9                   LEAVE
1000:2341  c3                   RET
1000:2342  ff760c               PUSH word ptr [BP + 0xc]
1000:2345  ff760a               PUSH word ptr [BP + 0xa]
1000:2348  ff7608               PUSH word ptr [BP + 0x8]
1000:234b  ff7604               PUSH word ptr [BP + 0x4]
1000:234e  e8e100               CALL 0x1000:2432
1000:2351  83c408               ADD SP,0x8
1000:2354  c9                   LEAVE
1000:2355  c3                   RET
1000:2356  ff7604               PUSH word ptr [BP + 0x4]
1000:2359  6af0                 PUSH -0x10
1000:235b  9a7401b810           CALLF 0x10b8:0174
1000:2360  8946fc               MOV word ptr [BP + -0x4],AX
1000:2363  8956fe               MOV word ptr [BP + -0x2],DX
1000:2366  ff7604               PUSH word ptr [BP + 0x4]
1000:2369  6af0                 PUSH -0x10
1000:236b  8076fe40             XOR byte ptr [BP + -0x2],0x40
1000:236f  ff76fe               PUSH word ptr [BP + -0x2]
1000:2372  50                   PUSH AX
1000:2373  9a7801b810           CALLF 0x10b8:0178
1000:2378  ff7608               PUSH word ptr [BP + 0x8]
1000:237b  6a0e                 PUSH 0xe
1000:237d  8d46ea               LEA AX,[BP + -0x16]
1000:2380  16                   PUSH SS
1000:2381  50                   PUSH AX
1000:2382  9ae800b810           CALLF 0x10b8:00e8
1000:2387  6a00                 PUSH 0x0
1000:2389  9a8c01b810           CALLF 0x10b8:018c
1000:238e  2b46ec               SUB AX,word ptr [BP + -0x14]
1000:2391  99                   CWD
1000:2392  2bc2                 SUB AX,DX
1000:2394  d1f8                 SAR AX,0x1
1000:2396  8946fa               MOV word ptr [BP + -0x6],AX
1000:2399  6a01                 PUSH 0x1
1000:239b  9a8c01b810           CALLF 0x10b8:018c
1000:23a0  2b46ee               SUB AX,word ptr [BP + -0x12]
1000:23a3  99                   CWD
1000:23a4  2bc2                 SUB AX,DX
1000:23a6  d1f8                 SAR AX,0x1
1000:23a8  8946f8               MOV word ptr [BP + -0x8],AX
1000:23ab  ff7604               PUSH word ptr [BP + 0x4]
1000:23ae  ff76fa               PUSH word ptr [BP + -0x6]
1000:23b1  50                   PUSH AX
1000:23b2  ff76ec               PUSH word ptr [BP + -0x14]
1000:23b5  ff76ee               PUSH word ptr [BP + -0x12]
1000:23b8  6a00                 PUSH 0x0
1000:23ba  9a3c01b810           CALLF 0x10b8:013c
1000:23bf  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:23c2  8b4eec               MOV CX,word ptr [BP + -0x14]
1000:23c5  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:23c8  890f                 MOV word ptr [BX],CX
1000:23ca  894702               MOV word ptr [BX + 0x2],AX
1000:23cd  c9                   LEAVE
1000:23ce  c3                   RET
; undefined 1 bytes at 1000:23cf

; ==== FUNCTION FUN_1000_23d0 entry=1000:23d0 sig=int __cdecl16near FUN_1000_23d0(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:23d0  c8340000             ENTER 0x34,0x0
1000:23d4  8b460a               MOV AX,word ptr [BP + 0xa]
1000:23d7  8946cc               MOV word ptr [BP + -0x34],AX
1000:23da  33c0                 XOR AX,AX
1000:23dc  8946ce               MOV word ptr [BP + -0x32],AX
1000:23df  8946d0               MOV word ptr [BP + -0x30],AX
1000:23e2  8946d2               MOV word ptr [BP + -0x2e],AX
1000:23e5  c746d4bc02           MOV word ptr [BP + -0x2c],0x2bc
1000:23ea  8846d6               MOV byte ptr [BP + -0x2a],AL
1000:23ed  8846d7               MOV byte ptr [BP + -0x29],AL
1000:23f0  8846d8               MOV byte ptr [BP + -0x28],AL
1000:23f3  8846d9               MOV byte ptr [BP + -0x27],AL
1000:23f6  8846da               MOV byte ptr [BP + -0x26],AL
1000:23f9  8846db               MOV byte ptr [BP + -0x25],AL
1000:23fc  8846dc               MOV byte ptr [BP + -0x24],AL
1000:23ff  c646dd20             MOV byte ptr [BP + -0x23],0x20
1000:2403  8d46de               LEA AX,[BP + -0x22]
1000:2406  16                   PUSH SS
1000:2407  50                   PUSH AX
1000:2408  ff7608               PUSH word ptr [BP + 0x8]
1000:240b  ff7606               PUSH word ptr [BP + 0x6]
1000:240e  9a7000b810           CALLF 0x10b8:0070
1000:2413  8d46cc               LEA AX,[BP + -0x34]
1000:2416  16                   PUSH SS
1000:2417  50                   PUSH AX
1000:2418  9ad800b810           CALLF 0x10b8:00d8
1000:241d  8946fe               MOV word ptr [BP + -0x2],AX
1000:2420  0bc0                 OR AX,AX
1000:2422  740c                 JZ 0x1000:2430
1000:2424  ff7604               PUSH word ptr [BP + 0x4]
1000:2427  50                   PUSH AX
1000:2428  9acc00b810           CALLF 0x10b8:00cc
1000:242d  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2430  c9                   LEAVE
1000:2431  c3                   RET

; ==== FUNCTION FUN_1000_2432 entry=1000:2432 sig=undefined __cdecl16near FUN_1000_2432(undefined2 param_1, undefined2 param_2, undefined2 param_3, int * param_4)
1000:2432  c81c0000             ENTER 0x1c,0x0
1000:2436  56                   PUSH SI
1000:2437  ff7604               PUSH word ptr [BP + 0x4]
1000:243a  9a4401b810           CALLF 0x10b8:0144
1000:243f  8946fe               MOV word ptr [BP + -0x2],AX
1000:2442  c706980effff         MOV word ptr [0xe98],0xffff
1000:2448  c7069a0eff00         MOV word ptr [0xe9a],0xff
1000:244e  2bc0                 SUB AX,AX
1000:2450  a33e0e               MOV [0xe3e],AX
1000:2453  a33c0e               MOV [0xe3c],AX
1000:2456  ff76fe               PUSH word ptr [BP + -0x2]
1000:2459  6a1e                 PUSH 0x1e
1000:245b  1e                   PUSH DS
1000:245c  686f09               PUSH 0x96f
1000:245f  ff76fe               PUSH word ptr [BP + -0x2]
1000:2462  e86bff               CALL 0x1000:23d0
1000:2465  83c408               ADD SP,0x8
1000:2468  8946ee               MOV word ptr [BP + -0x12],AX
1000:246b  50                   PUSH AX
1000:246c  9acc00b810           CALLF 0x10b8:00cc
1000:2471  33c0                 XOR AX,AX
1000:2473  8946fc               MOV word ptr [BP + -0x4],AX
1000:2476  8946f4               MOV word ptr [BP + -0xc],AX
1000:2479  ff7608               PUSH word ptr [BP + 0x8]
1000:247c  ff7606               PUSH word ptr [BP + 0x6]
1000:247f  90                   NOP
1000:2480  0e                   PUSH CS
1000:2481  e8680a               CALL 0x1000:2eec
1000:2484  8946e8               MOV word ptr [BP + -0x18],AX
1000:2487  8956ea               MOV word ptr [BP + -0x16],DX
1000:248a  8bc2                 MOV AX,DX
1000:248c  0b46e8               OR AX,word ptr [BP + -0x18]
1000:248f  7503                 JNZ 0x1000:2494
1000:2491  e9d200               JMP 0x1000:2566
1000:2494  c45ee8               LES BX,[BP + -0x18]
1000:2497  2683bf9e0001         CMP word ptr ES:[BX + 0x9e],0x1
1000:249d  7403                 JZ 0x1000:24a2
1000:249f  e98200               JMP 0x1000:2524
1000:24a2  2683bfa000ff         CMP word ptr ES:[BX + 0xa0],-0x1
1000:24a8  742d                 JZ 0x1000:24d7
1000:24aa  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:24ad  8946ec               MOV word ptr [BP + -0x14],AX
1000:24b0  ff76fe               PUSH word ptr [BP + -0x2]
1000:24b3  26ffb7a000           PUSH word ptr ES:[BX + 0xa0]
1000:24b8  8d4764               LEA AX,[BX + 0x64]
1000:24bb  06                   PUSH ES
1000:24bc  50                   PUSH AX
1000:24bd  ff76fe               PUSH word ptr [BP + -0x2]
1000:24c0  e80dff               CALL 0x1000:23d0
1000:24c3  83c408               ADD SP,0x8
1000:24c6  8946ee               MOV word ptr [BP + -0x12],AX
1000:24c9  50                   PUSH AX
1000:24ca  9acc00b810           CALLF 0x10b8:00cc
1000:24cf  ff76ec               PUSH word ptr [BP + -0x14]
1000:24d2  9ae400b810           CALLF 0x10b8:00e4
1000:24d7  ff76fe               PUSH word ptr [BP + -0x2]
1000:24da  ff76ea               PUSH word ptr [BP + -0x16]
1000:24dd  ff76e8               PUSH word ptr [BP + -0x18]
1000:24e0  ff76ea               PUSH word ptr [BP + -0x16]
1000:24e3  ff76e8               PUSH word ptr [BP + -0x18]
1000:24e6  9a7800b810           CALLF 0x10b8:0078
1000:24eb  50                   PUSH AX
1000:24ec  90                   NOP
1000:24ed  0e                   PUSH CS
1000:24ee  e84501               CALL 0x1000:2636
1000:24f1  8946e4               MOV word ptr [BP + -0x1c],AX
1000:24f4  c45ee8               LES BX,[BP + -0x18]
1000:24f7  268987a200           MOV word ptr ES:[BX + 0xa2],AX
1000:24fc  268997a400           MOV word ptr ES:[BX + 0xa4],DX
1000:2501  6bc209               IMUL AX,DX,0x9
1000:2504  99                   CWD
1000:2505  83e207               AND DX,0x7
1000:2508  03c2                 ADD AX,DX
1000:250a  c1f803               SAR AX,0x3
1000:250d  0146f4               ADD word ptr [BP + -0xc],AX
1000:2510  6b46e406             IMUL AX,word ptr [BP + -0x1c],0x6
1000:2514  b90500               MOV CX,0x5
1000:2517  99                   CWD
1000:2518  f7f9                 IDIV CX
1000:251a  3b46fc               CMP AX,word ptr [BP + -0x4]
1000:251d  7e39                 JLE 0x1000:2558
1000:251f  8946fc               MOV word ptr [BP + -0x4],AX
1000:2522  eb34                 JMP 0x1000:2558
1000:2524  2683bf9e0002         CMP word ptr ES:[BX + 0x9e],0x2
1000:252a  7513                 JNZ 0x1000:253f
1000:252c  268b879a00           MOV AX,word ptr ES:[BX + 0x9a]
1000:2531  268b979c00           MOV DX,word ptr ES:[BX + 0x9c]
1000:2536  a3980e               MOV [0xe98],AX
1000:2539  89169a0e             MOV word ptr [0xe9a],DX
1000:253d  eb19                 JMP 0x1000:2558
1000:253f  2683bf9e0003         CMP word ptr ES:[BX + 0x9e],0x3
1000:2545  7511                 JNZ 0x1000:2558
1000:2547  268b879600           MOV AX,word ptr ES:[BX + 0x96]
1000:254c  268b979800           MOV DX,word ptr ES:[BX + 0x98]
1000:2551  a33c0e               MOV [0xe3c],AX
1000:2554  89163e0e             MOV word ptr [0xe3e],DX
1000:2558  ff7608               PUSH word ptr [BP + 0x8]
1000:255b  ff7606               PUSH word ptr [BP + 0x6]
1000:255e  90                   NOP
1000:255f  0e                   PUSH CS
1000:2560  e8510a               CALL 0x1000:2fb4
1000:2563  e91eff               JMP 0x1000:2484
1000:2566  ff7604               PUSH word ptr [BP + 0x4]
1000:2569  ff76fe               PUSH word ptr [BP + -0x2]
1000:256c  9a4801b810           CALLF 0x10b8:0148
1000:2571  837eee00             CMP word ptr [BP + -0x12],0x0
1000:2575  7408                 JZ 0x1000:257f
1000:2577  ff76ee               PUSH word ptr [BP + -0x12]
1000:257a  9ae400b810           CALLF 0x10b8:00e4
1000:257f  ff7608               PUSH word ptr [BP + 0x8]
1000:2582  ff7606               PUSH word ptr [BP + 0x6]
1000:2585  90                   NOP
1000:2586  0e                   PUSH CS
1000:2587  e86209               CALL 0x1000:2eec
1000:258a  ff7608               PUSH word ptr [BP + 0x8]
1000:258d  ff7606               PUSH word ptr [BP + 0x6]
1000:2590  90                   NOP
1000:2591  0e                   PUSH CS
1000:2592  e89f09               CALL 0x1000:2f34
1000:2595  8946e8               MOV word ptr [BP + -0x18],AX
1000:2598  8956ea               MOV word ptr [BP + -0x16],DX
1000:259b  6a08                 PUSH 0x8
1000:259d  9a8c01b810           CALLF 0x10b8:018c
1000:25a2  d1e0                 SHL AX,0x1
1000:25a4  0146f4               ADD word ptr [BP + -0xc],AX
1000:25a7  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:25aa  6b46fc05             IMUL AX,word ptr [BP + -0x4],0x5
1000:25ae  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:25b1  99                   CWD
1000:25b2  83e203               AND DX,0x3
1000:25b5  03c2                 ADD AX,DX
1000:25b7  c1f802               SAR AX,0x2
1000:25ba  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:25bd  8907                 MOV word ptr [BX],AX
1000:25bf  894f02               MOV word ptr [BX + 0x2],CX
1000:25c2  6a00                 PUSH 0x0
1000:25c4  8bf0                 MOV SI,AX
1000:25c6  9a8c01b810           CALLF 0x10b8:018c
1000:25cb  2bc6                 SUB AX,SI
1000:25cd  99                   CWD
1000:25ce  2bc2                 SUB AX,DX
1000:25d0  d1f8                 SAR AX,0x1
1000:25d2  8946f2               MOV word ptr [BP + -0xe],AX
1000:25d5  6a01                 PUSH 0x1
1000:25d7  9a8c01b810           CALLF 0x10b8:018c
1000:25dc  2b46f4               SUB AX,word ptr [BP + -0xc]
1000:25df  99                   CWD
1000:25e0  2bc2                 SUB AX,DX
1000:25e2  d1f8                 SAR AX,0x1
1000:25e4  ff7604               PUSH word ptr [BP + 0x4]
1000:25e7  ff76f2               PUSH word ptr [BP + -0xe]
1000:25ea  50                   PUSH AX
1000:25eb  56                   PUSH SI
1000:25ec  ff76f4               PUSH word ptr [BP + -0xc]
1000:25ef  6a01                 PUSH 0x1
1000:25f1  9a3c01b810           CALLF 0x10b8:013c
1000:25f6  5e                   POP SI
1000:25f7  c9                   LEAVE
1000:25f8  c3                   RET
; undefined 1 bytes at 1000:25f9

; ==== FUNCTION FUN_1000_25fa entry=1000:25fa sig=int __cdecl16near FUN_1000_25fa(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, undefined2 param_6, int param_7)
1000:25fa  55                   PUSH BP
1000:25fb  8bec                 MOV BP,SP
1000:25fd  837e0804             CMP word ptr [BP + 0x8],0x4
1000:2601  752e                 JNZ 0x1000:2631
1000:2603  837e1006             CMP word ptr [BP + 0x10],0x6
1000:2607  7528                 JNZ 0x1000:2631
1000:2609  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:260d  7422                 JZ 0x1000:2631
1000:260f  ff760c               PUSH word ptr [BP + 0xc]
1000:2612  6a00                 PUSH 0x0
1000:2614  6a00                 PUSH 0x0
1000:2616  9ab800b810           CALLF 0x10b8:00b8
1000:261b  ff760c               PUSH word ptr [BP + 0xc]
1000:261e  6a0f                 PUSH 0xf
1000:2620  9a9001b810           CALLF 0x10b8:0190
1000:2625  52                   PUSH DX
1000:2626  50                   PUSH AX
1000:2627  9ab000b810           CALLF 0x10b8:00b0
1000:262c  8b460a               MOV AX,word ptr [BP + 0xa]
1000:262f  c9                   LEAVE
1000:2630  c3                   RET
1000:2631  33c0                 XOR AX,AX
1000:2633  c9                   LEAVE
1000:2634  c3                   RET
; undefined 1 bytes at 1000:2635

; ==== FUNCTION FUN_1000_2636 entry=1000:2636 sig=undefined __stdcall16far FUN_1000_2636(undefined2 param_1, undefined2 param_2, undefined2 param_3)
1000:2636  8cd8                 MOV AX,DS
1000:2638  90                   NOP
1000:2639  45                   INC BP
1000:263a  55                   PUSH BP
1000:263b  8bec                 MOV BP,SP
1000:263d  1e                   PUSH DS
1000:263e  8ed8                 MOV AX,DS
1000:2640  ff760c               PUSH word ptr [BP + 0xc]
1000:2643  ff760a               PUSH word ptr [BP + 0xa]
1000:2646  ff7608               PUSH word ptr [BP + 0x8]
1000:2649  ff7606               PUSH word ptr [BP + 0x6]
1000:264c  9af000b810           CALLF 0x10b8:00f0
1000:2651  8d66fe               LEA SP,[BP + -0x2]
1000:2654  1f                   POP DS
1000:2655  5d                   POP BP
1000:2656  4d                   DEC BP
1000:2657  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_265a entry=1000:265a sig=undefined2 __cdecl16near FUN_1000_265a(int * param_1, undefined2 * param_2, undefined2 * param_3)
1000:265a  c8500000             ENTER 0x50,0x0
1000:265e  90                   NOP
1000:265f  0e                   PUSH CS
1000:2660  e86111               CALL 0x1000:37c4
1000:2663  0bc0                 OR AX,AX
1000:2665  7504                 JNZ 0x1000:266b
1000:2667  33c0                 XOR AX,AX
1000:2669  c9                   LEAVE
1000:266a  c3                   RET
1000:266b  ff365e0e             PUSH word ptr [0xe5e]
1000:266f  ff365c0e             PUSH word ptr [0xe5c]
1000:2673  90                   NOP
1000:2674  0e                   PUSH CS
1000:2675  e84614               CALL 0x1000:3abe
1000:2678  c45e04               LES BX,[BP + 0x4]
1000:267b  268907               MOV word ptr ES:[BX],AX
1000:267e  3d0900               CMP AX,0x9
1000:2681  7505                 JNZ 0x1000:2688
1000:2683  b80100               MOV AX,0x1
1000:2686  c9                   LEAVE
1000:2687  c3                   RET
1000:2688  ff365e0e             PUSH word ptr [0xe5e]
1000:268c  ff365c0e             PUSH word ptr [0xe5c]
1000:2690  1e                   PUSH DS
1000:2691  687409               PUSH 0x974
1000:2694  6a06                 PUSH 0x6
1000:2696  6a05                 PUSH 0x5
1000:2698  8d46c4               LEA AX,[BP + -0x3c]
1000:269b  16                   PUSH SS
1000:269c  50                   PUSH AX
1000:269d  6a00                 PUSH 0x0
1000:269f  6a00                 PUSH 0x0
1000:26a1  90                   NOP
1000:26a2  0e                   PUSH CS
1000:26a3  e82a13               CALL 0x1000:39d0
1000:26a6  0bc0                 OR AX,AX
1000:26a8  74bd                 JZ 0x1000:2667
1000:26aa  c45e04               LES BX,[BP + 0x4]
1000:26ad  26833f08             CMP word ptr ES:[BX],0x8
1000:26b1  74b4                 JZ 0x1000:2667
1000:26b3  ff365e0e             PUSH word ptr [0xe5e]
1000:26b7  ff365c0e             PUSH word ptr [0xe5c]
1000:26bb  8d46c4               LEA AX,[BP + -0x3c]
1000:26be  16                   PUSH SS
1000:26bf  50                   PUSH AX
1000:26c0  26ff37               PUSH word ptr ES:[BX]
1000:26c3  6a05                 PUSH 0x5
1000:26c5  8d46b0               LEA AX,[BP + -0x50]
1000:26c8  16                   PUSH SS
1000:26c9  50                   PUSH AX
1000:26ca  6a00                 PUSH 0x0
1000:26cc  6a00                 PUSH 0x0
1000:26ce  90                   NOP
1000:26cf  0e                   PUSH CS
1000:26d0  e8fd12               CALL 0x1000:39d0
1000:26d3  0bc0                 OR AX,AX
1000:26d5  7490                 JZ 0x1000:2667
1000:26d7  8d46b0               LEA AX,[BP + -0x50]
1000:26da  50                   PUSH AX
1000:26db  e84e29               CALL 0x1000:502c
1000:26de  5b                   POP BX
1000:26df  c45e0c               LES BX,[BP + 0xc]
1000:26e2  268907               MOV word ptr ES:[BX],AX
1000:26e5  a1380e               MOV AX,[0xe38]
1000:26e8  8b163a0e             MOV DX,word ptr [0xe3a]
1000:26ec  c45e08               LES BX,[BP + 0x8]
1000:26ef  268907               MOV word ptr ES:[BX],AX
1000:26f2  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:26f6  eb8b                 JMP 0x1000:2683

; ==== FUNCTION FUN_1000_26f8 entry=1000:26f8 sig=undefined2 __cdecl16near FUN_1000_26f8(int param_1, undefined2 param_2, undefined2 param_3, int param_4)
1000:26f8  c8ba0100             ENTER 0x1ba,0x0
1000:26fc  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:2701  a16e0e               MOV AX,[0xe6e]
1000:2704  8986d0fe             MOV word ptr [BP + 0xfed0],AX
1000:2708  c786d2fe0000         MOV word ptr [BP + 0xfed2],0x0
1000:270e  c78646fe4d1d         MOV word ptr [BP + 0xfe46],0x1d4d
1000:2714  8b4604               MOV AX,word ptr [BP + 0x4]
1000:2717  48                   DEC AX
1000:2718  48                   DEC AX
1000:2719  7413                 JZ 0x1000:272e
1000:271b  48                   DEC AX
1000:271c  48                   DEC AX
1000:271d  7503                 JNZ 0x1000:2722
1000:271f  e99900               JMP 0x1000:27bb
1000:2722  48                   DEC AX
1000:2723  7503                 JNZ 0x1000:2728
1000:2725  e9bb00               JMP 0x1000:27e3
1000:2728  2d0400               SUB AX,0x4
1000:272b  e9b100               JMP 0x1000:27df
1000:272e  c786d4fe0100         MOV word ptr [BP + 0xfed4],0x1
1000:2734  c786d6fe0000         MOV word ptr [BP + 0xfed6],0x0
1000:273a  8b4606               MOV AX,word ptr [BP + 0x6]
1000:273d  8b5608               MOV DX,word ptr [BP + 0x8]
1000:2740  8986d0fe             MOV word ptr [BP + 0xfed0],AX
1000:2744  8996d2fe             MOV word ptr [BP + 0xfed2],DX
1000:2748  8b460a               MOV AX,word ptr [BP + 0xa]
1000:274b  898646fe             MOV word ptr [BP + 0xfe46],AX
1000:274f  680010               PUSH 0x1000
1000:2752  685417               PUSH 0x1754
1000:2755  ff366e0e             PUSH word ptr [0xe6e]
1000:2759  9a4800b810           CALLF 0x10b8:0048
1000:275e  a3540e               MOV [0xe54],AX
1000:2761  8916560e             MOV word ptr [0xe56],DX
1000:2765  ffb6d0fe             PUSH word ptr [BP + 0xfed0]
1000:2769  8b8646fe             MOV AX,word ptr [BP + 0xfe46]
1000:276d  99                   CWD
1000:276e  52                   PUSH DX
1000:276f  50                   PUSH AX
1000:2770  6a00                 PUSH 0x0
1000:2772  ff36560e             PUSH word ptr [0xe56]
1000:2776  ff36540e             PUSH word ptr [0xe54]
1000:277a  ffb6d6fe             PUSH word ptr [BP + 0xfed6]
1000:277e  ffb6d4fe             PUSH word ptr [BP + 0xfed4]
1000:2782  9a9401b810           CALLF 0x10b8:0194
1000:2787  8946fe               MOV word ptr [BP + -0x2],AX
1000:278a  833e720e00           CMP word ptr [0xe72],0x0
1000:278f  7503                 JNZ 0x1000:2794
1000:2791  e98d00               JMP 0x1000:2821
1000:2794  50                   PUSH AX
1000:2795  9a7001b810           CALLF 0x10b8:0170
1000:279a  837efc00             CMP word ptr [BP + -0x4],0x0
1000:279e  7416                 JZ 0x1000:27b6
1000:27a0  ff36880e             PUSH word ptr [0xe88]
1000:27a4  ff36860e             PUSH word ptr [0xe86]
1000:27a8  8d8648fe             LEA AX,[BP + 0xfe48]
1000:27ac  16                   PUSH SS
1000:27ad  50                   PUSH AX
1000:27ae  680002               PUSH 0x200
1000:27b1  9a5c00b810           CALLF 0x10b8:005c
1000:27b6  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:27b9  c9                   LEAVE
1000:27ba  c3                   RET
1000:27bb  c786d4fe0300         MOV word ptr [BP + 0xfed4],0x3
1000:27c1  c786d6fe0000         MOV word ptr [BP + 0xfed6],0x0
1000:27c7  ff7606               PUSH word ptr [BP + 0x6]
1000:27ca  8b460a               MOV AX,word ptr [BP + 0xa]
1000:27cd  99                   CWD
1000:27ce  52                   PUSH DX
1000:27cf  50                   PUSH AX
1000:27d0  9a8401b810           CALLF 0x10b8:0184
1000:27d5  a36a0e               MOV [0xe6a],AX
1000:27d8  0bc0                 OR AX,AX
1000:27da  7403                 JZ 0x1000:27df
1000:27dc  e970ff               JMP 0x1000:274f
1000:27df  33c0                 XOR AX,AX
1000:27e1  c9                   LEAVE
1000:27e2  c3                   RET
1000:27e3  c786d4fe0200         MOV word ptr [BP + 0xfed4],0x2
1000:27e9  c786d6fe0000         MOV word ptr [BP + 0xfed6],0x0
1000:27ef  8d86d8fe             LEA AX,[BP + 0xfed8]
1000:27f3  16                   PUSH SS
1000:27f4  50                   PUSH AX
1000:27f5  90                   NOP
1000:27f6  0e                   PUSH CS
1000:27f7  e88e0f               CALL 0x1000:3788
1000:27fa  8d86d8fe             LEA AX,[BP + 0xfed8]
1000:27fe  16                   PUSH SS
1000:27ff  50                   PUSH AX
1000:2800  6a01                 PUSH 0x1
1000:2802  68e903               PUSH 0x3e9
1000:2805  ff760a               PUSH word ptr [BP + 0xa]
1000:2808  ff36880e             PUSH word ptr [0xe88]
1000:280c  ff36860e             PUSH word ptr [0xe86]
1000:2810  90                   NOP
1000:2811  0e                   PUSH CS
1000:2812  e88f14               CALL 0x1000:3ca4
1000:2815  0bc0                 OR AX,AX
1000:2817  74c6                 JZ 0x1000:27df
1000:2819  c746fc0100           MOV word ptr [BP + -0x4],0x1
1000:281e  e92eff               JMP 0x1000:274f
1000:2821  837efc00             CMP word ptr [BP + -0x4],0x0
1000:2825  74b8                 JZ 0x1000:27df
1000:2827  ff36880e             PUSH word ptr [0xe88]
1000:282b  ff36860e             PUSH word ptr [0xe86]
1000:282f  8d8648fe             LEA AX,[BP + 0xfe48]
1000:2833  16                   PUSH SS
1000:2834  50                   PUSH AX
1000:2835  680002               PUSH 0x200
1000:2838  9a5c00b810           CALLF 0x10b8:005c
1000:283d  eba0                 JMP 0x1000:27df
; undefined 1 bytes at 1000:283f

; ==== FUNCTION FUN_1000_2840 entry=1000:2840 sig=undefined __stdcall16far FUN_1000_2840(undefined2 param_1, char * param_2, undefined2 param_3)
1000:2840  8cd8                 MOV AX,DS
1000:2842  90                   NOP
1000:2843  45                   INC BP
1000:2844  55                   PUSH BP
1000:2845  8bec                 MOV BP,SP
1000:2847  1e                   PUSH DS
1000:2848  8ed8                 MOV AX,DS
1000:284a  ff760a               PUSH word ptr [BP + 0xa]
1000:284d  ff7608               PUSH word ptr [BP + 0x8]
1000:2850  90                   NOP
1000:2851  0e                   PUSH CS
1000:2852  e80900               CALL 0x1000:285e
1000:2855  8d66fe               LEA SP,[BP + -0x2]
1000:2858  1f                   POP DS
1000:2859  5d                   POP BP
1000:285a  4d                   DEC BP
1000:285b  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_285e entry=1000:285e sig=int __stdcall16far FUN_1000_285e(char * param_1)
1000:285e  8cd8                 MOV AX,DS
1000:2860  90                   NOP
1000:2861  45                   INC BP
1000:2862  55                   PUSH BP
1000:2863  8bec                 MOV BP,SP
1000:2865  1e                   PUSH DS
1000:2866  8ed8                 MOV AX,DS
1000:2868  81ec9000             SUB SP,0x90
1000:286c  8b4608               MOV AX,word ptr [BP + 0x8]
1000:286f  0b4606               OR AX,word ptr [BP + 0x6]
1000:2872  7504                 JNZ 0x1000:2878
1000:2874  33c0                 XOR AX,AX
1000:2876  eb51                 JMP 0x1000:28c9
1000:2878  c45e06               LES BX,[BP + 0x6]
1000:287b  26803f00             CMP byte ptr ES:[BX],0x0
1000:287f  74f3                 JZ 0x1000:2874
1000:2881  06                   PUSH ES
1000:2882  53                   PUSH BX
1000:2883  8d8674ff             LEA AX,[BP + 0xff74]
1000:2887  16                   PUSH SS
1000:2888  50                   PUSH AX
1000:2889  6a20                 PUSH 0x20
1000:288b  9a5c00b810           CALLF 0x10b8:005c
1000:2890  8946fc               MOV word ptr [BP + -0x4],AX
1000:2893  40                   INC AX
1000:2894  74de                 JZ 0x1000:2874
1000:2896  ff76fc               PUSH word ptr [BP + -0x4]
1000:2899  90                   NOP
1000:289a  0e                   PUSH CS
1000:289b  e83400               CALL 0x1000:28d2
1000:289e  898672ff             MOV word ptr [BP + 0xff72],AX
1000:28a2  0bc0                 OR AX,AX
1000:28a4  750a                 JNZ 0x1000:28b0
1000:28a6  ff76fc               PUSH word ptr [BP + -0x4]
1000:28a9  9a6000b810           CALLF 0x10b8:0060
1000:28ae  ebc4                 JMP 0x1000:2874
1000:28b0  ff76fc               PUSH word ptr [BP + -0x4]
1000:28b3  50                   PUSH AX
1000:28b4  90                   NOP
1000:28b5  0e                   PUSH CS
1000:28b6  e89300               CALL 0x1000:294c
1000:28b9  898670ff             MOV word ptr [BP + 0xff70],AX
1000:28bd  ff76fc               PUSH word ptr [BP + -0x4]
1000:28c0  9a6000b810           CALLF 0x10b8:0060
1000:28c5  8b8670ff             MOV AX,word ptr [BP + 0xff70]
1000:28c9  8d66fe               LEA SP,[BP + -0x2]
1000:28cc  1f                   POP DS
1000:28cd  5d                   POP BP
1000:28ce  4d                   DEC BP
1000:28cf  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_28d2 entry=1000:28d2 sig=undefined2 __stdcall16far FUN_1000_28d2(void)
1000:28d2  8cd8                 MOV AX,DS
1000:28d4  90                   NOP
1000:28d5  45                   INC BP
1000:28d6  55                   PUSH BP
1000:28d7  8bec                 MOV BP,SP
1000:28d9  1e                   PUSH DS
1000:28da  8ed8                 MOV AX,DS
1000:28dc  83ec1c               SUB SP,0x1c
1000:28df  ff7606               PUSH word ptr [BP + 0x6]
1000:28e2  6a00                 PUSH 0x0
1000:28e4  6a00                 PUSH 0x0
1000:28e6  6a00                 PUSH 0x0
1000:28e8  9a6800b810           CALLF 0x10b8:0068
1000:28ed  ff7606               PUSH word ptr [BP + 0x6]
1000:28f0  8d46f0               LEA AX,[BP + -0x10]
1000:28f3  16                   PUSH SS
1000:28f4  50                   PUSH AX
1000:28f5  6a0e                 PUSH 0xe
1000:28f7  9a6400b810           CALLF 0x10b8:0064
1000:28fc  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:28ff  2d4241               SUB AX,0x4142
1000:2902  7407                 JZ 0x1000:290b
1000:2904  2d000c               SUB AX,0xc00
1000:2907  7407                 JZ 0x1000:2910
1000:2909  eb36                 JMP 0x1000:2941
1000:290b  b80300               MOV AX,0x3
1000:290e  eb33                 JMP 0x1000:2943
1000:2910  ff7606               PUSH word ptr [BP + 0x6]
1000:2913  8d46e4               LEA AX,[BP + -0x1c]
1000:2916  16                   PUSH SS
1000:2917  50                   PUSH AX
1000:2918  6a0c                 PUSH 0xc
1000:291a  9a6400b810           CALLF 0x10b8:0064
1000:291f  837ee40c             CMP word ptr [BP + -0x1c],0xc
1000:2923  750b                 JNZ 0x1000:2930
1000:2925  837ee600             CMP word ptr [BP + -0x1a],0x0
1000:2929  7505                 JNZ 0x1000:2930
1000:292b  b80200               MOV AX,0x2
1000:292e  eb13                 JMP 0x1000:2943
1000:2930  837ee428             CMP word ptr [BP + -0x1c],0x28
1000:2934  750b                 JNZ 0x1000:2941
1000:2936  837ee600             CMP word ptr [BP + -0x1a],0x0
1000:293a  7505                 JNZ 0x1000:2941
1000:293c  b80100               MOV AX,0x1
1000:293f  eb02                 JMP 0x1000:2943
1000:2941  33c0                 XOR AX,AX
1000:2943  8d66fe               LEA SP,[BP + -0x2]
1000:2946  1f                   POP DS
1000:2947  5d                   POP BP
1000:2948  4d                   DEC BP
1000:2949  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_294c entry=1000:294c sig=int __stdcall16far FUN_1000_294c(int param_1)
1000:294c  8cd8                 MOV AX,DS
1000:294e  90                   NOP
1000:294f  45                   INC BP
1000:2950  55                   PUSH BP
1000:2951  8bec                 MOV BP,SP
1000:2953  1e                   PUSH DS
1000:2954  8ed8                 MOV AX,DS
1000:2956  83ec18               SUB SP,0x18
1000:2959  8b4606               MOV AX,word ptr [BP + 0x6]
1000:295c  48                   DEC AX
1000:295d  7409                 JZ 0x1000:2968
1000:295f  48                   DEC AX
1000:2960  48                   DEC AX
1000:2961  7503                 JNZ 0x1000:2966
1000:2963  e98d00               JMP 0x1000:29f3
1000:2966  eb2a                 JMP 0x1000:2992
1000:2968  ff7608               PUSH word ptr [BP + 0x8]
1000:296b  8d46fa               LEA AX,[BP + -0x6]
1000:296e  16                   PUSH SS
1000:296f  50                   PUSH AX
1000:2970  8d46fc               LEA AX,[BP + -0x4]
1000:2973  16                   PUSH SS
1000:2974  50                   PUSH AX
1000:2975  8d46f2               LEA AX,[BP + -0xe]
1000:2978  16                   PUSH SS
1000:2979  50                   PUSH AX
1000:297a  8d46f6               LEA AX,[BP + -0xa]
1000:297d  16                   PUSH SS
1000:297e  50                   PUSH AX
1000:297f  8d46f0               LEA AX,[BP + -0x10]
1000:2982  16                   PUSH SS
1000:2983  50                   PUSH AX
1000:2984  8d46ee               LEA AX,[BP + -0x12]
1000:2987  16                   PUSH SS
1000:2988  50                   PUSH AX
1000:2989  90                   NOP
1000:298a  0e                   PUSH CS
1000:298b  e8ce00               CALL 0x1000:2a5c
1000:298e  0bc0                 OR AX,AX
1000:2990  7505                 JNZ 0x1000:2997
1000:2992  33c0                 XOR AX,AX
1000:2994  e9bc00               JMP 0x1000:2a53
1000:2997  1e                   PUSH DS
1000:2998  687c09               PUSH 0x97c
1000:299b  6a00                 PUSH 0x0
1000:299d  6a00                 PUSH 0x0
1000:299f  6a00                 PUSH 0x0
1000:29a1  6a00                 PUSH 0x0
1000:29a3  6a00                 PUSH 0x0
1000:29a5  6a00                 PUSH 0x0
1000:29a7  9ad400b810           CALLF 0x10b8:00d4
1000:29ac  8946ea               MOV word ptr [BP + -0x16],AX
1000:29af  50                   PUSH AX
1000:29b0  9ad000b810           CALLF 0x10b8:00d0
1000:29b5  8946e8               MOV word ptr [BP + -0x18],AX
1000:29b8  ff76ea               PUSH word ptr [BP + -0x16]
1000:29bb  ff76f4               PUSH word ptr [BP + -0xc]
1000:29be  ff76f2               PUSH word ptr [BP + -0xe]
1000:29c1  6a00                 PUSH 0x0
1000:29c3  6a04                 PUSH 0x4
1000:29c5  ff76f8               PUSH word ptr [BP + -0x8]
1000:29c8  ff76f6               PUSH word ptr [BP + -0xa]
1000:29cb  ff76f4               PUSH word ptr [BP + -0xc]
1000:29ce  ff76f2               PUSH word ptr [BP + -0xe]
1000:29d1  6a00                 PUSH 0x0
1000:29d3  9af800b810           CALLF 0x10b8:00f8
1000:29d8  8946ec               MOV word ptr [BP + -0x14],AX
1000:29db  ff76ea               PUSH word ptr [BP + -0x16]
1000:29de  9ae000b810           CALLF 0x10b8:00e0
1000:29e3  ff76e8               PUSH word ptr [BP + -0x18]
1000:29e6  9ae000b810           CALLF 0x10b8:00e0
1000:29eb  837eec00             CMP word ptr [BP + -0x14],0x0
1000:29ef  752b                 JNZ 0x1000:2a1c
1000:29f1  eb9f                 JMP 0x1000:2992
1000:29f3  ff7608               PUSH word ptr [BP + 0x8]
1000:29f6  8d46fa               LEA AX,[BP + -0x6]
1000:29f9  16                   PUSH SS
1000:29fa  50                   PUSH AX
1000:29fb  8d46fc               LEA AX,[BP + -0x4]
1000:29fe  16                   PUSH SS
1000:29ff  50                   PUSH AX
1000:2a00  8d46f2               LEA AX,[BP + -0xe]
1000:2a03  16                   PUSH SS
1000:2a04  50                   PUSH AX
1000:2a05  8d46f6               LEA AX,[BP + -0xa]
1000:2a08  16                   PUSH SS
1000:2a09  50                   PUSH AX
1000:2a0a  8d46f0               LEA AX,[BP + -0x10]
1000:2a0d  16                   PUSH SS
1000:2a0e  50                   PUSH AX
1000:2a0f  8d46ee               LEA AX,[BP + -0x12]
1000:2a12  16                   PUSH SS
1000:2a13  50                   PUSH AX
1000:2a14  90                   NOP
1000:2a15  0e                   PUSH CS
1000:2a16  e8b701               CALL 0x1000:2bd0
1000:2a19  e972ff               JMP 0x1000:298e
1000:2a1c  ff76fa               PUSH word ptr [BP + -0x6]
1000:2a1f  9a2800b810           CALLF 0x10b8:0028
1000:2a24  ff76fc               PUSH word ptr [BP + -0x4]
1000:2a27  9a2800b810           CALLF 0x10b8:0028
1000:2a2c  ff76fa               PUSH word ptr [BP + -0x6]
1000:2a2f  9a2000b810           CALLF 0x10b8:0020
1000:2a34  ff76fc               PUSH word ptr [BP + -0x4]
1000:2a37  9a2000b810           CALLF 0x10b8:0020
1000:2a3c  837eec00             CMP word ptr [BP + -0x14],0x0
1000:2a40  740e                 JZ 0x1000:2a50
1000:2a42  ff76ec               PUSH word ptr [BP + -0x14]
1000:2a45  ff76f0               PUSH word ptr [BP + -0x10]
1000:2a48  ff76ee               PUSH word ptr [BP + -0x12]
1000:2a4b  9af400b810           CALLF 0x10b8:00f4
1000:2a50  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:2a53  8d66fe               LEA SP,[BP + -0x2]
1000:2a56  1f                   POP DS
1000:2a57  5d                   POP BP
1000:2a58  4d                   DEC BP
1000:2a59  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_2a5c entry=1000:2a5c sig=undefined2 __stdcall16far FUN_1000_2a5c(uint * param_1, uint * param_2, undefined2 * param_3, undefined2 * param_4, int * param_5, int * param_6)
1000:2a5c  8cd8                 MOV AX,DS
1000:2a5e  90                   NOP
1000:2a5f  45                   INC BP
1000:2a60  55                   PUSH BP
1000:2a61  8bec                 MOV BP,SP
1000:2a63  1e                   PUSH DS
1000:2a64  8ed8                 MOV AX,DS
1000:2a66  83ec4e               SUB SP,0x4e
1000:2a69  ff761e               PUSH word ptr [BP + 0x1e]
1000:2a6c  6a00                 PUSH 0x0
1000:2a6e  6a00                 PUSH 0x0
1000:2a70  6a00                 PUSH 0x0
1000:2a72  9a6800b810           CALLF 0x10b8:0068
1000:2a77  ff761e               PUSH word ptr [BP + 0x1e]
1000:2a7a  8d46f0               LEA AX,[BP + -0x10]
1000:2a7d  16                   PUSH SS
1000:2a7e  50                   PUSH AX
1000:2a7f  6a0e                 PUSH 0xe
1000:2a81  9a6400b810           CALLF 0x10b8:0064
1000:2a86  ff761e               PUSH word ptr [BP + 0x1e]
1000:2a89  8d46c8               LEA AX,[BP + -0x38]
1000:2a8c  16                   PUSH SS
1000:2a8d  50                   PUSH AX
1000:2a8e  6a28                 PUSH 0x28
1000:2a90  9a6400b810           CALLF 0x10b8:0064
1000:2a95  8a4ed6               MOV CL,byte ptr [BP + -0x2a]
1000:2a98  b80100               MOV AX,0x1
1000:2a9b  d3e0                 SHL AX,CL
1000:2a9d  8946c6               MOV word ptr [BP + -0x3a],AX
1000:2aa0  48                   DEC AX
1000:2aa1  c1e002               SHL AX,0x2
1000:2aa4  2bd2                 SUB DX,DX
1000:2aa6  052c00               ADD AX,0x2c
1000:2aa9  13d2                 ADC DX,DX
1000:2aab  8946c2               MOV word ptr [BP + -0x3e],AX
1000:2aae  8956c4               MOV word ptr [BP + -0x3c],DX
1000:2ab1  680010               PUSH 0x1000
1000:2ab4  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2ab7  ff76d0               PUSH word ptr [BP + -0x30]
1000:2aba  6a00                 PUSH 0x0
1000:2abc  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2abf  ff76ce               PUSH word ptr [BP + -0x32]
1000:2ac2  ff76cc               PUSH word ptr [BP + -0x34]
1000:2ac5  6a00                 PUSH 0x0
1000:2ac7  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2aca  e87126               CALL 0x1000:513e
1000:2acd  051f00               ADD AX,0x1f
1000:2ad0  83d200               ADC DX,0x0
1000:2ad3  24e7                 AND AL,0xe7
1000:2ad5  b103                 MOV CL,0x3
1000:2ad7  e8a226               CALL 0x1000:517c
1000:2ada  52                   PUSH DX
1000:2adb  50                   PUSH AX
1000:2adc  e85f26               CALL 0x1000:513e
1000:2adf  52                   PUSH DX
1000:2ae0  50                   PUSH AX
1000:2ae1  e85a26               CALL 0x1000:513e
1000:2ae4  8946be               MOV word ptr [BP + -0x42],AX
1000:2ae7  8956c0               MOV word ptr [BP + -0x40],DX
1000:2aea  52                   PUSH DX
1000:2aeb  50                   PUSH AX
1000:2aec  9a1800b810           CALLF 0x10b8:0018
1000:2af1  8946ba               MOV word ptr [BP + -0x46],AX
1000:2af4  0bc0                 OR AX,AX
1000:2af6  7505                 JNZ 0x1000:2afd
1000:2af8  33c0                 XOR AX,AX
1000:2afa  e9c900               JMP 0x1000:2bc6
1000:2afd  680010               PUSH 0x1000
1000:2b00  ff76c4               PUSH word ptr [BP + -0x3c]
1000:2b03  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2b06  9a1800b810           CALLF 0x10b8:0018
1000:2b0b  8946bc               MOV word ptr [BP + -0x44],AX
1000:2b0e  0bc0                 OR AX,AX
1000:2b10  750a                 JNZ 0x1000:2b1c
1000:2b12  ff76ba               PUSH word ptr [BP + -0x46]
1000:2b15  9a2000b810           CALLF 0x10b8:0020
1000:2b1a  ebdc                 JMP 0x1000:2af8
1000:2b1c  50                   PUSH AX
1000:2b1d  9a2400b810           CALLF 0x10b8:0024
1000:2b22  8946b6               MOV word ptr [BP + -0x4a],AX
1000:2b25  8956b8               MOV word ptr [BP + -0x48],DX
1000:2b28  ff76ba               PUSH word ptr [BP + -0x46]
1000:2b2b  9a2400b810           CALLF 0x10b8:0024
1000:2b30  8946b2               MOV word ptr [BP + -0x4e],AX
1000:2b33  8956b4               MOV word ptr [BP + -0x4c],DX
1000:2b36  ff761e               PUSH word ptr [BP + 0x1e]
1000:2b39  6a00                 PUSH 0x0
1000:2b3b  6a00                 PUSH 0x0
1000:2b3d  6a00                 PUSH 0x0
1000:2b3f  9a6800b810           CALLF 0x10b8:0068
1000:2b44  ff761e               PUSH word ptr [BP + 0x1e]
1000:2b47  8d46f0               LEA AX,[BP + -0x10]
1000:2b4a  16                   PUSH SS
1000:2b4b  50                   PUSH AX
1000:2b4c  6a0e                 PUSH 0xe
1000:2b4e  9a6400b810           CALLF 0x10b8:0064
1000:2b53  ff761e               PUSH word ptr [BP + 0x1e]
1000:2b56  ff76b8               PUSH word ptr [BP + -0x48]
1000:2b59  ff76b6               PUSH word ptr [BP + -0x4a]
1000:2b5c  ff76c2               PUSH word ptr [BP + -0x3e]
1000:2b5f  9a6400b810           CALLF 0x10b8:0064
1000:2b64  ff761e               PUSH word ptr [BP + 0x1e]
1000:2b67  ff76b4               PUSH word ptr [BP + -0x4c]
1000:2b6a  ff76b2               PUSH word ptr [BP + -0x4e]
1000:2b6d  8b46be               MOV AX,word ptr [BP + -0x42]
1000:2b70  8b56c0               MOV DX,word ptr [BP + -0x40]
1000:2b73  b102                 MOV CL,0x2
1000:2b75  e80426               CALL 0x1000:517c
1000:2b78  52                   PUSH DX
1000:2b79  50                   PUSH AX
1000:2b7a  90                   NOP
1000:2b7b  0e                   PUSH CS
1000:2b7c  e8db01               CALL 0x1000:2d5a
1000:2b7f  8b46b6               MOV AX,word ptr [BP + -0x4a]
1000:2b82  8b56b8               MOV DX,word ptr [BP + -0x48]
1000:2b85  c45e12               LES BX,[BP + 0x12]
1000:2b88  268907               MOV word ptr ES:[BX],AX
1000:2b8b  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:2b8f  8b46b2               MOV AX,word ptr [BP + -0x4e]
1000:2b92  8b56b4               MOV DX,word ptr [BP + -0x4c]
1000:2b95  c45e0e               LES BX,[BP + 0xe]
1000:2b98  268907               MOV word ptr ES:[BX],AX
1000:2b9b  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:2b9f  8b46bc               MOV AX,word ptr [BP + -0x44]
1000:2ba2  c45e1a               LES BX,[BP + 0x1a]
1000:2ba5  268907               MOV word ptr ES:[BX],AX
1000:2ba8  8b46ba               MOV AX,word ptr [BP + -0x46]
1000:2bab  c45e16               LES BX,[BP + 0x16]
1000:2bae  268907               MOV word ptr ES:[BX],AX
1000:2bb1  8b46cc               MOV AX,word ptr [BP + -0x34]
1000:2bb4  c45e0a               LES BX,[BP + 0xa]
1000:2bb7  268907               MOV word ptr ES:[BX],AX
1000:2bba  8b46d0               MOV AX,word ptr [BP + -0x30]
1000:2bbd  c45e06               LES BX,[BP + 0x6]
1000:2bc0  268907               MOV word ptr ES:[BX],AX
1000:2bc3  b80100               MOV AX,0x1
1000:2bc6  8d66fe               LEA SP,[BP + -0x2]
1000:2bc9  1f                   POP DS
1000:2bca  5d                   POP BP
1000:2bcb  4d                   DEC BP
1000:2bcc  ca1a00               RETF 0x1a
; undefined 1 bytes at 1000:2bcf

; ==== FUNCTION FUN_1000_2bd0 entry=1000:2bd0 sig=undefined2 __stdcall16far FUN_1000_2bd0(uint * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, int * param_5, int * param_6)
1000:2bd0  8cd8                 MOV AX,DS
1000:2bd2  90                   NOP
1000:2bd3  45                   INC BP
1000:2bd4  55                   PUSH BP
1000:2bd5  8bec                 MOV BP,SP
1000:2bd7  1e                   PUSH DS
1000:2bd8  8ed8                 MOV AX,DS
1000:2bda  83ec32               SUB SP,0x32
1000:2bdd  ff761e               PUSH word ptr [BP + 0x1e]
1000:2be0  6a00                 PUSH 0x0
1000:2be2  6a00                 PUSH 0x0
1000:2be4  6a00                 PUSH 0x0
1000:2be6  9a6800b810           CALLF 0x10b8:0068
1000:2beb  ff761e               PUSH word ptr [BP + 0x1e]
1000:2bee  8d46f0               LEA AX,[BP + -0x10]
1000:2bf1  16                   PUSH SS
1000:2bf2  50                   PUSH AX
1000:2bf3  6a0e                 PUSH 0xe
1000:2bf5  9a6400b810           CALLF 0x10b8:0064
1000:2bfa  ff761e               PUSH word ptr [BP + 0x1e]
1000:2bfd  8d46f0               LEA AX,[BP + -0x10]
1000:2c00  16                   PUSH SS
1000:2c01  50                   PUSH AX
1000:2c02  6a0e                 PUSH 0xe
1000:2c04  9a6400b810           CALLF 0x10b8:0064
1000:2c09  ff761e               PUSH word ptr [BP + 0x1e]
1000:2c0c  8d46e4               LEA AX,[BP + -0x1c]
1000:2c0f  16                   PUSH SS
1000:2c10  50                   PUSH AX
1000:2c11  6a0c                 PUSH 0xc
1000:2c13  9a6400b810           CALLF 0x10b8:0064
1000:2c18  8a4eee               MOV CL,byte ptr [BP + -0x12]
1000:2c1b  b80100               MOV AX,0x1
1000:2c1e  d3e0                 SHL AX,CL
1000:2c20  8946e2               MOV word ptr [BP + -0x1e],AX
1000:2c23  6bc003               IMUL AX,AX,0x3
1000:2c26  2d0300               SUB AX,0x3
1000:2c29  2bd2                 SUB DX,DX
1000:2c2b  050f00               ADD AX,0xf
1000:2c2e  13d2                 ADC DX,DX
1000:2c30  8946de               MOV word ptr [BP + -0x22],AX
1000:2c33  8956e0               MOV word ptr [BP + -0x20],DX
1000:2c36  680010               PUSH 0x1000
1000:2c39  6a00                 PUSH 0x0
1000:2c3b  ff76ee               PUSH word ptr [BP + -0x12]
1000:2c3e  6a00                 PUSH 0x0
1000:2c40  ff76ea               PUSH word ptr [BP + -0x16]
1000:2c43  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:2c46  f766ec               MUL word ptr [BP + -0x14]
1000:2c49  051f00               ADD AX,0x1f
1000:2c4c  83d200               ADC DX,0x0
1000:2c4f  24e7                 AND AL,0xe7
1000:2c51  b103                 MOV CL,0x3
1000:2c53  e82625               CALL 0x1000:517c
1000:2c56  52                   PUSH DX
1000:2c57  50                   PUSH AX
1000:2c58  e8e324               CALL 0x1000:513e
1000:2c5b  52                   PUSH DX
1000:2c5c  50                   PUSH AX
1000:2c5d  e8de24               CALL 0x1000:513e
1000:2c60  8946da               MOV word ptr [BP + -0x26],AX
1000:2c63  8956dc               MOV word ptr [BP + -0x24],DX
1000:2c66  52                   PUSH DX
1000:2c67  50                   PUSH AX
1000:2c68  9a1800b810           CALLF 0x10b8:0018
1000:2c6d  8946d6               MOV word ptr [BP + -0x2a],AX
1000:2c70  0bc0                 OR AX,AX
1000:2c72  7505                 JNZ 0x1000:2c79
1000:2c74  33c0                 XOR AX,AX
1000:2c76  e9d800               JMP 0x1000:2d51
1000:2c79  680010               PUSH 0x1000
1000:2c7c  ff76e0               PUSH word ptr [BP + -0x20]
1000:2c7f  ff76de               PUSH word ptr [BP + -0x22]
1000:2c82  9a1800b810           CALLF 0x10b8:0018
1000:2c87  8946d8               MOV word ptr [BP + -0x28],AX
1000:2c8a  0bc0                 OR AX,AX
1000:2c8c  750a                 JNZ 0x1000:2c98
1000:2c8e  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2c91  9a2000b810           CALLF 0x10b8:0020
1000:2c96  ebdc                 JMP 0x1000:2c74
1000:2c98  50                   PUSH AX
1000:2c99  9a2400b810           CALLF 0x10b8:0024
1000:2c9e  8946d2               MOV word ptr [BP + -0x2e],AX
1000:2ca1  8956d4               MOV word ptr [BP + -0x2c],DX
1000:2ca4  ff76d6               PUSH word ptr [BP + -0x2a]
1000:2ca7  9a2400b810           CALLF 0x10b8:0024
1000:2cac  8946ce               MOV word ptr [BP + -0x32],AX
1000:2caf  8956d0               MOV word ptr [BP + -0x30],DX
1000:2cb2  ff761e               PUSH word ptr [BP + 0x1e]
1000:2cb5  6a00                 PUSH 0x0
1000:2cb7  6a00                 PUSH 0x0
1000:2cb9  6a00                 PUSH 0x0
1000:2cbb  9a6800b810           CALLF 0x10b8:0068
1000:2cc0  ff761e               PUSH word ptr [BP + 0x1e]
1000:2cc3  8d46f0               LEA AX,[BP + -0x10]
1000:2cc6  16                   PUSH SS
1000:2cc7  50                   PUSH AX
1000:2cc8  6a0e                 PUSH 0xe
1000:2cca  9a6400b810           CALLF 0x10b8:0064
1000:2ccf  ff761e               PUSH word ptr [BP + 0x1e]
1000:2cd2  8d46f0               LEA AX,[BP + -0x10]
1000:2cd5  16                   PUSH SS
1000:2cd6  50                   PUSH AX
1000:2cd7  6a0e                 PUSH 0xe
1000:2cd9  9a6400b810           CALLF 0x10b8:0064
1000:2cde  ff761e               PUSH word ptr [BP + 0x1e]
1000:2ce1  ff76d4               PUSH word ptr [BP + -0x2c]
1000:2ce4  ff76d2               PUSH word ptr [BP + -0x2e]
1000:2ce7  ff76de               PUSH word ptr [BP + -0x22]
1000:2cea  9a6400b810           CALLF 0x10b8:0064
1000:2cef  ff761e               PUSH word ptr [BP + 0x1e]
1000:2cf2  ff76d0               PUSH word ptr [BP + -0x30]
1000:2cf5  ff76ce               PUSH word ptr [BP + -0x32]
1000:2cf8  8b46da               MOV AX,word ptr [BP + -0x26]
1000:2cfb  8b56dc               MOV DX,word ptr [BP + -0x24]
1000:2cfe  b102                 MOV CL,0x2
1000:2d00  e87924               CALL 0x1000:517c
1000:2d03  52                   PUSH DX
1000:2d04  50                   PUSH AX
1000:2d05  90                   NOP
1000:2d06  0e                   PUSH CS
1000:2d07  e85000               CALL 0x1000:2d5a
1000:2d0a  8b46d2               MOV AX,word ptr [BP + -0x2e]
1000:2d0d  8b56d4               MOV DX,word ptr [BP + -0x2c]
1000:2d10  c45e12               LES BX,[BP + 0x12]
1000:2d13  268907               MOV word ptr ES:[BX],AX
1000:2d16  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:2d1a  8b46ce               MOV AX,word ptr [BP + -0x32]
1000:2d1d  8b56d0               MOV DX,word ptr [BP + -0x30]
1000:2d20  c45e0e               LES BX,[BP + 0xe]
1000:2d23  268907               MOV word ptr ES:[BX],AX
1000:2d26  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:2d2a  8b46d8               MOV AX,word ptr [BP + -0x28]
1000:2d2d  c45e1a               LES BX,[BP + 0x1a]
1000:2d30  268907               MOV word ptr ES:[BX],AX
1000:2d33  8b46d6               MOV AX,word ptr [BP + -0x2a]
1000:2d36  c45e16               LES BX,[BP + 0x16]
1000:2d39  268907               MOV word ptr ES:[BX],AX
1000:2d3c  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:2d3f  c45e0a               LES BX,[BP + 0xa]
1000:2d42  268907               MOV word ptr ES:[BX],AX
1000:2d45  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:2d48  c45e06               LES BX,[BP + 0x6]
1000:2d4b  268907               MOV word ptr ES:[BX],AX
1000:2d4e  b80100               MOV AX,0x1
1000:2d51  8d66fe               LEA SP,[BP + -0x2]
1000:2d54  1f                   POP DS
1000:2d55  5d                   POP BP
1000:2d56  4d                   DEC BP
1000:2d57  ca1a00               RETF 0x1a

; ==== FUNCTION FUN_1000_2d5a entry=1000:2d5a sig=undefined2 __stdcall16far FUN_1000_2d5a(uint param_1, uint param_2, int param_3, undefined2 param_4)
1000:2d5a  8cd8                 MOV AX,DS
1000:2d5c  90                   NOP
1000:2d5d  45                   INC BP
1000:2d5e  55                   PUSH BP
1000:2d5f  8bec                 MOV BP,SP
1000:2d61  1e                   PUSH DS
1000:2d62  8ed8                 MOV AX,DS
1000:2d64  83ec06               SUB SP,0x6
1000:2d67  2bc0                 SUB AX,AX
1000:2d69  8946fc               MOV word ptr [BP + -0x4],AX
1000:2d6c  8946fa               MOV word ptr [BP + -0x6],AX
1000:2d6f  eb08                 JMP 0x1000:2d79
1000:2d71  8046fb04             ADD byte ptr [BP + -0x5],0x4
1000:2d75  8356fc00             ADC word ptr [BP + -0x4],0x0
1000:2d79  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2d7c  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:2d7f  80c404               ADD AH,0x4
1000:2d82  83d200               ADC DX,0x0
1000:2d85  3b5608               CMP DX,word ptr [BP + 0x8]
1000:2d88  772f                 JA 0x1000:2db9
1000:2d8a  7205                 JC 0x1000:2d91
1000:2d8c  3b4606               CMP AX,word ptr [BP + 0x6]
1000:2d8f  7328                 JNC 0x1000:2db9
1000:2d91  ff760e               PUSH word ptr [BP + 0xe]
1000:2d94  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2d97  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:2d9a  b102                 MOV CL,0x2
1000:2d9c  e8d123               CALL 0x1000:5170
1000:2d9f  03460a               ADD AX,word ptr [BP + 0xa]
1000:2da2  83d200               ADC DX,0x0
1000:2da5  b99000               MOV CX,0x90
1000:2da8  d3e2                 SHL DX,CL
1000:2daa  03560c               ADD DX,word ptr [BP + 0xc]
1000:2dad  52                   PUSH DX
1000:2dae  50                   PUSH AX
1000:2daf  680010               PUSH 0x1000
1000:2db2  9a6400b810           CALLF 0x10b8:0064
1000:2db7  ebb8                 JMP 0x1000:2d71
1000:2db9  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2dbc  8b5608               MOV DX,word ptr [BP + 0x8]
1000:2dbf  3946fa               CMP word ptr [BP + -0x6],AX
1000:2dc2  7505                 JNZ 0x1000:2dc9
1000:2dc4  3956fc               CMP word ptr [BP + -0x4],DX
1000:2dc7  742d                 JZ 0x1000:2df6
1000:2dc9  ff760e               PUSH word ptr [BP + 0xe]
1000:2dcc  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2dcf  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:2dd2  b102                 MOV CL,0x2
1000:2dd4  e89923               CALL 0x1000:5170
1000:2dd7  03460a               ADD AX,word ptr [BP + 0xa]
1000:2dda  83d200               ADC DX,0x0
1000:2ddd  b99000               MOV CX,0x90
1000:2de0  d3e2                 SHL DX,CL
1000:2de2  03560c               ADD DX,word ptr [BP + 0xc]
1000:2de5  52                   PUSH DX
1000:2de6  50                   PUSH AX
1000:2de7  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2dea  2b46fa               SUB AX,word ptr [BP + -0x6]
1000:2ded  c1e002               SHL AX,0x2
1000:2df0  50                   PUSH AX
1000:2df1  9a6400b810           CALLF 0x10b8:0064
1000:2df6  b80100               MOV AX,0x1
1000:2df9  8d66fe               LEA SP,[BP + -0x2]
1000:2dfc  1f                   POP DS
1000:2dfd  5d                   POP BP
1000:2dfe  4d                   DEC BP
1000:2dff  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_2e02 entry=1000:2e02 sig=int * __stdcall16far FUN_1000_2e02(uint param_1, int param_2)
1000:2e02  8cd8                 MOV AX,DS
1000:2e04  90                   NOP
1000:2e05  45                   INC BP
1000:2e06  55                   PUSH BP
1000:2e07  8bec                 MOV BP,SP
1000:2e09  1e                   PUSH DS
1000:2e0a  8ed8                 MOV AX,DS
1000:2e0c  83ec10               SUB SP,0x10
1000:2e0f  817e08fe7f           CMP word ptr [BP + 0x8],0x7ffe
1000:2e14  7407                 JZ 0x1000:2e1d
1000:2e16  817e08fd7f           CMP word ptr [BP + 0x8],0x7ffd
1000:2e1b  750c                 JNZ 0x1000:2e29
1000:2e1d  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2e20  2bd2                 SUB DX,DX
1000:2e22  b105                 MOV CL,0x5
1000:2e24  e84923               CALL 0x1000:5170
1000:2e27  eb05                 JMP 0x1000:2e2e
1000:2e29  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2e2c  2bd2                 SUB DX,DX
1000:2e2e  050400               ADD AX,0x4
1000:2e31  83d200               ADC DX,0x0
1000:2e34  6a42                 PUSH 0x42
1000:2e36  52                   PUSH DX
1000:2e37  50                   PUSH AX
1000:2e38  9a1800b810           CALLF 0x10b8:0018
1000:2e3d  8946f4               MOV word ptr [BP + -0xc],AX
1000:2e40  0bc0                 OR AX,AX
1000:2e42  7505                 JNZ 0x1000:2e49
1000:2e44  33c0                 XOR AX,AX
1000:2e46  99                   CWD
1000:2e47  eb31                 JMP 0x1000:2e7a
1000:2e49  50                   PUSH AX
1000:2e4a  9a2400b810           CALLF 0x10b8:0024
1000:2e4f  8946fa               MOV word ptr [BP + -0x6],AX
1000:2e52  8956fc               MOV word ptr [BP + -0x4],DX
1000:2e55  8946f6               MOV word ptr [BP + -0xa],AX
1000:2e58  8956f8               MOV word ptr [BP + -0x8],DX
1000:2e5b  0bd0                 OR DX,AX
1000:2e5d  74e5                 JZ 0x1000:2e44
1000:2e5f  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:2e62  c45ef6               LES BX,[BP + -0xa]
1000:2e65  268907               MOV word ptr ES:[BX],AX
1000:2e68  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1000:2e6e  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2e71  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:2e74  050400               ADD AX,0x4
1000:2e77  83d200               ADC DX,0x0
1000:2e7a  8d66fe               LEA SP,[BP + -0x2]
1000:2e7d  1f                   POP DS
1000:2e7e  5d                   POP BP
1000:2e7f  4d                   DEC BP
1000:2e80  ca0400               RETF 0x4
; undefined 1 bytes at 1000:2e83

; ==== FUNCTION FUN_1000_2e84 entry=1000:2e84 sig=undefined2 __stdcall16far FUN_1000_2e84(uint param_1, int param_2)
1000:2e84  8cd8                 MOV AX,DS
1000:2e86  90                   NOP
1000:2e87  45                   INC BP
1000:2e88  55                   PUSH BP
1000:2e89  8bec                 MOV BP,SP
1000:2e8b  1e                   PUSH DS
1000:2e8c  8ed8                 MOV AX,DS
1000:2e8e  83ec08               SUB SP,0x8
1000:2e91  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:2e94  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:2e97  83eb04               SUB BX,0x4
1000:2e9a  83d900               SBB CX,0x0
1000:2e9d  8ec1                 MOV CX,ES
1000:2e9f  268b07               MOV AX,word ptr ES:[BX]
1000:2ea2  8946f8               MOV word ptr [BP + -0x8],AX
1000:2ea5  50                   PUSH AX
1000:2ea6  9a2800b810           CALLF 0x10b8:0028
1000:2eab  ff76f8               PUSH word ptr [BP + -0x8]
1000:2eae  9a2000b810           CALLF 0x10b8:0020
1000:2eb3  b80100               MOV AX,0x1
1000:2eb6  8d66fe               LEA SP,[BP + -0x2]
1000:2eb9  1f                   POP DS
1000:2eba  5d                   POP BP
1000:2ebb  4d                   DEC BP
1000:2ebc  ca0600               RETF 0x6
; undefined 1 bytes at 1000:2ebf

; ==== FUNCTION FUN_1000_2ec0 entry=1000:2ec0 sig=undefined2 __stdcall16far FUN_1000_2ec0(void)
1000:2ec0  8cd8                 MOV AX,DS
1000:2ec2  90                   NOP
1000:2ec3  45                   INC BP
1000:2ec4  55                   PUSH BP
1000:2ec5  8bec                 MOV BP,SP
1000:2ec7  1e                   PUSH DS
1000:2ec8  8ed8                 MOV AX,DS
1000:2eca  b80100               MOV AX,0x1
1000:2ecd  8d66fe               LEA SP,[BP + -0x2]
1000:2ed0  1f                   POP DS
1000:2ed1  5d                   POP BP
1000:2ed2  4d                   DEC BP
1000:2ed3  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_2ed6 entry=1000:2ed6 sig=undefined2 __stdcall16far FUN_1000_2ed6(void)
1000:2ed6  8cd8                 MOV AX,DS
1000:2ed8  90                   NOP
1000:2ed9  45                   INC BP
1000:2eda  55                   PUSH BP
1000:2edb  8bec                 MOV BP,SP
1000:2edd  1e                   PUSH DS
1000:2ede  8ed8                 MOV AX,DS
1000:2ee0  b80100               MOV AX,0x1
1000:2ee3  8d66fe               LEA SP,[BP + -0x2]
1000:2ee6  1f                   POP DS
1000:2ee7  5d                   POP BP
1000:2ee8  4d                   DEC BP
1000:2ee9  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_2eec entry=1000:2eec sig=undefined4 __stdcall16far FUN_1000_2eec(undefined4 param_1)
1000:2eec  8cd8                 MOV AX,DS
1000:2eee  90                   NOP
1000:2eef  45                   INC BP
1000:2ef0  55                   PUSH BP
1000:2ef1  8bec                 MOV BP,SP
1000:2ef3  1e                   PUSH DS
1000:2ef4  8ed8                 MOV AX,DS
1000:2ef6  8b4608               MOV AX,word ptr [BP + 0x8]
1000:2ef9  0b4606               OR AX,word ptr [BP + 0x6]
1000:2efc  7505                 JNZ 0x1000:2f03
1000:2efe  33c0                 XOR AX,AX
1000:2f00  99                   CWD
1000:2f01  eb28                 JMP 0x1000:2f2b
1000:2f03  c45e06               LES BX,[BP + 0x6]
1000:2f06  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:2f0a  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:2f0e  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:2f12  2689570e             MOV word ptr ES:[BX + 0xe],DX
1000:2f16  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:2f1a  260b4704             OR AX,word ptr ES:[BX + 0x4]
1000:2f1e  74de                 JZ 0x1000:2efe
1000:2f20  26c45f04             LES BX,ES:[BX + 0x4]
1000:2f24  268b07               MOV AX,word ptr ES:[BX]
1000:2f27  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:2f2b  8d66fe               LEA SP,[BP + -0x2]
1000:2f2e  1f                   POP DS
1000:2f2f  5d                   POP BP
1000:2f30  4d                   DEC BP
1000:2f31  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_2f34 entry=1000:2f34 sig=undefined4 __stdcall16far FUN_1000_2f34(undefined4 param_1)
1000:2f34  8cd8                 MOV AX,DS
1000:2f36  90                   NOP
1000:2f37  45                   INC BP
1000:2f38  55                   PUSH BP
1000:2f39  8bec                 MOV BP,SP
1000:2f3b  1e                   PUSH DS
1000:2f3c  8ed8                 MOV AX,DS
1000:2f3e  8b4608               MOV AX,word ptr [BP + 0x8]
1000:2f41  0b4606               OR AX,word ptr [BP + 0x6]
1000:2f44  7505                 JNZ 0x1000:2f4b
1000:2f46  33c0                 XOR AX,AX
1000:2f48  99                   CWD
1000:2f49  eb28                 JMP 0x1000:2f73
1000:2f4b  c45e06               LES BX,[BP + 0x6]
1000:2f4e  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:2f52  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:2f56  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:2f5a  2689570e             MOV word ptr ES:[BX + 0xe],DX
1000:2f5e  268b470a             MOV AX,word ptr ES:[BX + 0xa]
1000:2f62  260b4708             OR AX,word ptr ES:[BX + 0x8]
1000:2f66  74de                 JZ 0x1000:2f46
1000:2f68  26c45f08             LES BX,ES:[BX + 0x8]
1000:2f6c  268b07               MOV AX,word ptr ES:[BX]
1000:2f6f  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:2f73  8d66fe               LEA SP,[BP + -0x2]
1000:2f76  1f                   POP DS
1000:2f77  5d                   POP BP
1000:2f78  4d                   DEC BP
1000:2f79  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_2f7c entry=1000:2f7c sig=undefined4 __stdcall16far FUN_1000_2f7c(undefined4 param_1)
1000:2f7c  8cd8                 MOV AX,DS
1000:2f7e  90                   NOP
1000:2f7f  45                   INC BP
1000:2f80  55                   PUSH BP
1000:2f81  8bec                 MOV BP,SP
1000:2f83  1e                   PUSH DS
1000:2f84  8ed8                 MOV AX,DS
1000:2f86  8b4608               MOV AX,word ptr [BP + 0x8]
1000:2f89  0b4606               OR AX,word ptr [BP + 0x6]
1000:2f8c  7505                 JNZ 0x1000:2f93
1000:2f8e  33c0                 XOR AX,AX
1000:2f90  99                   CWD
1000:2f91  eb18                 JMP 0x1000:2fab
1000:2f93  c45e06               LES BX,[BP + 0x6]
1000:2f96  268b470e             MOV AX,word ptr ES:[BX + 0xe]
1000:2f9a  260b470c             OR AX,word ptr ES:[BX + 0xc]
1000:2f9e  74ee                 JZ 0x1000:2f8e
1000:2fa0  26c45f0c             LES BX,ES:[BX + 0xc]
1000:2fa4  268b07               MOV AX,word ptr ES:[BX]
1000:2fa7  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:2fab  8d66fe               LEA SP,[BP + -0x2]
1000:2fae  1f                   POP DS
1000:2faf  5d                   POP BP
1000:2fb0  4d                   DEC BP
1000:2fb1  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_2fb4 entry=1000:2fb4 sig=undefined4 __stdcall16far FUN_1000_2fb4(undefined4 param_1)
1000:2fb4  8cd8                 MOV AX,DS
1000:2fb6  90                   NOP
1000:2fb7  45                   INC BP
1000:2fb8  55                   PUSH BP
1000:2fb9  8bec                 MOV BP,SP
1000:2fbb  1e                   PUSH DS
1000:2fbc  8ed8                 MOV AX,DS
1000:2fbe  56                   PUSH SI
1000:2fbf  8b4608               MOV AX,word ptr [BP + 0x8]
1000:2fc2  0b4606               OR AX,word ptr [BP + 0x6]
1000:2fc5  7505                 JNZ 0x1000:2fcc
1000:2fc7  33c0                 XOR AX,AX
1000:2fc9  99                   CWD
1000:2fca  eb35                 JMP 0x1000:3001
1000:2fcc  c45e06               LES BX,[BP + 0x6]
1000:2fcf  268b470e             MOV AX,word ptr ES:[BX + 0xe]
1000:2fd3  260b470c             OR AX,word ptr ES:[BX + 0xc]
1000:2fd7  74ee                 JZ 0x1000:2fc7
1000:2fd9  26c4770c             LES SI,ES:[BX + 0xc]
1000:2fdd  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:2fe1  260b4404             OR AX,word ptr ES:[SI + 0x4]
1000:2fe5  74e0                 JZ 0x1000:2fc7
1000:2fe7  26c45c04             LES BX,ES:[SI + 0x4]
1000:2feb  8cc0                 MOV AX,ES
1000:2fed  c47606               LES SI,[BP + 0x6]
1000:2ff0  26895c0c             MOV word ptr ES:[SI + 0xc],BX
1000:2ff4  2689440e             MOV word ptr ES:[SI + 0xe],AX
1000:2ff8  8ec0                 MOV AX,ES
1000:2ffa  268b07               MOV AX,word ptr ES:[BX]
1000:2ffd  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:3001  5e                   POP SI
1000:3002  8d66fe               LEA SP,[BP + -0x2]
1000:3005  1f                   POP DS
1000:3006  5d                   POP BP
1000:3007  4d                   DEC BP
1000:3008  ca0400               RETF 0x4
; undefined 1 bytes at 1000:300b

; ==== FUNCTION FUN_1000_300c entry=1000:300c sig=undefined4 __stdcall16far FUN_1000_300c(undefined4 param_1)
1000:300c  8cd8                 MOV AX,DS
1000:300e  90                   NOP
1000:300f  45                   INC BP
1000:3010  55                   PUSH BP
1000:3011  8bec                 MOV BP,SP
1000:3013  1e                   PUSH DS
1000:3014  8ed8                 MOV AX,DS
1000:3016  56                   PUSH SI
1000:3017  8b4608               MOV AX,word ptr [BP + 0x8]
1000:301a  0b4606               OR AX,word ptr [BP + 0x6]
1000:301d  7505                 JNZ 0x1000:3024
1000:301f  33c0                 XOR AX,AX
1000:3021  99                   CWD
1000:3022  eb35                 JMP 0x1000:3059
1000:3024  c45e06               LES BX,[BP + 0x6]
1000:3027  268b470e             MOV AX,word ptr ES:[BX + 0xe]
1000:302b  260b470c             OR AX,word ptr ES:[BX + 0xc]
1000:302f  74ee                 JZ 0x1000:301f
1000:3031  26c4770c             LES SI,ES:[BX + 0xc]
1000:3035  268b440a             MOV AX,word ptr ES:[SI + 0xa]
1000:3039  260b4408             OR AX,word ptr ES:[SI + 0x8]
1000:303d  74e0                 JZ 0x1000:301f
1000:303f  26c45c08             LES BX,ES:[SI + 0x8]
1000:3043  8cc0                 MOV AX,ES
1000:3045  c47606               LES SI,[BP + 0x6]
1000:3048  26895c0c             MOV word ptr ES:[SI + 0xc],BX
1000:304c  2689440e             MOV word ptr ES:[SI + 0xe],AX
1000:3050  8ec0                 MOV AX,ES
1000:3052  268b07               MOV AX,word ptr ES:[BX]
1000:3055  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:3059  5e                   POP SI
1000:305a  8d66fe               LEA SP,[BP + -0x2]
1000:305d  1f                   POP DS
1000:305e  5d                   POP BP
1000:305f  4d                   DEC BP
1000:3060  ca0400               RETF 0x4
; undefined 1 bytes at 1000:3063

; ==== FUNCTION FUN_1000_3064 entry=1000:3064 sig=undefined2 __stdcall16far FUN_1000_3064(undefined4 param_1, int * param_2)
1000:3064  8cd8                 MOV AX,DS
1000:3066  90                   NOP
1000:3067  45                   INC BP
1000:3068  55                   PUSH BP
1000:3069  8bec                 MOV BP,SP
1000:306b  1e                   PUSH DS
1000:306c  8ed8                 MOV AX,DS
1000:306e  83ec0e               SUB SP,0xe
1000:3071  56                   PUSH SI
1000:3072  8b460c               MOV AX,word ptr [BP + 0xc]
1000:3075  0b460a               OR AX,word ptr [BP + 0xa]
1000:3078  7505                 JNZ 0x1000:307f
1000:307a  33c0                 XOR AX,AX
1000:307c  e93a01               JMP 0x1000:31b9
1000:307f  c45e0a               LES BX,[BP + 0xa]
1000:3082  26837f0200           CMP word ptr ES:[BX + 0x2],0x0
1000:3087  7cf1                 JL 0x1000:307a
1000:3089  750e                 JNZ 0x1000:3099
1000:308b  ff7608               PUSH word ptr [BP + 0x8]
1000:308e  ff7606               PUSH word ptr [BP + 0x6]
1000:3091  9a7800b810           CALLF 0x10b8:0078
1000:3096  40                   INC AX
1000:3097  eb04                 JMP 0x1000:309d
1000:3099  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:309d  8946f8               MOV word ptr [BP + -0x8],AX
1000:30a0  c45e0a               LES BX,[BP + 0xa]
1000:30a3  26ff7710             PUSH word ptr ES:[BX + 0x10]
1000:30a7  40                   INC AX
1000:30a8  50                   PUSH AX
1000:30a9  90                   NOP
1000:30aa  0e                   PUSH CS
1000:30ab  e854fd               CALL 0x1000:2e02
1000:30ae  8946f2               MOV word ptr [BP + -0xe],AX
1000:30b1  8956f4               MOV word ptr [BP + -0xc],DX
1000:30b4  0bd0                 OR DX,AX
1000:30b6  74c2                 JZ 0x1000:307a
1000:30b8  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:30bd  eb12                 JMP 0x1000:30d1
1000:30bf  c45e06               LES BX,[BP + 0x6]
1000:30c2  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:30c5  268a00               MOV AL,byte ptr ES:[BX + SI]
1000:30c8  c45ef2               LES BX,[BP + -0xe]
1000:30cb  268800               MOV byte ptr ES:[BX + SI],AL
1000:30ce  ff46f6               INC word ptr [BP + -0xa]
1000:30d1  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:30d4  3946f6               CMP word ptr [BP + -0xa],AX
1000:30d7  7ce6                 JL 0x1000:30bf
1000:30d9  c45e0a               LES BX,[BP + 0xa]
1000:30dc  26ff7710             PUSH word ptr ES:[BX + 0x10]
1000:30e0  6a0c                 PUSH 0xc
1000:30e2  90                   NOP
1000:30e3  0e                   PUSH CS
1000:30e4  e81bfd               CALL 0x1000:2e02
1000:30e7  8946fa               MOV word ptr [BP + -0x6],AX
1000:30ea  8956fc               MOV word ptr [BP + -0x4],DX
1000:30ed  0bd0                 OR DX,AX
1000:30ef  7489                 JZ 0x1000:307a
1000:30f1  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:30f4  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:30f7  c45efa               LES BX,[BP + -0x6]
1000:30fa  268907               MOV word ptr ES:[BX],AX
1000:30fd  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:3101  2bc0                 SUB AX,AX
1000:3103  2689470a             MOV word ptr ES:[BX + 0xa],AX
1000:3107  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:310b  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:310f  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:3113  c4760a               LES SI,[BP + 0xa]
1000:3116  26ff04               INC word ptr ES:[SI]
1000:3119  268b440e             MOV AX,word ptr ES:[SI + 0xe]
1000:311d  260b440c             OR AX,word ptr ES:[SI + 0xc]
1000:3121  7518                 JNZ 0x1000:313b
1000:3123  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:3126  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:3129  26894404             MOV word ptr ES:[SI + 0x4],AX
1000:312d  26895406             MOV word ptr ES:[SI + 0x6],DX
1000:3131  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:3135  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:3139  eb6a                 JMP 0x1000:31a5
1000:313b  c45e0a               LES BX,[BP + 0xa]
1000:313e  268b470c             MOV AX,word ptr ES:[BX + 0xc]
1000:3142  268b570e             MOV DX,word ptr ES:[BX + 0xe]
1000:3146  c476fa               LES SI,[BP + -0x6]
1000:3149  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:314d  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:3151  c45e0a               LES BX,[BP + 0xa]
1000:3154  26c4770c             LES SI,ES:[BX + 0xc]
1000:3158  268b4404             MOV AX,word ptr ES:[SI + 0x4]
1000:315c  268b5406             MOV DX,word ptr ES:[SI + 0x6]
1000:3160  c45efa               LES BX,[BP + -0x6]
1000:3163  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:3167  26895706             MOV word ptr ES:[BX + 0x6],DX
1000:316b  0bd0                 OR DX,AX
1000:316d  750b                 JNZ 0x1000:317a
1000:316f  c4760a               LES SI,[BP + 0xa]
1000:3172  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:3175  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:3178  eb0e                 JMP 0x1000:3188
1000:317a  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:317d  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:3180  8ec2                 MOV DX,ES
1000:3182  8bd8                 MOV BX,AX
1000:3184  26c47704             LES SI,ES:[BX + 0x4]
1000:3188  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:318c  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:3190  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:3193  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:3196  c45e0a               LES BX,[BP + 0xa]
1000:3199  26c45f0c             LES BX,ES:[BX + 0xc]
1000:319d  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:31a1  26895706             MOV word ptr ES:[BX + 0x6],DX
1000:31a5  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:31a8  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:31ab  c45e0a               LES BX,[BP + 0xa]
1000:31ae  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:31b2  2689570e             MOV word ptr ES:[BX + 0xe],DX
1000:31b6  b80100               MOV AX,0x1
1000:31b9  5e                   POP SI
1000:31ba  8d66fe               LEA SP,[BP + -0x2]
1000:31bd  1f                   POP DS
1000:31be  5d                   POP BP
1000:31bf  4d                   DEC BP
1000:31c0  ca0800               RETF 0x8
; undefined 1 bytes at 1000:31c3

; ==== FUNCTION FUN_1000_31c4 entry=1000:31c4 sig=undefined2 __stdcall16far FUN_1000_31c4(int param_1, int param_2, int * param_3)
1000:31c4  8cd8                 MOV AX,DS
1000:31c6  90                   NOP
1000:31c7  45                   INC BP
1000:31c8  55                   PUSH BP
1000:31c9  8bec                 MOV BP,SP
1000:31cb  1e                   PUSH DS
1000:31cc  8ed8                 MOV AX,DS
1000:31ce  83ec06               SUB SP,0x6
1000:31d1  56                   PUSH SI
1000:31d2  8b460c               MOV AX,word ptr [BP + 0xc]
1000:31d5  0b460a               OR AX,word ptr [BP + 0xa]
1000:31d8  7505                 JNZ 0x1000:31df
1000:31da  33c0                 XOR AX,AX
1000:31dc  e9e000               JMP 0x1000:32bf
1000:31df  c45e0a               LES BX,[BP + 0xa]
1000:31e2  26ff7710             PUSH word ptr ES:[BX + 0x10]
1000:31e6  6a0c                 PUSH 0xc
1000:31e8  90                   NOP
1000:31e9  0e                   PUSH CS
1000:31ea  e815fc               CALL 0x1000:2e02
1000:31ed  8946fa               MOV word ptr [BP + -0x6],AX
1000:31f0  8956fc               MOV word ptr [BP + -0x4],DX
1000:31f3  0bd0                 OR DX,AX
1000:31f5  74e3                 JZ 0x1000:31da
1000:31f7  8b4606               MOV AX,word ptr [BP + 0x6]
1000:31fa  8b5608               MOV DX,word ptr [BP + 0x8]
1000:31fd  c45efa               LES BX,[BP + -0x6]
1000:3200  268907               MOV word ptr ES:[BX],AX
1000:3203  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:3207  2bc0                 SUB AX,AX
1000:3209  2689470a             MOV word ptr ES:[BX + 0xa],AX
1000:320d  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:3211  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:3215  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:3219  c4760a               LES SI,[BP + 0xa]
1000:321c  26ff04               INC word ptr ES:[SI]
1000:321f  268b440e             MOV AX,word ptr ES:[SI + 0xe]
1000:3223  260b440c             OR AX,word ptr ES:[SI + 0xc]
1000:3227  7518                 JNZ 0x1000:3241
1000:3229  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:322c  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:322f  26894404             MOV word ptr ES:[SI + 0x4],AX
1000:3233  26895406             MOV word ptr ES:[SI + 0x6],DX
1000:3237  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:323b  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:323f  eb6a                 JMP 0x1000:32ab
1000:3241  c45e0a               LES BX,[BP + 0xa]
1000:3244  268b470c             MOV AX,word ptr ES:[BX + 0xc]
1000:3248  268b570e             MOV DX,word ptr ES:[BX + 0xe]
1000:324c  c476fa               LES SI,[BP + -0x6]
1000:324f  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:3253  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:3257  c45e0a               LES BX,[BP + 0xa]
1000:325a  26c4770c             LES SI,ES:[BX + 0xc]
1000:325e  268b4404             MOV AX,word ptr ES:[SI + 0x4]
1000:3262  268b5406             MOV DX,word ptr ES:[SI + 0x6]
1000:3266  c45efa               LES BX,[BP + -0x6]
1000:3269  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:326d  26895706             MOV word ptr ES:[BX + 0x6],DX
1000:3271  0bd0                 OR DX,AX
1000:3273  750b                 JNZ 0x1000:3280
1000:3275  c4760a               LES SI,[BP + 0xa]
1000:3278  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:327b  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:327e  eb0e                 JMP 0x1000:328e
1000:3280  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:3283  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:3286  8ec2                 MOV DX,ES
1000:3288  8bd8                 MOV BX,AX
1000:328a  26c47704             LES SI,ES:[BX + 0x4]
1000:328e  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:3292  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:3296  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:3299  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:329c  c45e0a               LES BX,[BP + 0xa]
1000:329f  26c45f0c             LES BX,ES:[BX + 0xc]
1000:32a3  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:32a7  26895706             MOV word ptr ES:[BX + 0x6],DX
1000:32ab  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:32ae  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:32b1  c45e0a               LES BX,[BP + 0xa]
1000:32b4  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:32b8  2689570e             MOV word ptr ES:[BX + 0xe],DX
1000:32bc  b80100               MOV AX,0x1
1000:32bf  5e                   POP SI
1000:32c0  8d66fe               LEA SP,[BP + -0x2]
1000:32c3  1f                   POP DS
1000:32c4  5d                   POP BP
1000:32c5  4d                   DEC BP
1000:32c6  ca0800               RETF 0x8
; undefined 1 bytes at 1000:32c9

; ==== FUNCTION FUN_1000_32ca entry=1000:32ca sig=int * __stdcall16far FUN_1000_32ca(int param_1)
1000:32ca  8cd8                 MOV AX,DS
1000:32cc  90                   NOP
1000:32cd  45                   INC BP
1000:32ce  55                   PUSH BP
1000:32cf  8bec                 MOV BP,SP
1000:32d1  1e                   PUSH DS
1000:32d2  8ed8                 MOV AX,DS
1000:32d4  83ec06               SUB SP,0x6
1000:32d7  833e840900           CMP word ptr [0x984],0x0
1000:32dc  7503                 JNZ 0x1000:32e1
1000:32de  e81502               CALL 0x1000:34f6
1000:32e1  ff364e0e             PUSH word ptr [0xe4e]
1000:32e5  6a16                 PUSH 0x16
1000:32e7  90                   NOP
1000:32e8  0e                   PUSH CS
1000:32e9  e816fb               CALL 0x1000:2e02
1000:32ec  8946fa               MOV word ptr [BP + -0x6],AX
1000:32ef  8956fc               MOV word ptr [BP + -0x4],DX
1000:32f2  0bd0                 OR DX,AX
1000:32f4  7505                 JNZ 0x1000:32fb
1000:32f6  33c0                 XOR AX,AX
1000:32f8  99                   CWD
1000:32f9  eb3e                 JMP 0x1000:3339
1000:32fb  c45efa               LES BX,[BP + -0x6]
1000:32fe  26c7070000           MOV word ptr ES:[BX],0x0
1000:3303  a14e0e               MOV AX,[0xe4e]
1000:3306  26894710             MOV word ptr ES:[BX + 0x10],AX
1000:330a  8b4606               MOV AX,word ptr [BP + 0x6]
1000:330d  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:3311  2bc0                 SUB AX,AX
1000:3313  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:3317  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:331b  2689470a             MOV word ptr ES:[BX + 0xa],AX
1000:331f  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:3323  2689470e             MOV word ptr ES:[BX + 0xe],AX
1000:3327  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:332b  8306860901           ADD word ptr [0x986],0x1
1000:3330  8316880900           ADC word ptr [0x988],0x0
1000:3335  8bc3                 MOV AX,BX
1000:3337  8cc2                 MOV DX,ES
1000:3339  8d66fe               LEA SP,[BP + -0x2]
1000:333c  1f                   POP DS
1000:333d  5d                   POP BP
1000:333e  4d                   DEC BP
1000:333f  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_3342 entry=1000:3342 sig=undefined __stdcall16far FUN_1000_3342(undefined4 param_1)
1000:3342  8cd8                 MOV AX,DS
1000:3344  90                   NOP
1000:3345  45                   INC BP
1000:3346  55                   PUSH BP
1000:3347  8bec                 MOV BP,SP
1000:3349  1e                   PUSH DS
1000:334a  8ed8                 MOV AX,DS
1000:334c  83ec0a               SUB SP,0xa
1000:334f  8b4608               MOV AX,word ptr [BP + 0x8]
1000:3352  0b4606               OR AX,word ptr [BP + 0x6]
1000:3355  7476                 JZ 0x1000:33cd
1000:3357  c45e06               LES BX,[BP + 0x6]
1000:335a  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:335e  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:3362  8946fa               MOV word ptr [BP + -0x6],AX
1000:3365  8956fc               MOV word ptr [BP + -0x4],DX
1000:3368  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:336b  0b46fa               OR AX,word ptr [BP + -0x6]
1000:336e  7445                 JZ 0x1000:33b5
1000:3370  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:3373  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:3376  8946f6               MOV word ptr [BP + -0xa],AX
1000:3379  8956f8               MOV word ptr [BP + -0x8],DX
1000:337c  8ec2                 MOV DX,ES
1000:337e  8bd8                 MOV BX,AX
1000:3380  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:3384  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:3388  8946fa               MOV word ptr [BP + -0x6],AX
1000:338b  8956fc               MOV word ptr [BP + -0x4],DX
1000:338e  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:3392  26ff37               PUSH word ptr ES:[BX]
1000:3395  ff7608               PUSH word ptr [BP + 0x8]
1000:3398  ff7606               PUSH word ptr [BP + 0x6]
1000:339b  e87201               CALL 0x1000:3510
1000:339e  83c408               ADD SP,0x8
1000:33a1  c45e06               LES BX,[BP + 0x6]
1000:33a4  26ff7710             PUSH word ptr ES:[BX + 0x10]
1000:33a8  ff76f8               PUSH word ptr [BP + -0x8]
1000:33ab  ff76f6               PUSH word ptr [BP + -0xa]
1000:33ae  90                   NOP
1000:33af  0e                   PUSH CS
1000:33b0  e8d1fa               CALL 0x1000:2e84
1000:33b3  ebb3                 JMP 0x1000:3368
1000:33b5  c45e06               LES BX,[BP + 0x6]
1000:33b8  26ff7710             PUSH word ptr ES:[BX + 0x10]
1000:33bc  06                   PUSH ES
1000:33bd  53                   PUSH BX
1000:33be  90                   NOP
1000:33bf  0e                   PUSH CS
1000:33c0  e8c1fa               CALL 0x1000:2e84
1000:33c3  83068a0901           ADD word ptr [0x98a],0x1
1000:33c8  83168c0900           ADC word ptr [0x98c],0x0
1000:33cd  8d66fe               LEA SP,[BP + -0x2]
1000:33d0  1f                   POP DS
1000:33d1  5d                   POP BP
1000:33d2  4d                   DEC BP
1000:33d3  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_33d6 entry=1000:33d6 sig=undefined __stdcall16far FUN_1000_33d6(int * param_1)
1000:33d6  8cd8                 MOV AX,DS
1000:33d8  90                   NOP
1000:33d9  45                   INC BP
1000:33da  55                   PUSH BP
1000:33db  8bec                 MOV BP,SP
1000:33dd  1e                   PUSH DS
1000:33de  8ed8                 MOV AX,DS
1000:33e0  83ec06               SUB SP,0x6
1000:33e3  56                   PUSH SI
1000:33e4  8b4608               MOV AX,word ptr [BP + 0x8]
1000:33e7  0b4606               OR AX,word ptr [BP + 0x6]
1000:33ea  7410                 JZ 0x1000:33fc
1000:33ec  c45e06               LES BX,[BP + 0x6]
1000:33ef  26837f0200           CMP word ptr ES:[BX + 0x2],0x0
1000:33f4  7c06                 JL 0x1000:33fc
1000:33f6  26833f00             CMP word ptr ES:[BX],0x0
1000:33fa  7503                 JNZ 0x1000:33ff
1000:33fc  e9bf00               JMP 0x1000:34be
1000:33ff  26ff0f               DEC word ptr ES:[BX]
1000:3402  268b470c             MOV AX,word ptr ES:[BX + 0xc]
1000:3406  268b570e             MOV DX,word ptr ES:[BX + 0xe]
1000:340a  8946fa               MOV word ptr [BP + -0x6],AX
1000:340d  8956fc               MOV word ptr [BP + -0x4],DX
1000:3410  8ec2                 MOV DX,ES
1000:3412  8bd8                 MOV BX,AX
1000:3414  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:3418  26ff37               PUSH word ptr ES:[BX]
1000:341b  ff7608               PUSH word ptr [BP + 0x8]
1000:341e  ff7606               PUSH word ptr [BP + 0x6]
1000:3421  e8ec00               CALL 0x1000:3510
1000:3424  83c408               ADD SP,0x8
1000:3427  c45efa               LES BX,[BP + -0x6]
1000:342a  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:342e  260b4704             OR AX,word ptr ES:[BX + 0x4]
1000:3432  7520                 JNZ 0x1000:3454
1000:3434  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:3438  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:343c  c47606               LES SI,[BP + 0x6]
1000:343f  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:3443  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:3447  c45efa               LES BX,[BP + -0x6]
1000:344a  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:344e  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:3452  eb1f                 JMP 0x1000:3473
1000:3454  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:3458  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:345c  26c47704             LES SI,ES:[BX + 0x4]
1000:3460  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:3464  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:3468  c45efa               LES BX,[BP + -0x6]
1000:346b  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:346f  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:3473  c45e06               LES BX,[BP + 0x6]
1000:3476  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:347a  2689570e             MOV word ptr ES:[BX + 0xe],DX
1000:347e  c45efa               LES BX,[BP + -0x6]
1000:3481  268b470a             MOV AX,word ptr ES:[BX + 0xa]
1000:3485  260b4708             OR AX,word ptr ES:[BX + 0x8]
1000:3489  750d                 JNZ 0x1000:3498
1000:348b  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:348f  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:3493  c45e06               LES BX,[BP + 0x6]
1000:3496  eb0c                 JMP 0x1000:34a4
1000:3498  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:349c  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:34a0  26c45f08             LES BX,ES:[BX + 0x8]
1000:34a4  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:34a8  26895706             MOV word ptr ES:[BX + 0x6],DX
1000:34ac  c45e06               LES BX,[BP + 0x6]
1000:34af  26ff7710             PUSH word ptr ES:[BX + 0x10]
1000:34b3  ff76fc               PUSH word ptr [BP + -0x4]
1000:34b6  ff76fa               PUSH word ptr [BP + -0x6]
1000:34b9  90                   NOP
1000:34ba  0e                   PUSH CS
1000:34bb  e8c6f9               CALL 0x1000:2e84
1000:34be  5e                   POP SI
1000:34bf  8d66fe               LEA SP,[BP + -0x2]
1000:34c2  1f                   POP DS
1000:34c3  5d                   POP BP
1000:34c4  4d                   DEC BP
1000:34c5  ca0400               RETF 0x4
; undefined 2 bytes at 1000:34c8

; ==== FUNCTION FUN_1000_34ca entry=1000:34ca sig=undefined __stdcall16far FUN_1000_34ca(undefined2 param_1, undefined2 param_2, undefined4 param_3)
1000:34ca  8cd8                 MOV AX,DS
1000:34cc  90                   NOP
1000:34cd  45                   INC BP
1000:34ce  55                   PUSH BP
1000:34cf  8bec                 MOV BP,SP
1000:34d1  1e                   PUSH DS
1000:34d2  8ed8                 MOV AX,DS
1000:34d4  8b460c               MOV AX,word ptr [BP + 0xc]
1000:34d7  0b460a               OR AX,word ptr [BP + 0xa]
1000:34da  7411                 JZ 0x1000:34ed
1000:34dc  8b4606               MOV AX,word ptr [BP + 0x6]
1000:34df  8b5608               MOV DX,word ptr [BP + 0x8]
1000:34e2  c45e0a               LES BX,[BP + 0xa]
1000:34e5  26894712             MOV word ptr ES:[BX + 0x12],AX
1000:34e9  26895714             MOV word ptr ES:[BX + 0x14],DX
1000:34ed  8d66fe               LEA SP,[BP + -0x2]
1000:34f0  1f                   POP DS
1000:34f1  5d                   POP BP
1000:34f2  4d                   DEC BP
1000:34f3  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_34f6 entry=1000:34f6 sig=undefined __cdecl16near FUN_1000_34f6(void)
1000:34f6  55                   PUSH BP
1000:34f7  8bec                 MOV BP,SP
1000:34f9  688813               PUSH 0x1388
1000:34fc  680310               PUSH 0x1003
1000:34ff  90                   NOP
1000:3500  0e                   PUSH CS
1000:3501  e8bcf9               CALL 0x1000:2ec0
1000:3504  a34e0e               MOV [0xe4e],AX
1000:3507  c70684090100         MOV word ptr [0x984],0x1
1000:350d  c9                   LEAVE
1000:350e  c3                   RET
; undefined 1 bytes at 1000:350f

; ==== FUNCTION FUN_1000_3510 entry=1000:3510 sig=undefined2 __cdecl16near FUN_1000_3510(undefined4 param_1, uint param_2, int param_3)
1000:3510  c80a0000             ENTER 0xa,0x0
1000:3514  8b4606               MOV AX,word ptr [BP + 0x6]
1000:3517  0b4604               OR AX,word ptr [BP + 0x4]
1000:351a  7504                 JNZ 0x1000:3520
1000:351c  33c0                 XOR AX,AX
1000:351e  c9                   LEAVE
1000:351f  c3                   RET
1000:3520  c45e04               LES BX,[BP + 0x4]
1000:3523  26837f0200           CMP word ptr ES:[BX + 0x2],0x0
1000:3528  7c12                 JL 0x1000:353c
1000:352a  26ff7710             PUSH word ptr ES:[BX + 0x10]
1000:352e  ff760a               PUSH word ptr [BP + 0xa]
1000:3531  ff7608               PUSH word ptr [BP + 0x8]
1000:3534  90                   NOP
1000:3535  0e                   PUSH CS
1000:3536  e84bf9               CALL 0x1000:2e84
1000:3539  8946fe               MOV word ptr [BP + -0x2],AX
1000:353c  c45e04               LES BX,[BP + 0x4]
1000:353f  268b4712             MOV AX,word ptr ES:[BX + 0x12]
1000:3543  268b5714             MOV DX,word ptr ES:[BX + 0x14]
1000:3547  8946fa               MOV word ptr [BP + -0x6],AX
1000:354a  8956fc               MOV word ptr [BP + -0x4],DX
1000:354d  0bd0                 OR DX,AX
1000:354f  740c                 JZ 0x1000:355d
1000:3551  ff760a               PUSH word ptr [BP + 0xa]
1000:3554  ff7608               PUSH word ptr [BP + 0x8]
1000:3557  ff5efa               CALLF [BP + -0x6]
1000:355a  8946fe               MOV word ptr [BP + -0x2],AX
1000:355d  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:3560  c9                   LEAVE
1000:3561  c3                   RET

; ==== FUNCTION FUN_1000_3562 entry=1000:3562 sig=undefined2 __stdcall16far FUN_1000_3562(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
1000:3562  8cd8                 MOV AX,DS
1000:3564  90                   NOP
1000:3565  45                   INC BP
1000:3566  55                   PUSH BP
1000:3567  8bec                 MOV BP,SP
1000:3569  1e                   PUSH DS
1000:356a  8ed8                 MOV AX,DS
1000:356c  83ec34               SUB SP,0x34
1000:356f  8b460e               MOV AX,word ptr [BP + 0xe]
1000:3572  8b5610               MOV DX,word ptr [BP + 0x10]
1000:3575  a39409               MOV [0x994],AX
1000:3578  89169609             MOV word ptr [0x996],DX
1000:357c  833e920900           CMP word ptr [0x992],0x0
1000:3581  7405                 JZ 0x1000:3588
1000:3583  33c0                 XOR AX,AX
1000:3585  e9d500               JMP 0x1000:365d
1000:3588  2bc0                 SUB AX,AX
1000:358a  a33a0e               MOV [0xe3a],AX
1000:358d  a3380e               MOV [0xe38],AX
1000:3590  a19009               MOV AX,[0x990]
1000:3593  0b068e09             OR AX,word ptr [0x98e]
1000:3597  7512                 JNZ 0x1000:35ab
1000:3599  ff760a               PUSH word ptr [BP + 0xa]
1000:359c  689100               PUSH 0x91
1000:359f  90                   NOP
1000:35a0  0e                   PUSH CS
1000:35a1  e85ef8               CALL 0x1000:2e02
1000:35a4  a38e09               MOV [0x98e],AX
1000:35a7  89169009             MOV word ptr [0x990],DX
1000:35ab  ff7608               PUSH word ptr [BP + 0x8]
1000:35ae  ff7606               PUSH word ptr [BP + 0x6]
1000:35b1  90                   NOP
1000:35b2  0e                   PUSH CS
1000:35b3  e8940e               CALL 0x1000:444a
1000:35b6  0bc0                 OR AX,AX
1000:35b8  7506                 JNZ 0x1000:35c0
1000:35ba  b80100               MOV AX,0x1
1000:35bd  e99d00               JMP 0x1000:365d
1000:35c0  ff7608               PUSH word ptr [BP + 0x8]
1000:35c3  ff7606               PUSH word ptr [BP + 0x6]
1000:35c6  90                   NOP
1000:35c7  0e                   PUSH CS
1000:35c8  e8f70e               CALL 0x1000:44c2
1000:35cb  a3380e               MOV [0xe38],AX
1000:35ce  c7063a0e0000         MOV word ptr [0xe3a],0x0
1000:35d4  a13a0e               MOV AX,[0xe3a]
1000:35d7  0b06380e             OR AX,word ptr [0xe38]
1000:35db  74dd                 JZ 0x1000:35ba
1000:35dd  ff7608               PUSH word ptr [BP + 0x8]
1000:35e0  ff7606               PUSH word ptr [BP + 0x6]
1000:35e3  6a00                 PUSH 0x0
1000:35e5  6a08                 PUSH 0x8
1000:35e7  6a00                 PUSH 0x0
1000:35e9  6a00                 PUSH 0x0
1000:35eb  90                   NOP
1000:35ec  0e                   PUSH CS
1000:35ed  e88202               CALL 0x1000:3872
1000:35f0  a35c0e               MOV [0xe5c],AX
1000:35f3  89165e0e             MOV word ptr [0xe5e],DX
1000:35f7  8bc2                 MOV AX,DX
1000:35f9  0b065c0e             OR AX,word ptr [0xe5c]
1000:35fd  74bb                 JZ 0x1000:35ba
1000:35ff  8d46cc               LEA AX,[BP + -0x34]
1000:3602  16                   PUSH SS
1000:3603  50                   PUSH AX
1000:3604  e8d101               CALL 0x1000:37d8
1000:3607  83c404               ADD SP,0x4
1000:360a  ff365e0e             PUSH word ptr [0xe5e]
1000:360e  ff365c0e             PUSH word ptr [0xe5c]
1000:3612  8d46cc               LEA AX,[BP + -0x34]
1000:3615  16                   PUSH SS
1000:3616  50                   PUSH AX
1000:3617  90                   NOP
1000:3618  0e                   PUSH CS
1000:3619  e84a05               CALL 0x1000:3b66
1000:361c  0bc0                 OR AX,AX
1000:361e  7524                 JNZ 0x1000:3644
1000:3620  ff365e0e             PUSH word ptr [0xe5e]
1000:3624  ff365c0e             PUSH word ptr [0xe5c]
1000:3628  8d46cc               LEA AX,[BP + -0x34]
1000:362b  16                   PUSH SS
1000:362c  50                   PUSH AX
1000:362d  90                   NOP
1000:362e  0e                   PUSH CS
1000:362f  e8de05               CALL 0x1000:3c10
1000:3632  ff365e0e             PUSH word ptr [0xe5e]
1000:3636  ff365c0e             PUSH word ptr [0xe5c]
1000:363a  8d46cc               LEA AX,[BP + -0x34]
1000:363d  16                   PUSH SS
1000:363e  50                   PUSH AX
1000:363f  90                   NOP
1000:3640  0e                   PUSH CS
1000:3641  e82205               CALL 0x1000:3b66
1000:3644  ff369009             PUSH word ptr [0x990]
1000:3648  ff368e09             PUSH word ptr [0x98e]
1000:364c  ff7608               PUSH word ptr [BP + 0x8]
1000:364f  ff7606               PUSH word ptr [BP + 0x6]
1000:3652  9a7000b810           CALLF 0x10b8:0070
1000:3657  b80100               MOV AX,0x1
1000:365a  a39209               MOV [0x992],AX
1000:365d  8d66fe               LEA SP,[BP + -0x2]
1000:3660  1f                   POP DS
1000:3661  5d                   POP BP
1000:3662  4d                   DEC BP
1000:3663  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_3666 entry=1000:3666 sig=undefined2 __stdcall16far FUN_1000_3666(void)
1000:3666  8cd8                 MOV AX,DS
1000:3668  90                   NOP
1000:3669  45                   INC BP
1000:366a  55                   PUSH BP
1000:366b  8bec                 MOV BP,SP
1000:366d  1e                   PUSH DS
1000:366e  8ed8                 MOV AX,DS
1000:3670  833e920900           CMP word ptr [0x992],0x0
1000:3675  7504                 JNZ 0x1000:367b
1000:3677  33c0                 XOR AX,AX
1000:3679  eb3d                 JMP 0x1000:36b8
1000:367b  a15e0e               MOV AX,[0xe5e]
1000:367e  0b065c0e             OR AX,word ptr [0xe5c]
1000:3682  740d                 JZ 0x1000:3691
1000:3684  ff365e0e             PUSH word ptr [0xe5e]
1000:3688  ff365c0e             PUSH word ptr [0xe5c]
1000:368c  90                   NOP
1000:368d  0e                   PUSH CS
1000:368e  e81103               CALL 0x1000:39a2
1000:3691  ff369009             PUSH word ptr [0x990]
1000:3695  ff368e09             PUSH word ptr [0x98e]
1000:3699  90                   NOP
1000:369a  0e                   PUSH CS
1000:369b  e8680d               CALL 0x1000:4406
1000:369e  2bc0                 SUB AX,AX
1000:36a0  a39009               MOV [0x990],AX
1000:36a3  a38e09               MOV [0x98e],AX
1000:36a6  a39209               MOV [0x992],AX
1000:36a9  a33a0e               MOV [0xe3a],AX
1000:36ac  a3380e               MOV [0xe38],AX
1000:36af  a35e0e               MOV [0xe5e],AX
1000:36b2  a35c0e               MOV [0xe5c],AX
1000:36b5  b80100               MOV AX,0x1
1000:36b8  8d66fe               LEA SP,[BP + -0x2]
1000:36bb  1f                   POP DS
1000:36bc  5d                   POP BP
1000:36bd  4d                   DEC BP
1000:36be  ca0400               RETF 0x4
; undefined 1 bytes at 1000:36c1

; ==== FUNCTION FUN_1000_36c2 entry=1000:36c2 sig=undefined4 __stdcall16far FUN_1000_36c2(undefined2 param_1, undefined2 param_2)
1000:36c2  8cd8                 MOV AX,DS
1000:36c4  90                   NOP
1000:36c5  45                   INC BP
1000:36c6  55                   PUSH BP
1000:36c7  8bec                 MOV BP,SP
1000:36c9  1e                   PUSH DS
1000:36ca  8ed8                 MOV AX,DS
1000:36cc  83ec08               SUB SP,0x8
1000:36cf  8d46fa               LEA AX,[BP + -0x6]
1000:36d2  16                   PUSH SS
1000:36d3  50                   PUSH AX
1000:36d4  ff7606               PUSH word ptr [BP + 0x6]
1000:36d7  ff7608               PUSH word ptr [BP + 0x8]
1000:36da  6a00                 PUSH 0x0
1000:36dc  ff369409             PUSH word ptr [0x994]
1000:36e0  e81b01               CALL 0x1000:37fe
1000:36e3  8946f8               MOV word ptr [BP + -0x8],AX
1000:36e6  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:36e9  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:36ec  8d66fe               LEA SP,[BP + -0x2]
1000:36ef  1f                   POP DS
1000:36f0  5d                   POP BP
1000:36f1  4d                   DEC BP
1000:36f2  ca0400               RETF 0x4
; undefined 1 bytes at 1000:36f5

; ==== FUNCTION FUN_1000_36f6 entry=1000:36f6 sig=undefined __stdcall16far FUN_1000_36f6(undefined2 param_1, undefined2 param_2)
1000:36f6  8cd8                 MOV AX,DS
1000:36f8  90                   NOP
1000:36f9  45                   INC BP
1000:36fa  55                   PUSH BP
1000:36fb  8bec                 MOV BP,SP
1000:36fd  1e                   PUSH DS
1000:36fe  8ed8                 MOV AX,DS
1000:3700  83ec08               SUB SP,0x8
1000:3703  8d46fa               LEA AX,[BP + -0x6]
1000:3706  16                   PUSH SS
1000:3707  50                   PUSH AX
1000:3708  ff7606               PUSH word ptr [BP + 0x6]
1000:370b  ff7608               PUSH word ptr [BP + 0x8]
1000:370e  6a00                 PUSH 0x0
1000:3710  ff369409             PUSH word ptr [0x994]
1000:3714  e8e700               CALL 0x1000:37fe
1000:3717  8946f8               MOV word ptr [BP + -0x8],AX
1000:371a  8d66fe               LEA SP,[BP + -0x2]
1000:371d  1f                   POP DS
1000:371e  5d                   POP BP
1000:371f  4d                   DEC BP
1000:3720  ca0400               RETF 0x4
; undefined 1 bytes at 1000:3723

; ==== FUNCTION FUN_1000_3724 entry=1000:3724 sig=undefined2 __stdcall16far FUN_1000_3724(undefined2 * param_1, undefined2 * param_2)
1000:3724  8cd8                 MOV AX,DS
1000:3726  90                   NOP
1000:3727  45                   INC BP
1000:3728  55                   PUSH BP
1000:3729  8bec                 MOV BP,SP
1000:372b  1e                   PUSH DS
1000:372c  8ed8                 MOV AX,DS
1000:372e  833e920900           CMP word ptr [0x992],0x0
1000:3733  7504                 JNZ 0x1000:3739
1000:3735  33c0                 XOR AX,AX
1000:3737  eb45                 JMP 0x1000:377e
1000:3739  ff365e0e             PUSH word ptr [0xe5e]
1000:373d  ff365c0e             PUSH word ptr [0xe5c]
1000:3741  ff7610               PUSH word ptr [BP + 0x10]
1000:3744  ff760e               PUSH word ptr [BP + 0xe]
1000:3747  ff7612               PUSH word ptr [BP + 0x12]
1000:374a  6a05                 PUSH 0x5
1000:374c  1e                   PUSH DS
1000:374d  68d20d               PUSH 0xdd2
1000:3750  6a00                 PUSH 0x0
1000:3752  6a00                 PUSH 0x0
1000:3754  90                   NOP
1000:3755  0e                   PUSH CS
1000:3756  e87702               CALL 0x1000:39d0
1000:3759  0bc0                 OR AX,AX
1000:375b  74d8                 JZ 0x1000:3735
1000:375d  a1380e               MOV AX,[0xe38]
1000:3760  8b163a0e             MOV DX,word ptr [0xe3a]
1000:3764  c45e0a               LES BX,[BP + 0xa]
1000:3767  268907               MOV word ptr ES:[BX],AX
1000:376a  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:376e  68d20d               PUSH 0xdd2
1000:3771  e8b818               CALL 0x1000:502c
1000:3774  5b                   POP BX
1000:3775  c45e06               LES BX,[BP + 0x6]
1000:3778  268907               MOV word ptr ES:[BX],AX
1000:377b  b80100               MOV AX,0x1
1000:377e  8d66fe               LEA SP,[BP + -0x2]
1000:3781  1f                   POP DS
1000:3782  5d                   POP BP
1000:3783  4d                   DEC BP
1000:3784  ca0e00               RETF 0xe
; undefined 1 bytes at 1000:3787

; ==== FUNCTION FUN_1000_3788 entry=1000:3788 sig=bool __stdcall16far FUN_1000_3788(undefined1 * param_1)
1000:3788  8cd8                 MOV AX,DS
1000:378a  90                   NOP
1000:378b  45                   INC BP
1000:378c  55                   PUSH BP
1000:378d  8bec                 MOV BP,SP
1000:378f  1e                   PUSH DS
1000:3790  8ed8                 MOV AX,DS
1000:3792  c45e06               LES BX,[BP + 0x6]
1000:3795  26c60700             MOV byte ptr ES:[BX],0x0
1000:3799  833e920900           CMP word ptr [0x992],0x0
1000:379e  7504                 JNZ 0x1000:37a4
1000:37a0  33c0                 XOR AX,AX
1000:37a2  eb16                 JMP 0x1000:37ba
1000:37a4  ff7608               PUSH word ptr [BP + 0x8]
1000:37a7  ff7606               PUSH word ptr [BP + 0x6]
1000:37aa  ff369009             PUSH word ptr [0x990]
1000:37ae  ff368e09             PUSH word ptr [0x98e]
1000:37b2  9a7000b810           CALLF 0x10b8:0070
1000:37b7  b80100               MOV AX,0x1
1000:37ba  8d66fe               LEA SP,[BP + -0x2]
1000:37bd  1f                   POP DS
1000:37be  5d                   POP BP
1000:37bf  4d                   DEC BP
1000:37c0  ca0400               RETF 0x4
; undefined 1 bytes at 1000:37c3

; ==== FUNCTION FUN_1000_37c4 entry=1000:37c4 sig=undefined2 __cdecl16far FUN_1000_37c4(void)
1000:37c4  8cd8                 MOV AX,DS
1000:37c6  90                   NOP
1000:37c7  45                   INC BP
1000:37c8  55                   PUSH BP
1000:37c9  8bec                 MOV BP,SP
1000:37cb  1e                   PUSH DS
1000:37cc  8ed8                 MOV AX,DS
1000:37ce  a19209               MOV AX,[0x992]
1000:37d1  8d66fe               LEA SP,[BP + -0x2]
1000:37d4  1f                   POP DS
1000:37d5  5d                   POP BP
1000:37d6  4d                   DEC BP
1000:37d7  cb                   RETF

; ==== FUNCTION FUN_1000_37d8 entry=1000:37d8 sig=undefined2 __cdecl16near FUN_1000_37d8(undefined2 param_1, undefined2 param_2)
1000:37d8  55                   PUSH BP
1000:37d9  8bec                 MOV BP,SP
1000:37db  1e                   PUSH DS
1000:37dc  68b109               PUSH 0x9b1
1000:37df  1e                   PUSH DS
1000:37e0  68a409               PUSH 0x9a4
1000:37e3  1e                   PUSH DS
1000:37e4  68a309               PUSH 0x9a3
1000:37e7  ff7606               PUSH word ptr [BP + 0x6]
1000:37ea  ff7604               PUSH word ptr [BP + 0x4]
1000:37ed  6a32                 PUSH 0x32
1000:37ef  1e                   PUSH DS
1000:37f0  689809               PUSH 0x998
1000:37f3  9a9400b810           CALLF 0x10b8:0094
1000:37f8  b80100               MOV AX,0x1
1000:37fb  c9                   LEAVE
1000:37fc  c3                   RET
; undefined 1 bytes at 1000:37fd

; ==== FUNCTION FUN_1000_37fe entry=1000:37fe sig=undefined4 __cdecl16near FUN_1000_37fe(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5)
1000:37fe  c80c0000             ENTER 0xc,0x0
1000:3802  833e920900           CMP word ptr [0x992],0x0
1000:3807  7515                 JNZ 0x1000:381e
1000:3809  8b4604               MOV AX,word ptr [BP + 0x4]
1000:380c  8b5606               MOV DX,word ptr [BP + 0x6]
1000:380f  c45e0c               LES BX,[BP + 0xc]
1000:3812  268907               MOV word ptr ES:[BX],AX
1000:3815  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:3819  8b460a               MOV AX,word ptr [BP + 0xa]
1000:381c  c9                   LEAVE
1000:381d  c3                   RET
1000:381e  ff760a               PUSH word ptr [BP + 0xa]
1000:3821  1e                   PUSH DS
1000:3822  68c209               PUSH 0x9c2
1000:3825  8d46f6               LEA AX,[BP + -0xa]
1000:3828  16                   PUSH SS
1000:3829  50                   PUSH AX
1000:382a  9a9801b810           CALLF 0x10b8:0198
1000:382f  83c40a               ADD SP,0xa
1000:3832  ff365e0e             PUSH word ptr [0xe5e]
1000:3836  ff365c0e             PUSH word ptr [0xe5c]
1000:383a  8d46f6               LEA AX,[BP + -0xa]
1000:383d  16                   PUSH SS
1000:383e  50                   PUSH AX
1000:383f  ff7608               PUSH word ptr [BP + 0x8]
1000:3842  6a05                 PUSH 0x5
1000:3844  1e                   PUSH DS
1000:3845  68fa0d               PUSH 0xdfa
1000:3848  6a00                 PUSH 0x0
1000:384a  6a00                 PUSH 0x0
1000:384c  90                   NOP
1000:384d  0e                   PUSH CS
1000:384e  e87f01               CALL 0x1000:39d0
1000:3851  0bc0                 OR AX,AX
1000:3853  74b4                 JZ 0x1000:3809
1000:3855  a1380e               MOV AX,[0xe38]
1000:3858  8b163a0e             MOV DX,word ptr [0xe3a]
1000:385c  c45e0c               LES BX,[BP + 0xc]
1000:385f  268907               MOV word ptr ES:[BX],AX
1000:3862  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:3866  68fa0d               PUSH 0xdfa
1000:3869  e8c017               CALL 0x1000:502c
1000:386c  5b                   POP BX
1000:386d  8946f4               MOV word ptr [BP + -0xc],AX
1000:3870  c9                   LEAVE
1000:3871  c3                   RET

; ==== FUNCTION FUN_1000_3872 entry=1000:3872 sig=int * __stdcall16far FUN_1000_3872(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5, undefined2 param_6)
1000:3872  8cd8                 MOV AX,DS
1000:3874  90                   NOP
1000:3875  45                   INC BP
1000:3876  55                   PUSH BP
1000:3877  8bec                 MOV BP,SP
1000:3879  1e                   PUSH DS
1000:387a  8ed8                 MOV AX,DS
1000:387c  83ec08               SUB SP,0x8
1000:387f  56                   PUSH SI
1000:3880  681027               PUSH 0x2710
1000:3883  680310               PUSH 0x1003
1000:3886  90                   NOP
1000:3887  0e                   PUSH CS
1000:3888  e835f6               CALL 0x1000:2ec0
1000:388b  8946f8               MOV word ptr [BP + -0x8],AX
1000:388e  40                   INC AX
1000:388f  7506                 JNZ 0x1000:3897
1000:3891  33c0                 XOR AX,AX
1000:3893  99                   CWD
1000:3894  e90001               JMP 0x1000:3997
1000:3897  ff76f8               PUSH word ptr [BP + -0x8]
1000:389a  680d02               PUSH 0x20d
1000:389d  90                   NOP
1000:389e  0e                   PUSH CS
1000:389f  e860f5               CALL 0x1000:2e02
1000:38a2  8946fa               MOV word ptr [BP + -0x6],AX
1000:38a5  8956fc               MOV word ptr [BP + -0x4],DX
1000:38a8  0bd0                 OR DX,AX
1000:38aa  74e5                 JZ 0x1000:3891
1000:38ac  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:38af  c45efa               LES BX,[BP + -0x6]
1000:38b2  268907               MOV word ptr ES:[BX],AX
1000:38b5  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:38b8  8b560c               MOV DX,word ptr [BP + 0xc]
1000:38bb  26898f2401           MOV word ptr ES:[BX + 0x124],CX
1000:38c0  2689972601           MOV word ptr ES:[BX + 0x126],DX
1000:38c5  2bf6                 SUB SI,SI
1000:38c7  2689b70a02           MOV word ptr ES:[BX + 0x20a],SI
1000:38cc  2689b70802           MOV word ptr ES:[BX + 0x208],SI
1000:38d1  8db79300             LEA SI,[BX + 0x93]
1000:38d5  06                   PUSH ES
1000:38d6  56                   PUSH SI
1000:38d7  ff7610               PUSH word ptr [BP + 0x10]
1000:38da  ff760e               PUSH word ptr [BP + 0xe]
1000:38dd  9a7000b810           CALLF 0x10b8:0070
1000:38e2  68d703               PUSH 0x3d7
1000:38e5  6a04                 PUSH 0x4
1000:38e7  6a00                 PUSH 0x0
1000:38e9  6a00                 PUSH 0x0
1000:38eb  ff76f8               PUSH word ptr [BP + -0x8]
1000:38ee  90                   NOP
1000:38ef  0e                   PUSH CS
1000:38f0  e8850c               CALL 0x1000:4578
1000:38f3  c45efa               LES BX,[BP + -0x6]
1000:38f6  2689872801           MOV word ptr ES:[BX + 0x128],AX
1000:38fb  2689972a01           MOV word ptr ES:[BX + 0x12a],DX
1000:3900  68d703               PUSH 0x3d7
1000:3903  6a04                 PUSH 0x4
1000:3905  6a00                 PUSH 0x0
1000:3907  6a00                 PUSH 0x0
1000:3909  ff76f8               PUSH word ptr [BP + -0x8]
1000:390c  90                   NOP
1000:390d  0e                   PUSH CS
1000:390e  e8670c               CALL 0x1000:4578
1000:3911  c45efa               LES BX,[BP + -0x6]
1000:3914  2689872c01           MOV word ptr ES:[BX + 0x12c],AX
1000:3919  2689972e01           MOV word ptr ES:[BX + 0x12e],DX
1000:391e  26c7873c010000       MOV word ptr ES:[BX + 0x13c],0x0
1000:3925  f6460a04             TEST byte ptr [BP + 0xa],0x4
1000:3929  742b                 JZ 0x1000:3956
1000:392b  06                   PUSH ES
1000:392c  53                   PUSH BX
1000:392d  ff7608               PUSH word ptr [BP + 0x8]
1000:3930  ff7606               PUSH word ptr [BP + 0x6]
1000:3933  1e                   PUSH DS
1000:3934  68c809               PUSH 0x9c8
1000:3937  90                   NOP
1000:3938  0e                   PUSH CS
1000:3939  e8be02               CALL 0x1000:3bfa
1000:393c  0bc0                 OR AX,AX
1000:393e  7503                 JNZ 0x1000:3943
1000:3940  e94eff               JMP 0x1000:3891
1000:3943  ff76fc               PUSH word ptr [BP + -0x4]
1000:3946  ff76fa               PUSH word ptr [BP + -0x6]
1000:3949  e8b20a               CALL 0x1000:43fe
1000:394c  83c404               ADD SP,0x4
1000:394f  0bc0                 OR AX,AX
1000:3951  753e                 JNZ 0x1000:3991
1000:3953  e93bff               JMP 0x1000:3891
1000:3956  f6460a01             TEST byte ptr [BP + 0xa],0x1
1000:395a  740b                 JZ 0x1000:3967
1000:395c  ff76fc               PUSH word ptr [BP + -0x4]
1000:395f  ff76fa               PUSH word ptr [BP + -0x6]
1000:3962  e86105               CALL 0x1000:3ec6
1000:3965  ebe5                 JMP 0x1000:394c
1000:3967  f6460a02             TEST byte ptr [BP + 0xa],0x2
1000:396b  740b                 JZ 0x1000:3978
1000:396d  ff76fc               PUSH word ptr [BP + -0x4]
1000:3970  ff76fa               PUSH word ptr [BP + -0x6]
1000:3973  e83006               CALL 0x1000:3fa6
1000:3976  ebd4                 JMP 0x1000:394c
1000:3978  f6460a08             TEST byte ptr [BP + 0xa],0x8
1000:397c  7413                 JZ 0x1000:3991
1000:397e  ff76fc               PUSH word ptr [BP + -0x4]
1000:3981  ff76fa               PUSH word ptr [BP + -0x6]
1000:3984  e84705               CALL 0x1000:3ece
1000:3987  83c404               ADD SP,0x4
1000:398a  0bc0                 OR AX,AX
1000:398c  7503                 JNZ 0x1000:3991
1000:398e  e900ff               JMP 0x1000:3891
1000:3991  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:3994  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:3997  5e                   POP SI
1000:3998  8d66fe               LEA SP,[BP + -0x2]
1000:399b  1f                   POP DS
1000:399c  5d                   POP BP
1000:399d  4d                   DEC BP
1000:399e  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:39a1

; ==== FUNCTION FUN_1000_39a2 entry=1000:39a2 sig=bool __stdcall16far FUN_1000_39a2(undefined4 param_1)
1000:39a2  8cd8                 MOV AX,DS
1000:39a4  90                   NOP
1000:39a5  45                   INC BP
1000:39a6  55                   PUSH BP
1000:39a7  8bec                 MOV BP,SP
1000:39a9  1e                   PUSH DS
1000:39aa  8ed8                 MOV AX,DS
1000:39ac  8b4608               MOV AX,word ptr [BP + 0x8]
1000:39af  0b4606               OR AX,word ptr [BP + 0x6]
1000:39b2  7504                 JNZ 0x1000:39b8
1000:39b4  33c0                 XOR AX,AX
1000:39b6  eb0e                 JMP 0x1000:39c6
1000:39b8  c45e06               LES BX,[BP + 0x6]
1000:39bb  26ff37               PUSH word ptr ES:[BX]
1000:39be  90                   NOP
1000:39bf  0e                   PUSH CS
1000:39c0  e813f5               CALL 0x1000:2ed6
1000:39c3  b80100               MOV AX,0x1
1000:39c6  8d66fe               LEA SP,[BP + -0x2]
1000:39c9  1f                   POP DS
1000:39ca  5d                   POP BP
1000:39cb  4d                   DEC BP
1000:39cc  ca0400               RETF 0x4
; undefined 1 bytes at 1000:39cf

; ==== FUNCTION FUN_1000_39d0 entry=1000:39d0 sig=undefined2 __stdcall16far FUN_1000_39d0(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
1000:39d0  8cd8                 MOV AX,DS
1000:39d2  90                   NOP
1000:39d3  45                   INC BP
1000:39d4  55                   PUSH BP
1000:39d5  8bec                 MOV BP,SP
1000:39d7  1e                   PUSH DS
1000:39d8  8ed8                 MOV AX,DS
1000:39da  83ec58               SUB SP,0x58
1000:39dd  56                   PUSH SI
1000:39de  8b4618               MOV AX,word ptr [BP + 0x18]
1000:39e1  0b4616               OR AX,word ptr [BP + 0x16]
1000:39e4  7505                 JNZ 0x1000:39eb
1000:39e6  33c0                 XOR AX,AX
1000:39e8  e9c900               JMP 0x1000:3ab4
1000:39eb  ff7610               PUSH word ptr [BP + 0x10]
1000:39ee  ff7614               PUSH word ptr [BP + 0x14]
1000:39f1  ff7612               PUSH word ptr [BP + 0x12]
1000:39f4  8d46aa               LEA AX,[BP + -0x56]
1000:39f7  16                   PUSH SS
1000:39f8  50                   PUSH AX
1000:39f9  e88c09               CALL 0x1000:4388
1000:39fc  83c40a               ADD SP,0xa
1000:39ff  c45e16               LES BX,[BP + 0x16]
1000:3a02  26ffb72a01           PUSH word ptr ES:[BX + 0x12a]
1000:3a07  26ffb72801           PUSH word ptr ES:[BX + 0x128]
1000:3a0c  8d46aa               LEA AX,[BP + -0x56]
1000:3a0f  16                   PUSH SS
1000:3a10  50                   PUSH AX
1000:3a11  8d46fa               LEA AX,[BP + -0x6]
1000:3a14  16                   PUSH SS
1000:3a15  50                   PUSH AX
1000:3a16  90                   NOP
1000:3a17  0e                   PUSH CS
1000:3a18  e87b0c               CALL 0x1000:4696
1000:3a1b  0bc0                 OR AX,AX
1000:3a1d  74c7                 JZ 0x1000:39e6
1000:3a1f  c45e16               LES BX,[BP + 0x16]
1000:3a22  268b873801           MOV AX,word ptr ES:[BX + 0x138]
1000:3a27  8946a8               MOV word ptr [BP + -0x58],AX
1000:3a2a  8b460e               MOV AX,word ptr [BP + 0xe]
1000:3a2d  48                   DEC AX
1000:3a2e  740e                 JZ 0x1000:3a3e
1000:3a30  48                   DEC AX
1000:3a31  744d                 JZ 0x1000:3a80
1000:3a33  48                   DEC AX
1000:3a34  745d                 JZ 0x1000:3a93
1000:3a36  48                   DEC AX
1000:3a37  746f                 JZ 0x1000:3aa8
1000:3a39  48                   DEC AX
1000:3a3a  7425                 JZ 0x1000:3a61
1000:3a3c  eba8                 JMP 0x1000:39e6
1000:3a3e  ff760c               PUSH word ptr [BP + 0xc]
1000:3a41  ff760a               PUSH word ptr [BP + 0xa]
1000:3a44  c45efa               LES BX,[BP + -0x6]
1000:3a47  83c30e               ADD BX,0xe
1000:3a4a  8b76a8               MOV SI,word ptr [BP + -0x58]
1000:3a4d  c1e602               SHL SI,0x2
1000:3a50  26c418               LES BX,ES:[BX + SI]
1000:3a53  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:3a57  26ff37               PUSH word ptr ES:[BX]
1000:3a5a  9a7000b810           CALLF 0x10b8:0070
1000:3a5f  eb50                 JMP 0x1000:3ab1
1000:3a61  ff760c               PUSH word ptr [BP + 0xc]
1000:3a64  ff760a               PUSH word ptr [BP + 0xa]
1000:3a67  c45efa               LES BX,[BP + -0x6]
1000:3a6a  83c30e               ADD BX,0xe
1000:3a6d  8b76a8               MOV SI,word ptr [BP + -0x58]
1000:3a70  c1e602               SHL SI,0x2
1000:3a73  26c418               LES BX,ES:[BX + SI]
1000:3a76  26ff7708             PUSH word ptr ES:[BX + 0x8]
1000:3a7a  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:3a7e  ebda                 JMP 0x1000:3a5a
1000:3a80  ff760c               PUSH word ptr [BP + 0xc]
1000:3a83  ff760a               PUSH word ptr [BP + 0xa]
1000:3a86  c45efa               LES BX,[BP + -0x6]
1000:3a89  26ff770a             PUSH word ptr ES:[BX + 0xa]
1000:3a8d  26ff7708             PUSH word ptr ES:[BX + 0x8]
1000:3a91  ebc7                 JMP 0x1000:3a5a
1000:3a93  c45efa               LES BX,[BP + -0x6]
1000:3a96  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:3a9a  c45e06               LES BX,[BP + 0x6]
1000:3a9d  268907               MOV word ptr ES:[BX],AX
1000:3aa0  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1000:3aa6  eb09                 JMP 0x1000:3ab1
1000:3aa8  c45efa               LES BX,[BP + -0x6]
1000:3aab  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:3aaf  ebe9                 JMP 0x1000:3a9a
1000:3ab1  b80100               MOV AX,0x1
1000:3ab4  5e                   POP SI
1000:3ab5  8d66fe               LEA SP,[BP + -0x2]
1000:3ab8  1f                   POP DS
1000:3ab9  5d                   POP BP
1000:3aba  4d                   DEC BP
1000:3abb  ca1400               RETF 0x14

; ==== FUNCTION FUN_1000_3abe entry=1000:3abe sig=undefined2 __stdcall16far FUN_1000_3abe(undefined4 param_1)
1000:3abe  8cd8                 MOV AX,DS
1000:3ac0  90                   NOP
1000:3ac1  45                   INC BP
1000:3ac2  55                   PUSH BP
1000:3ac3  8bec                 MOV BP,SP
1000:3ac5  1e                   PUSH DS
1000:3ac6  8ed8                 MOV AX,DS
1000:3ac8  8b4608               MOV AX,word ptr [BP + 0x8]
1000:3acb  0b4606               OR AX,word ptr [BP + 0x6]
1000:3ace  7505                 JNZ 0x1000:3ad5
1000:3ad0  b8ffff               MOV AX,0xffff
1000:3ad3  eb18                 JMP 0x1000:3aed
1000:3ad5  c45e06               LES BX,[BP + 0x6]
1000:3ad8  268b872401           MOV AX,word ptr ES:[BX + 0x124]
1000:3add  8bc8                 MOV CX,AX
1000:3adf  a801                 TEST AL,0x1
1000:3ae1  7505                 JNZ 0x1000:3ae8
1000:3ae3  f6c108               TEST CL,0x8
1000:3ae6  74e8                 JZ 0x1000:3ad0
1000:3ae8  268b873001           MOV AX,word ptr ES:[BX + 0x130]
1000:3aed  8d66fe               LEA SP,[BP + -0x2]
1000:3af0  1f                   POP DS
1000:3af1  5d                   POP BP
1000:3af2  4d                   DEC BP
1000:3af3  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_3af6 entry=1000:3af6 sig=undefined2 __stdcall16far FUN_1000_3af6(int param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
1000:3af6  8cd8                 MOV AX,DS
1000:3af8  90                   NOP
1000:3af9  45                   INC BP
1000:3afa  55                   PUSH BP
1000:3afb  8bec                 MOV BP,SP
1000:3afd  1e                   PUSH DS
1000:3afe  8ed8                 MOV AX,DS
1000:3b00  56                   PUSH SI
1000:3b01  8b460e               MOV AX,word ptr [BP + 0xe]
1000:3b04  0b460c               OR AX,word ptr [BP + 0xc]
1000:3b07  7504                 JNZ 0x1000:3b0d
1000:3b09  33c0                 XOR AX,AX
1000:3b0b  eb4e                 JMP 0x1000:3b5b
1000:3b0d  c45e0c               LES BX,[BP + 0xc]
1000:3b10  2683bf3c0100         CMP word ptr ES:[BX + 0x13c],0x0
1000:3b16  74f1                 JZ 0x1000:3b09
1000:3b18  837e0601             CMP word ptr [BP + 0x6],0x1
1000:3b1c  7509                 JNZ 0x1000:3b27
1000:3b1e  26c7873a010000       MOV word ptr ES:[BX + 0x13a],0x0
1000:3b25  eb05                 JMP 0x1000:3b2c
1000:3b27  26ff873a01           INC word ptr ES:[BX + 0x13a]
1000:3b2c  c45e0c               LES BX,[BP + 0xc]
1000:3b2f  268b873c01           MOV AX,word ptr ES:[BX + 0x13c]
1000:3b34  2639873a01           CMP word ptr ES:[BX + 0x13a],AX
1000:3b39  73ce                 JNC 0x1000:3b09
1000:3b3b  ff760a               PUSH word ptr [BP + 0xa]
1000:3b3e  ff7608               PUSH word ptr [BP + 0x8]
1000:3b41  268bb73a01           MOV SI,word ptr ES:[BX + 0x13a]
1000:3b46  c1e602               SHL SI,0x2
1000:3b49  26ffb04001           PUSH word ptr ES:[BX + SI + 0x140]
1000:3b4e  26ffb03e01           PUSH word ptr ES:[BX + SI + 0x13e]
1000:3b53  9a7000b810           CALLF 0x10b8:0070
1000:3b58  b80100               MOV AX,0x1
1000:3b5b  5e                   POP SI
1000:3b5c  8d66fe               LEA SP,[BP + -0x2]
1000:3b5f  1f                   POP DS
1000:3b60  5d                   POP BP
1000:3b61  4d                   DEC BP
1000:3b62  ca0a00               RETF 0xa
; undefined 1 bytes at 1000:3b65

; ==== FUNCTION FUN_1000_3b66 entry=1000:3b66 sig=undefined2 __stdcall16far FUN_1000_3b66(undefined2 param_1, undefined2 param_2, undefined4 param_3)
1000:3b66  8cd8                 MOV AX,DS
1000:3b68  90                   NOP
1000:3b69  45                   INC BP
1000:3b6a  55                   PUSH BP
1000:3b6b  8bec                 MOV BP,SP
1000:3b6d  1e                   PUSH DS
1000:3b6e  8ed8                 MOV AX,DS
1000:3b70  83ec04               SUB SP,0x4
1000:3b73  8b460c               MOV AX,word ptr [BP + 0xc]
1000:3b76  0b460a               OR AX,word ptr [BP + 0xa]
1000:3b79  7504                 JNZ 0x1000:3b7f
1000:3b7b  33c0                 XOR AX,AX
1000:3b7d  eb26                 JMP 0x1000:3ba5
1000:3b7f  ff7608               PUSH word ptr [BP + 0x8]
1000:3b82  ff7606               PUSH word ptr [BP + 0x6]
1000:3b85  ff760c               PUSH word ptr [BP + 0xc]
1000:3b88  ff760a               PUSH word ptr [BP + 0xa]
1000:3b8b  e81a08               CALL 0x1000:43a8
1000:3b8e  83c408               ADD SP,0x8
1000:3b91  8946fc               MOV word ptr [BP + -0x4],AX
1000:3b94  40                   INC AX
1000:3b95  74e4                 JZ 0x1000:3b7b
1000:3b97  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:3b9a  c45e0a               LES BX,[BP + 0xa]
1000:3b9d  2689873801           MOV word ptr ES:[BX + 0x138],AX
1000:3ba2  b80100               MOV AX,0x1
1000:3ba5  8d66fe               LEA SP,[BP + -0x2]
1000:3ba8  1f                   POP DS
1000:3ba9  5d                   POP BP
1000:3baa  4d                   DEC BP
1000:3bab  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_3bae entry=1000:3bae sig=undefined2 __stdcall16far FUN_1000_3bae(undefined2 param_1, undefined2 param_2, undefined4 param_3)
1000:3bae  8cd8                 MOV AX,DS
1000:3bb0  90                   NOP
1000:3bb1  45                   INC BP
1000:3bb2  55                   PUSH BP
1000:3bb3  8bec                 MOV BP,SP
1000:3bb5  1e                   PUSH DS
1000:3bb6  8ed8                 MOV AX,DS
1000:3bb8  56                   PUSH SI
1000:3bb9  8b460c               MOV AX,word ptr [BP + 0xc]
1000:3bbc  0b460a               OR AX,word ptr [BP + 0xa]
1000:3bbf  7504                 JNZ 0x1000:3bc5
1000:3bc1  33c0                 XOR AX,AX
1000:3bc3  eb2b                 JMP 0x1000:3bf0
1000:3bc5  c45e0a               LES BX,[BP + 0xa]
1000:3bc8  2683bf3c0100         CMP word ptr ES:[BX + 0x13c],0x0
1000:3bce  74f1                 JZ 0x1000:3bc1
1000:3bd0  ff7608               PUSH word ptr [BP + 0x8]
1000:3bd3  ff7606               PUSH word ptr [BP + 0x6]
1000:3bd6  268bb73801           MOV SI,word ptr ES:[BX + 0x138]
1000:3bdb  c1e602               SHL SI,0x2
1000:3bde  26ffb04001           PUSH word ptr ES:[BX + SI + 0x140]
1000:3be3  26ffb03e01           PUSH word ptr ES:[BX + SI + 0x13e]
1000:3be8  9a7000b810           CALLF 0x10b8:0070
1000:3bed  b80100               MOV AX,0x1
1000:3bf0  5e                   POP SI
1000:3bf1  8d66fe               LEA SP,[BP + -0x2]
1000:3bf4  1f                   POP DS
1000:3bf5  5d                   POP BP
1000:3bf6  4d                   DEC BP
1000:3bf7  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_3bfa entry=1000:3bfa sig=undefined2 __stdcall16far FUN_1000_3bfa(void)
1000:3bfa  8cd8                 MOV AX,DS
1000:3bfc  90                   NOP
1000:3bfd  45                   INC BP
1000:3bfe  55                   PUSH BP
1000:3bff  8bec                 MOV BP,SP
1000:3c01  1e                   PUSH DS
1000:3c02  8ed8                 MOV AX,DS
1000:3c04  b80100               MOV AX,0x1
1000:3c07  8d66fe               LEA SP,[BP + -0x2]
1000:3c0a  1f                   POP DS
1000:3c0b  5d                   POP BP
1000:3c0c  4d                   DEC BP
1000:3c0d  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_3c10 entry=1000:3c10 sig=undefined2 __stdcall16far FUN_1000_3c10(undefined2 param_1, undefined2 param_2, undefined4 param_3)
1000:3c10  8cd8                 MOV AX,DS
1000:3c12  90                   NOP
1000:3c13  45                   INC BP
1000:3c14  55                   PUSH BP
1000:3c15  8bec                 MOV BP,SP
1000:3c17  1e                   PUSH DS
1000:3c18  8ed8                 MOV AX,DS
1000:3c1a  56                   PUSH SI
1000:3c1b  8b460c               MOV AX,word ptr [BP + 0xc]
1000:3c1e  0b460a               OR AX,word ptr [BP + 0xa]
1000:3c21  7504                 JNZ 0x1000:3c27
1000:3c23  33c0                 XOR AX,AX
1000:3c25  eb2f                 JMP 0x1000:3c56
1000:3c27  c45e0a               LES BX,[BP + 0xa]
1000:3c2a  268b873c01           MOV AX,word ptr ES:[BX + 0x13c]
1000:3c2f  2639873601           CMP word ptr ES:[BX + 0x136],AX
1000:3c34  73ed                 JNC 0x1000:3c23
1000:3c36  ff7608               PUSH word ptr [BP + 0x8]
1000:3c39  ff7606               PUSH word ptr [BP + 0x6]
1000:3c3c  268bb73601           MOV SI,word ptr ES:[BX + 0x136]
1000:3c41  c1e602               SHL SI,0x2
1000:3c44  26ffb04001           PUSH word ptr ES:[BX + SI + 0x140]
1000:3c49  26ffb03e01           PUSH word ptr ES:[BX + SI + 0x13e]
1000:3c4e  9a7000b810           CALLF 0x10b8:0070
1000:3c53  b80100               MOV AX,0x1
1000:3c56  5e                   POP SI
1000:3c57  8d66fe               LEA SP,[BP + -0x2]
1000:3c5a  1f                   POP DS
1000:3c5b  5d                   POP BP
1000:3c5c  4d                   DEC BP
1000:3c5d  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_3c60 entry=1000:3c60 sig=undefined2 __stdcall16far FUN_1000_3c60(undefined2 param_1, undefined2 param_2, undefined4 param_3)
1000:3c60  8cd8                 MOV AX,DS
1000:3c62  90                   NOP
1000:3c63  45                   INC BP
1000:3c64  55                   PUSH BP
1000:3c65  8bec                 MOV BP,SP
1000:3c67  1e                   PUSH DS
1000:3c68  8ed8                 MOV AX,DS
1000:3c6a  83ec04               SUB SP,0x4
1000:3c6d  8b460c               MOV AX,word ptr [BP + 0xc]
1000:3c70  0b460a               OR AX,word ptr [BP + 0xa]
1000:3c73  7504                 JNZ 0x1000:3c79
1000:3c75  33c0                 XOR AX,AX
1000:3c77  eb21                 JMP 0x1000:3c9a
1000:3c79  ff7608               PUSH word ptr [BP + 0x8]
1000:3c7c  ff7606               PUSH word ptr [BP + 0x6]
1000:3c7f  ff760c               PUSH word ptr [BP + 0xc]
1000:3c82  ff760a               PUSH word ptr [BP + 0xa]
1000:3c85  e82007               CALL 0x1000:43a8
1000:3c88  83c408               ADD SP,0x8
1000:3c8b  0bc0                 OR AX,AX
1000:3c8d  7ce6                 JL 0x1000:3c75
1000:3c8f  c45e0a               LES BX,[BP + 0xa]
1000:3c92  2689873601           MOV word ptr ES:[BX + 0x136],AX
1000:3c97  b80100               MOV AX,0x1
1000:3c9a  8d66fe               LEA SP,[BP + -0x2]
1000:3c9d  1f                   POP DS
1000:3c9e  5d                   POP BP
1000:3c9f  4d                   DEC BP
1000:3ca0  ca0800               RETF 0x8
; undefined 1 bytes at 1000:3ca3

; ==== FUNCTION FUN_1000_3ca4 entry=1000:3ca4 sig=undefined2 __stdcall16far FUN_1000_3ca4(char * param_1, undefined2 param_2, int param_3, int param_4, int param_5, undefined2 param_6, undefined2 param_7)
1000:3ca4  8cd8                 MOV AX,DS
1000:3ca6  90                   NOP
1000:3ca7  45                   INC BP
1000:3ca8  55                   PUSH BP
1000:3ca9  8bec                 MOV BP,SP
1000:3cab  1e                   PUSH DS
1000:3cac  8ed8                 MOV AX,DS
1000:3cae  81ec9a00             SUB SP,0x9a
1000:3cb2  680180               PUSH -0x7fff
1000:3cb5  9a8c00b810           CALLF 0x10b8:008c
1000:3cba  ff7612               PUSH word ptr [BP + 0x12]
1000:3cbd  ff7610               PUSH word ptr [BP + 0x10]
1000:3cc0  9a8000b810           CALLF 0x10b8:0080
1000:3cc5  8946f8               MOV word ptr [BP + -0x8],AX
1000:3cc8  6a00                 PUSH 0x0
1000:3cca  9a8c00b810           CALLF 0x10b8:008c
1000:3ccf  837ef820             CMP word ptr [BP + -0x8],0x20
1000:3cd3  7305                 JNC 0x1000:3cda
1000:3cd5  33c0                 XOR AX,AX
1000:3cd7  e9f200               JMP 0x1000:3dcc
1000:3cda  ff76f8               PUSH word ptr [BP + -0x8]
1000:3cdd  8b460a               MOV AX,word ptr [BP + 0xa]
1000:3ce0  99                   CWD
1000:3ce1  52                   PUSH DX
1000:3ce2  50                   PUSH AX
1000:3ce3  8b460c               MOV AX,word ptr [BP + 0xc]
1000:3ce6  99                   CWD
1000:3ce7  52                   PUSH DX
1000:3ce8  50                   PUSH AX
1000:3ce9  9a4c00b810           CALLF 0x10b8:004c
1000:3cee  8946fc               MOV word ptr [BP + -0x4],AX
1000:3cf1  0bc0                 OR AX,AX
1000:3cf3  750a                 JNZ 0x1000:3cff
1000:3cf5  ff76f8               PUSH word ptr [BP + -0x8]
1000:3cf8  9a8400b810           CALLF 0x10b8:0084
1000:3cfd  ebd6                 JMP 0x1000:3cd5
1000:3cff  ff76f8               PUSH word ptr [BP + -0x8]
1000:3d02  50                   PUSH AX
1000:3d03  9a5000b810           CALLF 0x10b8:0050
1000:3d08  8946fa               MOV word ptr [BP + -0x6],AX
1000:3d0b  50                   PUSH AX
1000:3d0c  9a5400b810           CALLF 0x10b8:0054
1000:3d11  8946f4               MOV word ptr [BP + -0xc],AX
1000:3d14  8956f6               MOV word ptr [BP + -0xa],DX
1000:3d17  ff76fa               PUSH word ptr [BP + -0x6]
1000:3d1a  9a2c00b810           CALLF 0x10b8:002c
1000:3d1f  8946ee               MOV word ptr [BP + -0x12],AX
1000:3d22  8956f0               MOV word ptr [BP + -0x10],DX
1000:3d25  837e0e00             CMP word ptr [BP + 0xe],0x0
1000:3d29  742a                 JZ 0x1000:3d55
1000:3d2b  ff7608               PUSH word ptr [BP + 0x8]
1000:3d2e  ff7606               PUSH word ptr [BP + 0x6]
1000:3d31  689100               PUSH 0x91
1000:3d34  9a9c00b810           CALLF 0x10b8:009c
1000:3d39  ff7608               PUSH word ptr [BP + 0x8]
1000:3d3c  ff7606               PUSH word ptr [BP + 0x6]
1000:3d3f  6a01                 PUSH 0x1
1000:3d41  90                   NOP
1000:3d42  0e                   PUSH CS
1000:3d43  e826d2               CALL 0x1000:0f6c
1000:3d46  ff7608               PUSH word ptr [BP + 0x8]
1000:3d49  ff7606               PUSH word ptr [BP + 0x6]
1000:3d4c  1e                   PUSH DS
1000:3d4d  68c909               PUSH 0x9c9
1000:3d50  9a7400b810           CALLF 0x10b8:0074
1000:3d55  ff7608               PUSH word ptr [BP + 0x8]
1000:3d58  ff7606               PUSH word ptr [BP + 0x6]
1000:3d5b  8d8666ff             LEA AX,[BP + 0xff66]
1000:3d5f  16                   PUSH SS
1000:3d60  50                   PUSH AX
1000:3d61  680110               PUSH 0x1001
1000:3d64  9a5c00b810           CALLF 0x10b8:005c
1000:3d69  8946f2               MOV word ptr [BP + -0xe],AX
1000:3d6c  0bc0                 OR AX,AX
1000:3d6e  7d26                 JGE 0x1000:3d96
1000:3d70  ff7608               PUSH word ptr [BP + 0x8]
1000:3d73  ff7606               PUSH word ptr [BP + 0x6]
1000:3d76  6a00                 PUSH 0x0
1000:3d78  6a00                 PUSH 0x0
1000:3d7a  68cdfe               PUSH -0x133
1000:3d7d  e87006               CALL 0x1000:43f0
1000:3d80  83c40a               ADD SP,0xa
1000:3d83  ff76fa               PUSH word ptr [BP + -0x6]
1000:3d86  9a2800b810           CALLF 0x10b8:0028
1000:3d8b  ff76fa               PUSH word ptr [BP + -0x6]
1000:3d8e  9a5800b810           CALLF 0x10b8:0058
1000:3d93  e95fff               JMP 0x1000:3cf5
1000:3d96  50                   PUSH AX
1000:3d97  ff76f6               PUSH word ptr [BP + -0xa]
1000:3d9a  ff76f4               PUSH word ptr [BP + -0xc]
1000:3d9d  ff76ee               PUSH word ptr [BP + -0x12]
1000:3da0  9a6c00b810           CALLF 0x10b8:006c
1000:3da5  ff76f2               PUSH word ptr [BP + -0xe]
1000:3da8  9a6000b810           CALLF 0x10b8:0060
1000:3dad  0bc0                 OR AX,AX
1000:3daf  7cbf                 JL 0x1000:3d70
1000:3db1  ff76fa               PUSH word ptr [BP + -0x6]
1000:3db4  9a2800b810           CALLF 0x10b8:0028
1000:3db9  ff76fa               PUSH word ptr [BP + -0x6]
1000:3dbc  9a5800b810           CALLF 0x10b8:0058
1000:3dc1  ff76f8               PUSH word ptr [BP + -0x8]
1000:3dc4  9a8400b810           CALLF 0x10b8:0084
1000:3dc9  b80100               MOV AX,0x1
1000:3dcc  8d66fe               LEA SP,[BP + -0x2]
1000:3dcf  1f                   POP DS
1000:3dd0  5d                   POP BP
1000:3dd1  4d                   DEC BP
1000:3dd2  ca0e00               RETF 0xe
; undefined 1 bytes at 1000:3dd5

; ==== FUNCTION FUN_1000_3dd6 entry=1000:3dd6 sig=undefined2 __stdcall16far FUN_1000_3dd6(void)
1000:3dd6  8cd8                 MOV AX,DS
1000:3dd8  90                   NOP
1000:3dd9  45                   INC BP
1000:3dda  55                   PUSH BP
1000:3ddb  8bec                 MOV BP,SP
1000:3ddd  1e                   PUSH DS
1000:3dde  8ed8                 MOV AX,DS
1000:3de0  a1c609               MOV AX,[0x9c6]
1000:3de3  8d66fe               LEA SP,[BP + -0x2]
1000:3de6  1f                   POP DS
1000:3de7  5d                   POP BP
1000:3de8  4d                   DEC BP
1000:3de9  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_3dec entry=1000:3dec sig=int * __cdecl16near FUN_1000_3dec(int * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
1000:3dec  c8140000             ENTER 0x14,0x0
1000:3df0  56                   PUSH SI
1000:3df1  680180               PUSH -0x7fff
1000:3df4  9a8c00b810           CALLF 0x10b8:008c
1000:3df9  ff760a               PUSH word ptr [BP + 0xa]
1000:3dfc  ff7608               PUSH word ptr [BP + 0x8]
1000:3dff  9a8000b810           CALLF 0x10b8:0080
1000:3e04  8946fa               MOV word ptr [BP + -0x6],AX
1000:3e07  6a00                 PUSH 0x0
1000:3e09  9a8c00b810           CALLF 0x10b8:008c
1000:3e0e  837efa20             CMP word ptr [BP + -0x6],0x20
1000:3e12  7306                 JNC 0x1000:3e1a
1000:3e14  33c0                 XOR AX,AX
1000:3e16  99                   CWD
1000:3e17  5e                   POP SI
1000:3e18  c9                   LEAVE
1000:3e19  c3                   RET
1000:3e1a  ff76fa               PUSH word ptr [BP + -0x6]
1000:3e1d  8b460e               MOV AX,word ptr [BP + 0xe]
1000:3e20  99                   CWD
1000:3e21  52                   PUSH DX
1000:3e22  50                   PUSH AX
1000:3e23  8b460c               MOV AX,word ptr [BP + 0xc]
1000:3e26  99                   CWD
1000:3e27  52                   PUSH DX
1000:3e28  50                   PUSH AX
1000:3e29  9a4c00b810           CALLF 0x10b8:004c
1000:3e2e  0bc0                 OR AX,AX
1000:3e30  750a                 JNZ 0x1000:3e3c
1000:3e32  ff76fa               PUSH word ptr [BP + -0x6]
1000:3e35  9a8400b810           CALLF 0x10b8:0084
1000:3e3a  ebd8                 JMP 0x1000:3e14
1000:3e3c  ff76fa               PUSH word ptr [BP + -0x6]
1000:3e3f  50                   PUSH AX
1000:3e40  9a5000b810           CALLF 0x10b8:0050
1000:3e45  8946fc               MOV word ptr [BP + -0x4],AX
1000:3e48  50                   PUSH AX
1000:3e49  9a5400b810           CALLF 0x10b8:0054
1000:3e4e  8946f6               MOV word ptr [BP + -0xa],AX
1000:3e51  8956f8               MOV word ptr [BP + -0x8],DX
1000:3e54  ff76fc               PUSH word ptr [BP + -0x4]
1000:3e57  9a2c00b810           CALLF 0x10b8:002c
1000:3e5c  8946ee               MOV word ptr [BP + -0x12],AX
1000:3e5f  8956f0               MOV word ptr [BP + -0x10],DX
1000:3e62  c45e04               LES BX,[BP + 0x4]
1000:3e65  26ff37               PUSH word ptr ES:[BX]
1000:3e68  40                   INC AX
1000:3e69  40                   INC AX
1000:3e6a  50                   PUSH AX
1000:3e6b  90                   NOP
1000:3e6c  0e                   PUSH CS
1000:3e6d  e892ef               CALL 0x1000:2e02
1000:3e70  8946f2               MOV word ptr [BP + -0xe],AX
1000:3e73  8956f4               MOV word ptr [BP + -0xc],DX
1000:3e76  0bd0                 OR DX,AX
1000:3e78  749a                 JZ 0x1000:3e14
1000:3e7a  c746ec0000           MOV word ptr [BP + -0x14],0x0
1000:3e7f  eb03                 JMP 0x1000:3e84
1000:3e81  ff46ec               INC word ptr [BP + -0x14]
1000:3e84  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:3e87  2bd2                 SUB DX,DX
1000:3e89  3b56f0               CMP DX,word ptr [BP + -0x10]
1000:3e8c  7717                 JA 0x1000:3ea5
1000:3e8e  7205                 JC 0x1000:3e95
1000:3e90  3b46ee               CMP AX,word ptr [BP + -0x12]
1000:3e93  7310                 JNC 0x1000:3ea5
1000:3e95  c45ef6               LES BX,[BP + -0xa]
1000:3e98  8bf0                 MOV SI,AX
1000:3e9a  268a00               MOV AL,byte ptr ES:[BX + SI]
1000:3e9d  c45ef2               LES BX,[BP + -0xe]
1000:3ea0  268800               MOV byte ptr ES:[BX + SI],AL
1000:3ea3  ebdc                 JMP 0x1000:3e81
1000:3ea5  ff76fc               PUSH word ptr [BP + -0x4]
1000:3ea8  9a2800b810           CALLF 0x10b8:0028
1000:3ead  ff76fc               PUSH word ptr [BP + -0x4]
1000:3eb0  9a5800b810           CALLF 0x10b8:0058
1000:3eb5  ff76fa               PUSH word ptr [BP + -0x6]
1000:3eb8  9a8400b810           CALLF 0x10b8:0084
1000:3ebd  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:3ec0  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:3ec3  5e                   POP SI
1000:3ec4  c9                   LEAVE
1000:3ec5  c3                   RET

; ==== FUNCTION FUN_1000_3ec6 entry=1000:3ec6 sig=undefined2 __cdecl16near FUN_1000_3ec6(void)
1000:3ec6  55                   PUSH BP
1000:3ec7  8bec                 MOV BP,SP
1000:3ec9  b80100               MOV AX,0x1
1000:3ecc  c9                   LEAVE
1000:3ecd  c3                   RET

; ==== FUNCTION FUN_1000_3ece entry=1000:3ece sig=undefined2 __cdecl16near FUN_1000_3ece(int * param_1)
1000:3ece  c8160000             ENTER 0x16,0x0
1000:3ed2  56                   PUSH SI
1000:3ed3  6a64                 PUSH 0x64
1000:3ed5  68e903               PUSH 0x3e9
1000:3ed8  8b4604               MOV AX,word ptr [BP + 0x4]
1000:3edb  8b5606               MOV DX,word ptr [BP + 0x6]
1000:3ede  059300               ADD AX,0x93
1000:3ee1  52                   PUSH DX
1000:3ee2  50                   PUSH AX
1000:3ee3  52                   PUSH DX
1000:3ee4  ff7604               PUSH word ptr [BP + 0x4]
1000:3ee7  e802ff               CALL 0x1000:3dec
1000:3eea  83c40c               ADD SP,0xc
1000:3eed  8946fc               MOV word ptr [BP + -0x4],AX
1000:3ef0  8956fe               MOV word ptr [BP + -0x2],DX
1000:3ef3  8946f8               MOV word ptr [BP + -0x8],AX
1000:3ef6  8956fa               MOV word ptr [BP + -0x6],DX
1000:3ef9  0bd0                 OR DX,AX
1000:3efb  7505                 JNZ 0x1000:3f02
1000:3efd  33c0                 XOR AX,AX
1000:3eff  5e                   POP SI
1000:3f00  c9                   LEAVE
1000:3f01  c3                   RET
1000:3f02  c45efc               LES BX,[BP + -0x4]
1000:3f05  26813fcbf8           CMP word ptr ES:[BX],0xf8cb
1000:3f0a  7508                 JNZ 0x1000:3f14
1000:3f0c  26817f0223a7         CMP word ptr ES:[BX + 0x2],0xa723
1000:3f12  7413                 JZ 0x1000:3f27
1000:3f14  6a00                 PUSH 0x0
1000:3f16  6a00                 PUSH 0x0
1000:3f18  6a00                 PUSH 0x0
1000:3f1a  6a00                 PUSH 0x0
1000:3f1c  68cffe               PUSH -0x131
1000:3f1f  e8ce04               CALL 0x1000:43f0
1000:3f22  83c40a               ADD SP,0xa
1000:3f25  ebd6                 JMP 0x1000:3efd
1000:3f27  8346fc08             ADD word ptr [BP + -0x4],0x8
1000:3f2b  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:3f2e  8cc2                 MOV DX,ES
1000:3f30  8946f0               MOV word ptr [BP + -0x10],AX
1000:3f33  8956f2               MOV word ptr [BP + -0xe],DX
1000:3f36  c45ef0               LES BX,[BP + -0x10]
1000:3f39  268b0f               MOV CX,word ptr ES:[BX]
1000:3f3c  c45e04               LES BX,[BP + 0x4]
1000:3f3f  26898f3001           MOV word ptr ES:[BX + 0x130],CX
1000:3f44  40                   INC AX
1000:3f45  40                   INC AX
1000:3f46  8946ec               MOV word ptr [BP + -0x14],AX
1000:3f49  8956ee               MOV word ptr [BP + -0x12],DX
1000:3f4c  c476ec               LES SI,[BP + -0x14]
1000:3f4f  268a0c               MOV CL,byte ptr ES:[SI]
1000:3f52  2aed                 SUB CH,CH
1000:3f54  c45e04               LES BX,[BP + 0x4]
1000:3f57  26898f3601           MOV word ptr ES:[BX + 0x136],CX
1000:3f5c  06                   PUSH ES
1000:3f5d  53                   PUSH BX
1000:3f5e  40                   INC AX
1000:3f5f  52                   PUSH DX
1000:3f60  50                   PUSH AX
1000:3f61  e8a802               CALL 0x1000:420c
1000:3f64  83c408               ADD SP,0x8
1000:3f67  8946fc               MOV word ptr [BP + -0x4],AX
1000:3f6a  8956fe               MOV word ptr [BP + -0x2],DX
1000:3f6d  0bd0                 OR DX,AX
1000:3f6f  748c                 JZ 0x1000:3efd
1000:3f71  ff7606               PUSH word ptr [BP + 0x6]
1000:3f74  ff7604               PUSH word ptr [BP + 0x4]
1000:3f77  ff76fe               PUSH word ptr [BP + -0x2]
1000:3f7a  50                   PUSH AX
1000:3f7b  e83000               CALL 0x1000:3fae
1000:3f7e  83c408               ADD SP,0x8
1000:3f81  8946fc               MOV word ptr [BP + -0x4],AX
1000:3f84  8956fe               MOV word ptr [BP + -0x2],DX
1000:3f87  0bd0                 OR DX,AX
1000:3f89  7503                 JNZ 0x1000:3f8e
1000:3f8b  e96fff               JMP 0x1000:3efd
1000:3f8e  c45e04               LES BX,[BP + 0x4]
1000:3f91  26ff37               PUSH word ptr ES:[BX]
1000:3f94  ff76fa               PUSH word ptr [BP + -0x6]
1000:3f97  ff76f8               PUSH word ptr [BP + -0x8]
1000:3f9a  90                   NOP
1000:3f9b  0e                   PUSH CS
1000:3f9c  e8e5ee               CALL 0x1000:2e84
1000:3f9f  b80100               MOV AX,0x1
1000:3fa2  5e                   POP SI
1000:3fa3  c9                   LEAVE
1000:3fa4  c3                   RET
; undefined 1 bytes at 1000:3fa5

; ==== FUNCTION FUN_1000_3fa6 entry=1000:3fa6 sig=undefined2 __cdecl16near FUN_1000_3fa6(void)
1000:3fa6  55                   PUSH BP
1000:3fa7  8bec                 MOV BP,SP
1000:3fa9  b80100               MOV AX,0x1
1000:3fac  c9                   LEAVE
1000:3fad  c3                   RET

; ==== FUNCTION FUN_1000_3fae entry=1000:3fae sig=uint * __cdecl16near FUN_1000_3fae(uint * param_1, int * param_2)
1000:3fae  c8180100             ENTER 0x118,0x0
1000:3fb2  56                   PUSH SI
1000:3fb3  c45e04               LES BX,[BP + 0x4]
1000:3fb6  83460402             ADD word ptr [BP + 0x4],0x2
1000:3fba  899eecfe             MOV word ptr [BP + 0xfeec],BX
1000:3fbe  8c86eefe             MOV word ptr [BP + 0xfeee],ES
1000:3fc2  268b07               MOV AX,word ptr ES:[BX]
1000:3fc5  8946fe               MOV word ptr [BP + -0x2],AX
1000:3fc8  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:3fcd  e97501               JMP 0x1000:4145
1000:3fd0  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:3fd4  16                   PUSH SS
1000:3fd5  50                   PUSH AX
1000:3fd6  6a00                 PUSH 0x0
1000:3fd8  ff7606               PUSH word ptr [BP + 0x6]
1000:3fdb  ff7604               PUSH word ptr [BP + 0x4]
1000:3fde  e8d102               CALL 0x1000:42b2
1000:3fe1  83c40a               ADD SP,0xa
1000:3fe4  894604               MOV word ptr [BP + 0x4],AX
1000:3fe7  895606               MOV word ptr [BP + 0x6],DX
1000:3fea  6a00                 PUSH 0x0
1000:3fec  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:3ff0  16                   PUSH SS
1000:3ff1  50                   PUSH AX
1000:3ff2  ff760a               PUSH word ptr [BP + 0xa]
1000:3ff5  ff7608               PUSH word ptr [BP + 0x8]
1000:3ff8  e80f03               CALL 0x1000:430a
1000:3ffb  83c40a               ADD SP,0xa
1000:3ffe  c49ef4fe             LES BX,[BP + 0xfef4]
1000:4002  268907               MOV word ptr ES:[BX],AX
1000:4005  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:4009  8bc2                 MOV AX,DX
1000:400b  260b07               OR AX,word ptr ES:[BX]
1000:400e  7503                 JNZ 0x1000:4013
1000:4010  e95501               JMP 0x1000:4168
1000:4013  c45e04               LES BX,[BP + 0x4]
1000:4016  ff4604               INC word ptr [BP + 0x4]
1000:4019  899ee8fe             MOV word ptr [BP + 0xfee8],BX
1000:401d  8c86eafe             MOV word ptr [BP + 0xfeea],ES
1000:4021  268a07               MOV AL,byte ptr ES:[BX]
1000:4024  2ae4                 SUB AH,AH
1000:4026  c49ef4fe             LES BX,[BP + 0xfef4]
1000:402a  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:402e  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:4033  eb3d                 JMP 0x1000:4072
1000:4035  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:4039  16                   PUSH SS
1000:403a  50                   PUSH AX
1000:403b  6a00                 PUSH 0x0
1000:403d  ff7606               PUSH word ptr [BP + 0x6]
1000:4040  ff7604               PUSH word ptr [BP + 0x4]
1000:4043  e86c02               CALL 0x1000:42b2
1000:4046  83c40a               ADD SP,0xa
1000:4049  894604               MOV word ptr [BP + 0x4],AX
1000:404c  895606               MOV word ptr [BP + 0x6],DX
1000:404f  6a00                 PUSH 0x0
1000:4051  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:4055  16                   PUSH SS
1000:4056  50                   PUSH AX
1000:4057  ff760a               PUSH word ptr [BP + 0xa]
1000:405a  ff7608               PUSH word ptr [BP + 0x8]
1000:405d  e8aa02               CALL 0x1000:430a
1000:4060  83c40a               ADD SP,0xa
1000:4063  c49ef0fe             LES BX,[BP + 0xfef0]
1000:4067  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:406b  26895708             MOV word ptr ES:[BX + 0x8],DX
1000:406f  ff46fa               INC word ptr [BP + -0x6]
1000:4072  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4075  c45e08               LES BX,[BP + 0x8]
1000:4078  2639873c01           CMP word ptr ES:[BX + 0x13c],AX
1000:407d  766f                 JBE 0x1000:40ee
1000:407f  8bf0                 MOV SI,AX
1000:4081  c1e602               SHL SI,0x2
1000:4084  c49ef4fe             LES BX,[BP + 0xfef4]
1000:4088  83c30e               ADD BX,0xe
1000:408b  268b00               MOV AX,word ptr ES:[BX + SI]
1000:408e  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4092  8986f0fe             MOV word ptr [BP + 0xfef0],AX
1000:4096  8996f2fe             MOV word ptr [BP + 0xfef2],DX
1000:409a  c45e04               LES BX,[BP + 0x4]
1000:409d  ff4604               INC word ptr [BP + 0x4]
1000:40a0  899ee8fe             MOV word ptr [BP + 0xfee8],BX
1000:40a4  8c86eafe             MOV word ptr [BP + 0xfeea],ES
1000:40a8  268a0f               MOV CL,byte ptr ES:[BX]
1000:40ab  2aed                 SUB CH,CH
1000:40ad  8ec2                 MOV DX,ES
1000:40af  8bd8                 MOV BX,AX
1000:40b1  26894f04             MOV word ptr ES:[BX + 0x4],CX
1000:40b5  c49ef0fe             LES BX,[BP + 0xfef0]
1000:40b9  26837f0401           CMP word ptr ES:[BX + 0x4],0x1
1000:40be  7403                 JZ 0x1000:40c3
1000:40c0  e972ff               JMP 0x1000:4035
1000:40c3  c47604               LES SI,[BP + 0x4]
1000:40c6  83460402             ADD word ptr [BP + 0x4],0x2
1000:40ca  89b6ecfe             MOV word ptr [BP + 0xfeec],SI
1000:40ce  8c86eefe             MOV word ptr [BP + 0xfeee],ES
1000:40d2  268b04               MOV AX,word ptr ES:[SI]
1000:40d5  8946f8               MOV word ptr [BP + -0x8],AX
1000:40d8  50                   PUSH AX
1000:40d9  1e                   PUSH DS
1000:40da  68d609               PUSH 0x9d6
1000:40dd  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:40e1  16                   PUSH SS
1000:40e2  50                   PUSH AX
1000:40e3  9a9801b810           CALLF 0x10b8:0198
1000:40e8  83c40a               ADD SP,0xa
1000:40eb  e961ff               JMP 0x1000:404f
1000:40ee  c49ef4fe             LES BX,[BP + 0xfef4]
1000:40f2  26ff770c             PUSH word ptr ES:[BX + 0xc]
1000:40f6  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:40fa  26ff37               PUSH word ptr ES:[BX]
1000:40fd  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:4101  16                   PUSH SS
1000:4102  50                   PUSH AX
1000:4103  e88202               CALL 0x1000:4388
1000:4106  83c40a               ADD SP,0xa
1000:4109  c45e08               LES BX,[BP + 0x8]
1000:410c  26ffb72a01           PUSH word ptr ES:[BX + 0x12a]
1000:4111  26ffb72801           PUSH word ptr ES:[BX + 0x128]
1000:4116  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:411a  16                   PUSH SS
1000:411b  50                   PUSH AX
1000:411c  ffb6f6fe             PUSH word ptr [BP + 0xfef6]
1000:4120  ffb6f4fe             PUSH word ptr [BP + 0xfef4]
1000:4124  6a00                 PUSH 0x0
1000:4126  90                   NOP
1000:4127  0e                   PUSH CS
1000:4128  e87506               CALL 0x1000:47a0
1000:412b  0bc0                 OR AX,AX
1000:412d  7413                 JZ 0x1000:4142
1000:412f  6a00                 PUSH 0x0
1000:4131  6a00                 PUSH 0x0
1000:4133  6a00                 PUSH 0x0
1000:4135  6a00                 PUSH 0x0
1000:4137  68d2fe               PUSH -0x12e
1000:413a  e8b302               CALL 0x1000:43f0
1000:413d  83c40a               ADD SP,0xa
1000:4140  eb26                 JMP 0x1000:4168
1000:4142  ff46fc               INC word ptr [BP + -0x4]
1000:4145  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:4148  3946fc               CMP word ptr [BP + -0x4],AX
1000:414b  7321                 JNC 0x1000:416e
1000:414d  ff760a               PUSH word ptr [BP + 0xa]
1000:4150  ff7608               PUSH word ptr [BP + 0x8]
1000:4153  e82a00               CALL 0x1000:4180
1000:4156  83c404               ADD SP,0x4
1000:4159  8986f4fe             MOV word ptr [BP + 0xfef4],AX
1000:415d  8996f6fe             MOV word ptr [BP + 0xfef6],DX
1000:4161  0bd0                 OR DX,AX
1000:4163  7403                 JZ 0x1000:4168
1000:4165  e968fe               JMP 0x1000:3fd0
1000:4168  33c0                 XOR AX,AX
1000:416a  99                   CWD
1000:416b  5e                   POP SI
1000:416c  c9                   LEAVE
1000:416d  c3                   RET
1000:416e  8b4604               MOV AX,word ptr [BP + 0x4]
1000:4171  8b5606               MOV DX,word ptr [BP + 0x6]
1000:4174  5e                   POP SI
1000:4175  c9                   LEAVE
1000:4176  c3                   RET
; undefined 1 bytes at 1000:4177

; ==== FUNCTION FUN_1000_4178 entry=1000:4178 sig=undefined2 __cdecl16near FUN_1000_4178(void)
1000:4178  55                   PUSH BP
1000:4179  8bec                 MOV BP,SP
1000:417b  33c0                 XOR AX,AX
1000:417d  c9                   LEAVE
1000:417e  c3                   RET
; undefined 1 bytes at 1000:417f

; ==== FUNCTION FUN_1000_4180 entry=1000:4180 sig=int * __cdecl16near FUN_1000_4180(int * param_1)
1000:4180  c8060000             ENTER 0x6,0x0
1000:4184  56                   PUSH SI
1000:4185  c45e04               LES BX,[BP + 0x4]
1000:4188  26ff37               PUSH word ptr ES:[BX]
1000:418b  688600               PUSH 0x86
1000:418e  90                   NOP
1000:418f  0e                   PUSH CS
1000:4190  e86fec               CALL 0x1000:2e02
1000:4193  8946fc               MOV word ptr [BP + -0x4],AX
1000:4196  8956fe               MOV word ptr [BP + -0x2],DX
1000:4199  0bd0                 OR DX,AX
1000:419b  7517                 JNZ 0x1000:41b4
1000:419d  6a00                 PUSH 0x0
1000:419f  6a00                 PUSH 0x0
1000:41a1  6a00                 PUSH 0x0
1000:41a3  6a00                 PUSH 0x0
1000:41a5  68d4fe               PUSH -0x12c
1000:41a8  e84502               CALL 0x1000:43f0
1000:41ab  83c40a               ADD SP,0xa
1000:41ae  33c0                 XOR AX,AX
1000:41b0  99                   CWD
1000:41b1  5e                   POP SI
1000:41b2  c9                   LEAVE
1000:41b3  c3                   RET
1000:41b4  c45efc               LES BX,[BP + -0x4]
1000:41b7  26c747040400         MOV word ptr ES:[BX + 0x4],0x4
1000:41bd  26c747060200         MOV word ptr ES:[BX + 0x6],0x2
1000:41c3  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:41c8  eb03                 JMP 0x1000:41cd
1000:41ca  ff46fa               INC word ptr [BP + -0x6]
1000:41cd  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:41d0  c45e04               LES BX,[BP + 0x4]
1000:41d3  2639873c01           CMP word ptr ES:[BX + 0x13c],AX
1000:41d8  7629                 JBE 0x1000:4203
1000:41da  26ff37               PUSH word ptr ES:[BX]
1000:41dd  6a0a                 PUSH 0xa
1000:41df  90                   NOP
1000:41e0  0e                   PUSH CS
1000:41e1  e81eec               CALL 0x1000:2e02
1000:41e4  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:41e7  c1e602               SHL SI,0x2
1000:41ea  c45efc               LES BX,[BP + -0x4]
1000:41ed  2689400e             MOV word ptr ES:[BX + SI + 0xe],AX
1000:41f1  26895010             MOV word ptr ES:[BX + SI + 0x10],DX
1000:41f5  83c30e               ADD BX,0xe
1000:41f8  268b4002             MOV AX,word ptr ES:[BX + SI + 0x2]
1000:41fc  260b00               OR AX,word ptr ES:[BX + SI]
1000:41ff  75c9                 JNZ 0x1000:41ca
1000:4201  eb9a                 JMP 0x1000:419d
1000:4203  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4206  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:4209  5e                   POP SI
1000:420a  c9                   LEAVE
1000:420b  c3                   RET

; ==== FUNCTION FUN_1000_420c entry=1000:420c sig=byte * __cdecl16near FUN_1000_420c(byte * param_1, int * param_2)
1000:420c  c80e0000             ENTER 0xe,0x0
1000:4210  56                   PUSH SI
1000:4211  c45e04               LES BX,[BP + 0x4]
1000:4214  ff4604               INC word ptr [BP + 0x4]
1000:4217  268a07               MOV AL,byte ptr ES:[BX]
1000:421a  2ae4                 SUB AH,AH
1000:421c  8946fe               MOV word ptr [BP + -0x2],AX
1000:421f  3d1e00               CMP AX,0x1e
1000:4222  7616                 JBE 0x1000:423a
1000:4224  6a00                 PUSH 0x0
1000:4226  6a00                 PUSH 0x0
1000:4228  6a00                 PUSH 0x0
1000:422a  50                   PUSH AX
1000:422b  68cefe               PUSH -0x132
1000:422e  e8bf01               CALL 0x1000:43f0
1000:4231  83c40a               ADD SP,0xa
1000:4234  33c0                 XOR AX,AX
1000:4236  99                   CWD
1000:4237  5e                   POP SI
1000:4238  c9                   LEAVE
1000:4239  c3                   RET
1000:423a  c45e08               LES BX,[BP + 0x8]
1000:423d  2689873c01           MOV word ptr ES:[BX + 0x13c],AX
1000:4242  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:4247  eb55                 JMP 0x1000:429e
1000:4249  c45e04               LES BX,[BP + 0x4]
1000:424c  ff4604               INC word ptr [BP + 0x4]
1000:424f  268a07               MOV AL,byte ptr ES:[BX]
1000:4252  2ae4                 SUB AH,AH
1000:4254  8946fc               MOV word ptr [BP + -0x4],AX
1000:4257  c45e08               LES BX,[BP + 0x8]
1000:425a  26ff37               PUSH word ptr ES:[BX]
1000:425d  40                   INC AX
1000:425e  40                   INC AX
1000:425f  50                   PUSH AX
1000:4260  90                   NOP
1000:4261  0e                   PUSH CS
1000:4262  e89deb               CALL 0x1000:2e02
1000:4265  8946f2               MOV word ptr [BP + -0xe],AX
1000:4268  8956f4               MOV word ptr [BP + -0xc],DX
1000:426b  52                   PUSH DX
1000:426c  50                   PUSH AX
1000:426d  ff76fc               PUSH word ptr [BP + -0x4]
1000:4270  ff7606               PUSH word ptr [BP + 0x6]
1000:4273  ff7604               PUSH word ptr [BP + 0x4]
1000:4276  e83900               CALL 0x1000:42b2
1000:4279  83c40a               ADD SP,0xa
1000:427c  894604               MOV word ptr [BP + 0x4],AX
1000:427f  895606               MOV word ptr [BP + 0x6],DX
1000:4282  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:4285  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:4288  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:428b  c1e602               SHL SI,0x2
1000:428e  c45e08               LES BX,[BP + 0x8]
1000:4291  2689803e01           MOV word ptr ES:[BX + SI + 0x13e],AX
1000:4296  2689904001           MOV word ptr ES:[BX + SI + 0x140],DX
1000:429b  ff46fa               INC word ptr [BP + -0x6]
1000:429e  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:42a1  3946fa               CMP word ptr [BP + -0x6],AX
1000:42a4  72a3                 JC 0x1000:4249
1000:42a6  ff4604               INC word ptr [BP + 0x4]
1000:42a9  8b4604               MOV AX,word ptr [BP + 0x4]
1000:42ac  8b5606               MOV DX,word ptr [BP + 0x6]
1000:42af  5e                   POP SI
1000:42b0  c9                   LEAVE
1000:42b1  c3                   RET

; ==== FUNCTION FUN_1000_42b2 entry=1000:42b2 sig=byte * __cdecl16near FUN_1000_42b2(byte * param_1, uint param_2, undefined4 param_3)
1000:42b2  c8060000             ENTER 0x6,0x0
1000:42b6  56                   PUSH SI
1000:42b7  837e0800             CMP word ptr [BP + 0x8],0x0
1000:42bb  750e                 JNZ 0x1000:42cb
1000:42bd  c45e04               LES BX,[BP + 0x4]
1000:42c0  ff4604               INC word ptr [BP + 0x4]
1000:42c3  268a07               MOV AL,byte ptr ES:[BX]
1000:42c6  2ae4                 SUB AH,AH
1000:42c8  894608               MOV word ptr [BP + 0x8],AX
1000:42cb  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:42d0  eb12                 JMP 0x1000:42e4
1000:42d2  c45e04               LES BX,[BP + 0x4]
1000:42d5  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:42d8  268a00               MOV AL,byte ptr ES:[BX + SI]
1000:42db  c45e0a               LES BX,[BP + 0xa]
1000:42de  268800               MOV byte ptr ES:[BX + SI],AL
1000:42e1  ff46fa               INC word ptr [BP + -0x6]
1000:42e4  8b4608               MOV AX,word ptr [BP + 0x8]
1000:42e7  3946fa               CMP word ptr [BP + -0x6],AX
1000:42ea  72e6                 JC 0x1000:42d2
1000:42ec  c45e0a               LES BX,[BP + 0xa]
1000:42ef  8bf0                 MOV SI,AX
1000:42f1  26c60000             MOV byte ptr ES:[BX + SI],0x0
1000:42f5  017604               ADD word ptr [BP + 0x4],SI
1000:42f8  8b4604               MOV AX,word ptr [BP + 0x4]
1000:42fb  8b5606               MOV DX,word ptr [BP + 0x6]
1000:42fe  5e                   POP SI
1000:42ff  c9                   LEAVE
1000:4300  c3                   RET
; undefined 1 bytes at 1000:4301

; ==== FUNCTION FUN_1000_4302 entry=1000:4302 sig=undefined2 __cdecl16near FUN_1000_4302(void)
1000:4302  55                   PUSH BP
1000:4303  8bec                 MOV BP,SP
1000:4305  33c0                 XOR AX,AX
1000:4307  c9                   LEAVE
1000:4308  c3                   RET
; undefined 1 bytes at 1000:4309

; ==== FUNCTION FUN_1000_430a entry=1000:430a sig=int * __cdecl16near FUN_1000_430a(int * param_1, uint param_2, int param_3, int param_4)
1000:430a  c8060000             ENTER 0x6,0x0
1000:430e  c746fa0200           MOV word ptr [BP + -0x6],0x2
1000:4313  8b460a               MOV AX,word ptr [BP + 0xa]
1000:4316  0b4608               OR AX,word ptr [BP + 0x8]
1000:4319  7410                 JZ 0x1000:432b
1000:431b  ff760a               PUSH word ptr [BP + 0xa]
1000:431e  ff7608               PUSH word ptr [BP + 0x8]
1000:4321  9a7800b810           CALLF 0x10b8:0078
1000:4326  40                   INC AX
1000:4327  40                   INC AX
1000:4328  8946fa               MOV word ptr [BP + -0x6],AX
1000:432b  c45e04               LES BX,[BP + 0x4]
1000:432e  26ff37               PUSH word ptr ES:[BX]
1000:4331  ff76fa               PUSH word ptr [BP + -0x6]
1000:4334  90                   NOP
1000:4335  0e                   PUSH CS
1000:4336  e8c9ea               CALL 0x1000:2e02
1000:4339  8946fc               MOV word ptr [BP + -0x4],AX
1000:433c  8956fe               MOV word ptr [BP + -0x2],DX
1000:433f  0bd0                 OR DX,AX
1000:4341  7505                 JNZ 0x1000:4348
1000:4343  33c0                 XOR AX,AX
1000:4345  99                   CWD
1000:4346  c9                   LEAVE
1000:4347  c3                   RET
1000:4348  8b460a               MOV AX,word ptr [BP + 0xa]
1000:434b  0b4608               OR AX,word ptr [BP + 0x8]
1000:434e  7411                 JZ 0x1000:4361
1000:4350  ff76fe               PUSH word ptr [BP + -0x2]
1000:4353  ff76fc               PUSH word ptr [BP + -0x4]
1000:4356  ff760a               PUSH word ptr [BP + 0xa]
1000:4359  ff7608               PUSH word ptr [BP + 0x8]
1000:435c  9a7000b810           CALLF 0x10b8:0070
1000:4361  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:4365  7419                 JZ 0x1000:4380
1000:4367  8b460a               MOV AX,word ptr [BP + 0xa]
1000:436a  0b4608               OR AX,word ptr [BP + 0x8]
1000:436d  7411                 JZ 0x1000:4380
1000:436f  c45e04               LES BX,[BP + 0x4]
1000:4372  26ff37               PUSH word ptr ES:[BX]
1000:4375  ff760a               PUSH word ptr [BP + 0xa]
1000:4378  ff7608               PUSH word ptr [BP + 0x8]
1000:437b  90                   NOP
1000:437c  0e                   PUSH CS
1000:437d  e804eb               CALL 0x1000:2e84
1000:4380  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4383  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:4386  c9                   LEAVE
1000:4387  c3                   RET

; ==== FUNCTION FUN_1000_4388 entry=1000:4388 sig=undefined2 __cdecl16near FUN_1000_4388(void)
1000:4388  55                   PUSH BP
1000:4389  8bec                 MOV BP,SP
1000:438b  ff760c               PUSH word ptr [BP + 0xc]
1000:438e  ff760a               PUSH word ptr [BP + 0xa]
1000:4391  ff7608               PUSH word ptr [BP + 0x8]
1000:4394  1e                   PUSH DS
1000:4395  68d909               PUSH 0x9d9
1000:4398  ff7606               PUSH word ptr [BP + 0x6]
1000:439b  ff7604               PUSH word ptr [BP + 0x4]
1000:439e  9a9801b810           CALLF 0x10b8:0198
1000:43a3  b80100               MOV AX,0x1
1000:43a6  c9                   LEAVE
1000:43a7  c3                   RET

; ==== FUNCTION FUN_1000_43a8 entry=1000:43a8 sig=uint __cdecl16near FUN_1000_43a8(undefined4 param_1, undefined2 param_2)
1000:43a8  c8020000             ENTER 0x2,0x0
1000:43ac  56                   PUSH SI
1000:43ad  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:43b2  eb03                 JMP 0x1000:43b7
1000:43b4  ff46fe               INC word ptr [BP + -0x2]
1000:43b7  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:43ba  c45e04               LES BX,[BP + 0x4]
1000:43bd  2639873c01           CMP word ptr ES:[BX + 0x13c],AX
1000:43c2  7625                 JBE 0x1000:43e9
1000:43c4  ff760a               PUSH word ptr [BP + 0xa]
1000:43c7  ff7608               PUSH word ptr [BP + 0x8]
1000:43ca  8bf0                 MOV SI,AX
1000:43cc  c1e602               SHL SI,0x2
1000:43cf  81c33e01             ADD BX,0x13e
1000:43d3  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:43d7  26ff30               PUSH word ptr ES:[BX + SI]
1000:43da  9aa001b810           CALLF 0x10b8:01a0
1000:43df  0bc0                 OR AX,AX
1000:43e1  75d1                 JNZ 0x1000:43b4
1000:43e3  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:43e6  5e                   POP SI
1000:43e7  c9                   LEAVE
1000:43e8  c3                   RET
1000:43e9  b8ffff               MOV AX,0xffff
1000:43ec  5e                   POP SI
1000:43ed  c9                   LEAVE
1000:43ee  c3                   RET
; undefined 1 bytes at 1000:43ef

; ==== FUNCTION FUN_1000_43f0 entry=1000:43f0 sig=undefined2 __cdecl16near FUN_1000_43f0(undefined2 param_1)
1000:43f0  55                   PUSH BP
1000:43f1  8bec                 MOV BP,SP
1000:43f3  8b4604               MOV AX,word ptr [BP + 0x4]
1000:43f6  a3c609               MOV [0x9c6],AX
1000:43f9  33c0                 XOR AX,AX
1000:43fb  c9                   LEAVE
1000:43fc  c3                   RET
; undefined 1 bytes at 1000:43fd

; ==== FUNCTION FUN_1000_43fe entry=1000:43fe sig=undefined2 __cdecl16near FUN_1000_43fe(void)
1000:43fe  55                   PUSH BP
1000:43ff  8bec                 MOV BP,SP
1000:4401  b80100               MOV AX,0x1
1000:4404  c9                   LEAVE
1000:4405  c3                   RET

; ==== FUNCTION FUN_1000_4406 entry=1000:4406 sig=undefined2 __stdcall16far FUN_1000_4406(void)
1000:4406  8cd8                 MOV AX,DS
1000:4408  90                   NOP
1000:4409  45                   INC BP
1000:440a  55                   PUSH BP
1000:440b  8bec                 MOV BP,SP
1000:440d  1e                   PUSH DS
1000:440e  8ed8                 MOV AX,DS
1000:4410  83ec06               SUB SP,0x6
1000:4413  a1e009               MOV AX,[0x9e0]
1000:4416  8b16e209             MOV DX,word ptr [0x9e2]
1000:441a  8946fa               MOV word ptr [BP + -0x6],AX
1000:441d  8956fc               MOV word ptr [BP + -0x4],DX
1000:4420  0bd0                 OR DX,AX
1000:4422  7505                 JNZ 0x1000:4429
1000:4424  b80100               MOV AX,0x1
1000:4427  eb17                 JMP 0x1000:4440
1000:4429  c45efa               LES BX,[BP + -0x6]
1000:442c  26ffb79100           PUSH word ptr ES:[BX + 0x91]
1000:4431  9a8400b810           CALLF 0x10b8:0084
1000:4436  2bc0                 SUB AX,AX
1000:4438  a3e209               MOV [0x9e2],AX
1000:443b  a3e009               MOV [0x9e0],AX
1000:443e  ebe4                 JMP 0x1000:4424
1000:4440  8d66fe               LEA SP,[BP + -0x2]
1000:4443  1f                   POP DS
1000:4444  5d                   POP BP
1000:4445  4d                   DEC BP
1000:4446  ca0400               RETF 0x4
; undefined 1 bytes at 1000:4449

; ==== FUNCTION FUN_1000_444a entry=1000:444a sig=bool __stdcall16far FUN_1000_444a(undefined2 param_1, undefined2 param_2)
1000:444a  8cd8                 MOV AX,DS
1000:444c  90                   NOP
1000:444d  45                   INC BP
1000:444e  55                   PUSH BP
1000:444f  8bec                 MOV BP,SP
1000:4451  1e                   PUSH DS
1000:4452  8ed8                 MOV AX,DS
1000:4454  83ec08               SUB SP,0x8
1000:4457  680180               PUSH -0x7fff
1000:445a  9a8c00b810           CALLF 0x10b8:008c
1000:445f  ff7608               PUSH word ptr [BP + 0x8]
1000:4462  ff7606               PUSH word ptr [BP + 0x6]
1000:4465  9a8000b810           CALLF 0x10b8:0080
1000:446a  8946fc               MOV word ptr [BP + -0x4],AX
1000:446d  6a00                 PUSH 0x0
1000:446f  9a8c00b810           CALLF 0x10b8:008c
1000:4474  837efc20             CMP word ptr [BP + -0x4],0x20
1000:4478  7d04                 JGE 0x1000:447e
1000:447a  33c0                 XOR AX,AX
1000:447c  eb3a                 JMP 0x1000:44b8
1000:447e  6a01                 PUSH 0x1
1000:4480  689b00               PUSH 0x9b
1000:4483  90                   NOP
1000:4484  0e                   PUSH CS
1000:4485  e87ae9               CALL 0x1000:2e02
1000:4488  8946f8               MOV word ptr [BP + -0x8],AX
1000:448b  8956fa               MOV word ptr [BP + -0x6],DX
1000:448e  52                   PUSH DX
1000:448f  50                   PUSH AX
1000:4490  ff7608               PUSH word ptr [BP + 0x8]
1000:4493  ff7606               PUSH word ptr [BP + 0x6]
1000:4496  9a7000b810           CALLF 0x10b8:0070
1000:449b  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:449e  c45ef8               LES BX,[BP + -0x8]
1000:44a1  2689879100           MOV word ptr ES:[BX + 0x91],AX
1000:44a6  26c78793000000       MOV word ptr ES:[BX + 0x93],0x0
1000:44ad  891ee009             MOV word ptr [0x9e0],BX
1000:44b1  8c06e209             MOV word ptr [0x9e2],ES
1000:44b5  b80100               MOV AX,0x1
1000:44b8  8d66fe               LEA SP,[BP + -0x2]
1000:44bb  1f                   POP DS
1000:44bc  5d                   POP BP
1000:44bd  4d                   DEC BP
1000:44be  ca0400               RETF 0x4
; undefined 1 bytes at 1000:44c1

; ==== FUNCTION FUN_1000_44c2 entry=1000:44c2 sig=undefined2 __stdcall16far FUN_1000_44c2(void)
1000:44c2  8cd8                 MOV AX,DS
1000:44c4  90                   NOP
1000:44c5  45                   INC BP
1000:44c6  55                   PUSH BP
1000:44c7  8bec                 MOV BP,SP
1000:44c9  1e                   PUSH DS
1000:44ca  8ed8                 MOV AX,DS
1000:44cc  83ec06               SUB SP,0x6
1000:44cf  a1e009               MOV AX,[0x9e0]
1000:44d2  8b16e209             MOV DX,word ptr [0x9e2]
1000:44d6  8946fa               MOV word ptr [BP + -0x6],AX
1000:44d9  8956fc               MOV word ptr [BP + -0x4],DX
1000:44dc  0bd0                 OR DX,AX
1000:44de  7504                 JNZ 0x1000:44e4
1000:44e0  33c0                 XOR AX,AX
1000:44e2  eb08                 JMP 0x1000:44ec
1000:44e4  c45efa               LES BX,[BP + -0x6]
1000:44e7  268b879100           MOV AX,word ptr ES:[BX + 0x91]
1000:44ec  8d66fe               LEA SP,[BP + -0x2]
1000:44ef  1f                   POP DS
1000:44f0  5d                   POP BP
1000:44f1  4d                   DEC BP
1000:44f2  ca0400               RETF 0x4
; undefined 1 bytes at 1000:44f5

; ==== FUNCTION FUN_1000_44f6 entry=1000:44f6 sig=int * __stdcall16far FUN_1000_44f6(int param_1, int param_2, int param_3, int param_4)
1000:44f6  8cd8                 MOV AX,DS
1000:44f8  90                   NOP
1000:44f9  45                   INC BP
1000:44fa  55                   PUSH BP
1000:44fb  8bec                 MOV BP,SP
1000:44fd  1e                   PUSH DS
1000:44fe  8ed8                 MOV AX,DS
1000:4500  83ec0a               SUB SP,0xa
1000:4503  56                   PUSH SI
1000:4504  8b460c               MOV AX,word ptr [BP + 0xc]
1000:4507  050900               ADD AX,0x9
1000:450a  c1e002               SHL AX,0x2
1000:450d  6bc80a               IMUL CX,AX,0xa
1000:4510  51                   PUSH CX
1000:4511  680310               PUSH 0x1003
1000:4514  8bf0                 MOV SI,AX
1000:4516  90                   NOP
1000:4517  0e                   PUSH CS
1000:4518  e8a5e9               CALL 0x1000:2ec0
1000:451b  8946fa               MOV word ptr [BP + -0x6],AX
1000:451e  50                   PUSH AX
1000:451f  56                   PUSH SI
1000:4520  90                   NOP
1000:4521  0e                   PUSH CS
1000:4522  e8dde8               CALL 0x1000:2e02
1000:4525  8946f6               MOV word ptr [BP + -0xa],AX
1000:4528  8956f8               MOV word ptr [BP + -0x8],DX
1000:452b  0bd0                 OR DX,AX
1000:452d  7505                 JNZ 0x1000:4534
1000:452f  33c0                 XOR AX,AX
1000:4531  99                   CWD
1000:4532  eb39                 JMP 0x1000:456d
1000:4534  8b460c               MOV AX,word ptr [BP + 0xc]
1000:4537  c45ef6               LES BX,[BP + -0xa]
1000:453a  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:453e  2bc0                 SUB AX,AX
1000:4540  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:4544  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:4548  8b460a               MOV AX,word ptr [BP + 0xa]
1000:454b  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:454f  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4552  268907               MOV word ptr ES:[BX],AX
1000:4555  8b4606               MOV AX,word ptr [BP + 0x6]
1000:4558  8b5608               MOV DX,word ptr [BP + 0x8]
1000:455b  2689470a             MOV word ptr ES:[BX + 0xa],AX
1000:455f  2689570c             MOV word ptr ES:[BX + 0xc],DX
1000:4563  26c7470e0000         MOV word ptr ES:[BX + 0xe],0x0
1000:4569  8bc3                 MOV AX,BX
1000:456b  8cc2                 MOV DX,ES
1000:456d  5e                   POP SI
1000:456e  8d66fe               LEA SP,[BP + -0x2]
1000:4571  1f                   POP DS
1000:4572  5d                   POP BP
1000:4573  4d                   DEC BP
1000:4574  ca0800               RETF 0x8
; undefined 1 bytes at 1000:4577

; ==== FUNCTION FUN_1000_4578 entry=1000:4578 sig=int * __stdcall16far FUN_1000_4578(int param_1, int param_2, int param_3, int param_4, int param_5)
1000:4578  8cd8                 MOV AX,DS
1000:457a  90                   NOP
1000:457b  45                   INC BP
1000:457c  55                   PUSH BP
1000:457d  8bec                 MOV BP,SP
1000:457f  1e                   PUSH DS
1000:4580  8ed8                 MOV AX,DS
1000:4582  83ec08               SUB SP,0x8
1000:4585  8b460e               MOV AX,word ptr [BP + 0xe]
1000:4588  050900               ADD AX,0x9
1000:458b  c1e002               SHL AX,0x2
1000:458e  837e06ff             CMP word ptr [BP + 0x6],-0x1
1000:4592  7505                 JNZ 0x1000:4599
1000:4594  33c0                 XOR AX,AX
1000:4596  99                   CWD
1000:4597  eb4c                 JMP 0x1000:45e5
1000:4599  ff7606               PUSH word ptr [BP + 0x6]
1000:459c  50                   PUSH AX
1000:459d  90                   NOP
1000:459e  0e                   PUSH CS
1000:459f  e860e8               CALL 0x1000:2e02
1000:45a2  8946f8               MOV word ptr [BP + -0x8],AX
1000:45a5  8956fa               MOV word ptr [BP + -0x6],DX
1000:45a8  0bd0                 OR DX,AX
1000:45aa  74e8                 JZ 0x1000:4594
1000:45ac  8b460e               MOV AX,word ptr [BP + 0xe]
1000:45af  c45ef8               LES BX,[BP + -0x8]
1000:45b2  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:45b6  2bc0                 SUB AX,AX
1000:45b8  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:45bc  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:45c0  8b460c               MOV AX,word ptr [BP + 0xc]
1000:45c3  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:45c7  8b4606               MOV AX,word ptr [BP + 0x6]
1000:45ca  268907               MOV word ptr ES:[BX],AX
1000:45cd  8b4608               MOV AX,word ptr [BP + 0x8]
1000:45d0  8b560a               MOV DX,word ptr [BP + 0xa]
1000:45d3  2689470a             MOV word ptr ES:[BX + 0xa],AX
1000:45d7  2689570c             MOV word ptr ES:[BX + 0xc],DX
1000:45db  26c7470e0100         MOV word ptr ES:[BX + 0xe],0x1
1000:45e1  8bc3                 MOV AX,BX
1000:45e3  8cc2                 MOV DX,ES
1000:45e5  8d66fe               LEA SP,[BP + -0x2]
1000:45e8  1f                   POP DS
1000:45e9  5d                   POP BP
1000:45ea  4d                   DEC BP
1000:45eb  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_45ee entry=1000:45ee sig=undefined2 __stdcall16far FUN_1000_45ee(undefined4 param_1)
1000:45ee  8cd8                 MOV AX,DS
1000:45f0  90                   NOP
1000:45f1  45                   INC BP
1000:45f2  55                   PUSH BP
1000:45f3  8bec                 MOV BP,SP
1000:45f5  1e                   PUSH DS
1000:45f6  8ed8                 MOV AX,DS
1000:45f8  83ec0e               SUB SP,0xe
1000:45fb  56                   PUSH SI
1000:45fc  8b4608               MOV AX,word ptr [BP + 0x8]
1000:45ff  0b4606               OR AX,word ptr [BP + 0x6]
1000:4602  7505                 JNZ 0x1000:4609
1000:4604  33c0                 XOR AX,AX
1000:4606  e98300               JMP 0x1000:468c
1000:4609  c45e06               LES BX,[BP + 0x6]
1000:460c  268b07               MOV AX,word ptr ES:[BX]
1000:460f  8946fc               MOV word ptr [BP + -0x4],AX
1000:4612  26837f0e00           CMP word ptr ES:[BX + 0xe],0x0
1000:4617  7508                 JNZ 0x1000:4621
1000:4619  50                   PUSH AX
1000:461a  90                   NOP
1000:461b  0e                   PUSH CS
1000:461c  e8b7e8               CALL 0x1000:2ed6
1000:461f  eb68                 JMP 0x1000:4689
1000:4621  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:4626  eb03                 JMP 0x1000:462b
1000:4628  ff46fa               INC word ptr [BP + -0x6]
1000:462b  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:462e  c45e06               LES BX,[BP + 0x6]
1000:4631  26394708             CMP word ptr ES:[BX + 0x8],AX
1000:4635  7648                 JBE 0x1000:467f
1000:4637  8bf0                 MOV SI,AX
1000:4639  c1e602               SHL SI,0x2
1000:463c  83c31c               ADD BX,0x1c
1000:463f  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4642  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4646  8946f6               MOV word ptr [BP + -0xa],AX
1000:4649  8956f8               MOV word ptr [BP + -0x8],DX
1000:464c  8946f2               MOV word ptr [BP + -0xe],AX
1000:464f  8956f4               MOV word ptr [BP + -0xc],DX
1000:4652  8bc2                 MOV AX,DX
1000:4654  0b46f6               OR AX,word ptr [BP + -0xa]
1000:4657  74cf                 JZ 0x1000:4628
1000:4659  c45ef6               LES BX,[BP + -0xa]
1000:465c  268b07               MOV AX,word ptr ES:[BX]
1000:465f  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:4663  8946f6               MOV word ptr [BP + -0xa],AX
1000:4666  8956f8               MOV word ptr [BP + -0x8],DX
1000:4669  ff76fc               PUSH word ptr [BP + -0x4]
1000:466c  ff76f4               PUSH word ptr [BP + -0xc]
1000:466f  ff76f2               PUSH word ptr [BP + -0xe]
1000:4672  90                   NOP
1000:4673  0e                   PUSH CS
1000:4674  e80de8               CALL 0x1000:2e84
1000:4677  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:467a  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:467d  ebcd                 JMP 0x1000:464c
1000:467f  ff76fc               PUSH word ptr [BP + -0x4]
1000:4682  06                   PUSH ES
1000:4683  53                   PUSH BX
1000:4684  90                   NOP
1000:4685  0e                   PUSH CS
1000:4686  e8fbe7               CALL 0x1000:2e84
1000:4689  b80100               MOV AX,0x1
1000:468c  5e                   POP SI
1000:468d  8d66fe               LEA SP,[BP + -0x2]
1000:4690  1f                   POP DS
1000:4691  5d                   POP BP
1000:4692  4d                   DEC BP
1000:4693  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_4696 entry=1000:4696 sig=undefined2 __stdcall16far FUN_1000_4696(undefined2 * param_1, byte * param_2, undefined4 param_3)
1000:4696  8cd8                 MOV AX,DS
1000:4698  90                   NOP
1000:4699  45                   INC BP
1000:469a  55                   PUSH BP
1000:469b  8bec                 MOV BP,SP
1000:469d  1e                   PUSH DS
1000:469e  8ed8                 MOV AX,DS
1000:46a0  83ec18               SUB SP,0x18
1000:46a3  56                   PUSH SI
1000:46a4  8b4610               MOV AX,word ptr [BP + 0x10]
1000:46a7  0b460e               OR AX,word ptr [BP + 0xe]
1000:46aa  7505                 JNZ 0x1000:46b1
1000:46ac  33c0                 XOR AX,AX
1000:46ae  e9e400               JMP 0x1000:4795
1000:46b1  c45e0a               LES BX,[BP + 0xa]
1000:46b4  268a07               MOV AL,byte ptr ES:[BX]
1000:46b7  98                   CBW
1000:46b8  8946fc               MOV word ptr [BP + -0x4],AX
1000:46bb  8d4701               LEA AX,[BX + 0x1]
1000:46be  8946f8               MOV word ptr [BP + -0x8],AX
1000:46c1  eb0a                 JMP 0x1000:46cd
1000:46c3  268a07               MOV AL,byte ptr ES:[BX]
1000:46c6  98                   CBW
1000:46c7  0146fc               ADD word ptr [BP + -0x4],AX
1000:46ca  ff46f8               INC word ptr [BP + -0x8]
1000:46cd  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:46d0  26803f00             CMP byte ptr ES:[BX],0x0
1000:46d4  75ed                 JNZ 0x1000:46c3
1000:46d6  c45e0e               LES BX,[BP + 0xe]
1000:46d9  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:46dc  2bd2                 SUB DX,DX
1000:46de  26f77708             DIV word ptr ES:[BX + 0x8]
1000:46e2  8956fc               MOV word ptr [BP + -0x4],DX
1000:46e5  8bf2                 MOV SI,DX
1000:46e7  c1e602               SHL SI,0x2
1000:46ea  268b401e             MOV AX,word ptr ES:[BX + SI + 0x1e]
1000:46ee  260b401c             OR AX,word ptr ES:[BX + SI + 0x1c]
1000:46f2  74b8                 JZ 0x1000:46ac
1000:46f4  268b401c             MOV AX,word ptr ES:[BX + SI + 0x1c]
1000:46f8  268b501e             MOV DX,word ptr ES:[BX + SI + 0x1e]
1000:46fc  8946ec               MOV word ptr [BP + -0x14],AX
1000:46ff  8956ee               MOV word ptr [BP + -0x12],DX
1000:4702  8bc2                 MOV AX,DX
1000:4704  0b46ec               OR AX,word ptr [BP + -0x14]
1000:4707  74a3                 JZ 0x1000:46ac
1000:4709  c45eec               LES BX,[BP + -0x14]
1000:470c  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:4710  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:4714  8946f4               MOV word ptr [BP + -0xc],AX
1000:4717  8956f6               MOV word ptr [BP + -0xa],DX
1000:471a  8b460a               MOV AX,word ptr [BP + 0xa]
1000:471d  8b560c               MOV DX,word ptr [BP + 0xc]
1000:4720  8946f0               MOV word ptr [BP + -0x10],AX
1000:4723  8956f2               MOV word ptr [BP + -0xe],DX
1000:4726  c746ea0100           MOV word ptr [BP + -0x16],0x1
1000:472b  eb06                 JMP 0x1000:4733
1000:472d  ff46f4               INC word ptr [BP + -0xc]
1000:4730  ff46f0               INC word ptr [BP + -0x10]
1000:4733  c45ef4               LES BX,[BP + -0xc]
1000:4736  268a07               MOV AL,byte ptr ES:[BX]
1000:4739  c45ef0               LES BX,[BP + -0x10]
1000:473c  263807               CMP byte ptr ES:[BX],AL
1000:473f  750c                 JNZ 0x1000:474d
1000:4741  0ac0                 OR AL,AL
1000:4743  75e8                 JNZ 0x1000:472d
1000:4745  33c0                 XOR AX,AX
1000:4747  8946e8               MOV word ptr [BP + -0x18],AX
1000:474a  8946ea               MOV word ptr [BP + -0x16],AX
1000:474d  837eea00             CMP word ptr [BP + -0x16],0x0
1000:4751  7415                 JZ 0x1000:4768
1000:4753  c45ef4               LES BX,[BP + -0xc]
1000:4756  268a07               MOV AL,byte ptr ES:[BX]
1000:4759  2ae4                 SUB AH,AH
1000:475b  c45ef0               LES BX,[BP + -0x10]
1000:475e  268a0f               MOV CL,byte ptr ES:[BX]
1000:4761  2aed                 SUB CH,CH
1000:4763  2bc1                 SUB AX,CX
1000:4765  8946e8               MOV word ptr [BP + -0x18],AX
1000:4768  837ee800             CMP word ptr [BP + -0x18],0x0
1000:476c  751a                 JNZ 0x1000:4788
1000:476e  c45eec               LES BX,[BP + -0x14]
1000:4771  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:4775  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:4779  c45e06               LES BX,[BP + 0x6]
1000:477c  268907               MOV word ptr ES:[BX],AX
1000:477f  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:4783  b80100               MOV AX,0x1
1000:4786  eb0d                 JMP 0x1000:4795
1000:4788  c45eec               LES BX,[BP + -0x14]
1000:478b  268b07               MOV AX,word ptr ES:[BX]
1000:478e  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:4792  e967ff               JMP 0x1000:46fc
1000:4795  5e                   POP SI
1000:4796  8d66fe               LEA SP,[BP + -0x2]
1000:4799  1f                   POP DS
1000:479a  5d                   POP BP
1000:479b  4d                   DEC BP
1000:479c  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:479f

; ==== FUNCTION FUN_1000_47a0 entry=1000:47a0 sig=undefined2 __stdcall16far FUN_1000_47a0(int param_1, int param_2, int param_3, undefined2 param_4, int param_5, int * param_6)
1000:47a0  8cd8                 MOV AX,DS
1000:47a2  90                   NOP
1000:47a3  45                   INC BP
1000:47a4  55                   PUSH BP
1000:47a5  8bec                 MOV BP,SP
1000:47a7  1e                   PUSH DS
1000:47a8  8ed8                 MOV AX,DS
1000:47aa  83ec14               SUB SP,0x14
1000:47ad  56                   PUSH SI
1000:47ae  8b4612               MOV AX,word ptr [BP + 0x12]
1000:47b1  0b4610               OR AX,word ptr [BP + 0x10]
1000:47b4  7506                 JNZ 0x1000:47bc
1000:47b6  b8fdff               MOV AX,0xfffd
1000:47b9  e93f01               JMP 0x1000:48fb
1000:47bc  c45e10               LES BX,[BP + 0x10]
1000:47bf  26ff7708             PUSH word ptr ES:[BX + 0x8]
1000:47c3  ff760e               PUSH word ptr [BP + 0xe]
1000:47c6  ff760c               PUSH word ptr [BP + 0xc]
1000:47c9  e86e06               CALL 0x1000:4e3a
1000:47cc  83c406               ADD SP,0x6
1000:47cf  8946fc               MOV word ptr [BP + -0x4],AX
1000:47d2  c45e10               LES BX,[BP + 0x10]
1000:47d5  268b07               MOV AX,word ptr ES:[BX]
1000:47d8  8946f0               MOV word ptr [BP + -0x10],AX
1000:47db  2bc0                 SUB AX,AX
1000:47dd  8946f8               MOV word ptr [BP + -0x8],AX
1000:47e0  8946f6               MOV word ptr [BP + -0xa],AX
1000:47e3  83c31c               ADD BX,0x1c
1000:47e6  8b76fc               MOV SI,word ptr [BP + -0x4]
1000:47e9  c1e602               SHL SI,0x2
1000:47ec  268b4002             MOV AX,word ptr ES:[BX + SI + 0x2]
1000:47f0  260b00               OR AX,word ptr ES:[BX + SI]
1000:47f3  742e                 JZ 0x1000:4823
1000:47f5  268b00               MOV AX,word ptr ES:[BX + SI]
1000:47f8  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:47fc  8946f6               MOV word ptr [BP + -0xa],AX
1000:47ff  8956f8               MOV word ptr [BP + -0x8],DX
1000:4802  8bc2                 MOV AX,DX
1000:4804  0b46f6               OR AX,word ptr [BP + -0xa]
1000:4807  741a                 JZ 0x1000:4823
1000:4809  c45ef6               LES BX,[BP + -0xa]
1000:480c  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:4810  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:4814  ff760e               PUSH word ptr [BP + 0xe]
1000:4817  ff760c               PUSH word ptr [BP + 0xc]
1000:481a  9a9c01b810           CALLF 0x10b8:019c
1000:481f  0bc0                 OR AX,AX
1000:4821  7521                 JNZ 0x1000:4844
1000:4823  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4826  0b46f6               OR AX,word ptr [BP + -0xa]
1000:4829  7403                 JZ 0x1000:482e
1000:482b  e9af00               JMP 0x1000:48dd
1000:482e  ff76f0               PUSH word ptr [BP + -0x10]
1000:4831  6a0c                 PUSH 0xc
1000:4833  90                   NOP
1000:4834  0e                   PUSH CS
1000:4835  e8cae5               CALL 0x1000:2e02
1000:4838  8946f2               MOV word ptr [BP + -0xe],AX
1000:483b  8956f4               MOV word ptr [BP + -0xc],DX
1000:483e  0bd0                 OR DX,AX
1000:4840  750e                 JNZ 0x1000:4850
1000:4842  eb2b                 JMP 0x1000:486f
1000:4844  c45ef6               LES BX,[BP + -0xa]
1000:4847  268b07               MOV AX,word ptr ES:[BX]
1000:484a  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:484e  ebac                 JMP 0x1000:47fc
1000:4850  ff76f0               PUSH word ptr [BP + -0x10]
1000:4853  ff760e               PUSH word ptr [BP + 0xe]
1000:4856  ff760c               PUSH word ptr [BP + 0xc]
1000:4859  9a7800b810           CALLF 0x10b8:0078
1000:485e  40                   INC AX
1000:485f  50                   PUSH AX
1000:4860  90                   NOP
1000:4861  0e                   PUSH CS
1000:4862  e89de5               CALL 0x1000:2e02
1000:4865  8946ec               MOV word ptr [BP + -0x14],AX
1000:4868  8956ee               MOV word ptr [BP + -0x12],DX
1000:486b  0bd0                 OR DX,AX
1000:486d  7506                 JNZ 0x1000:4875
1000:486f  b8ffff               MOV AX,0xffff
1000:4872  e98600               JMP 0x1000:48fb
1000:4875  ff76ee               PUSH word ptr [BP + -0x12]
1000:4878  50                   PUSH AX
1000:4879  ff760e               PUSH word ptr [BP + 0xe]
1000:487c  ff760c               PUSH word ptr [BP + 0xc]
1000:487f  9a7000b810           CALLF 0x10b8:0070
1000:4884  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:4887  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:488a  c45ef2               LES BX,[BP + -0xe]
1000:488d  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:4891  26895706             MOV word ptr ES:[BX + 0x6],DX
1000:4895  8b4608               MOV AX,word ptr [BP + 0x8]
1000:4898  8b560a               MOV DX,word ptr [BP + 0xa]
1000:489b  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:489f  2689570a             MOV word ptr ES:[BX + 0xa],DX
1000:48a3  c45e10               LES BX,[BP + 0x10]
1000:48a6  83c31c               ADD BX,0x1c
1000:48a9  8b76fc               MOV SI,word ptr [BP + -0x4]
1000:48ac  c1e602               SHL SI,0x2
1000:48af  268b00               MOV AX,word ptr ES:[BX + SI]
1000:48b2  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:48b6  c45ef2               LES BX,[BP + -0xe]
1000:48b9  268907               MOV word ptr ES:[BX],AX
1000:48bc  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:48c0  c45e10               LES BX,[BP + 0x10]
1000:48c3  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:48c6  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:48c9  2689401c             MOV word ptr ES:[BX + SI + 0x1c],AX
1000:48cd  2689501e             MOV word ptr ES:[BX + SI + 0x1e],DX
1000:48d1  2683470201           ADD word ptr ES:[BX + 0x2],0x1
1000:48d6  2683570400           ADC word ptr ES:[BX + 0x4],0x0
1000:48db  eb1c                 JMP 0x1000:48f9
1000:48dd  837e0600             CMP word ptr [BP + 0x6],0x0
1000:48e1  7505                 JNZ 0x1000:48e8
1000:48e3  b8feff               MOV AX,0xfffe
1000:48e6  eb13                 JMP 0x1000:48fb
1000:48e8  8b4608               MOV AX,word ptr [BP + 0x8]
1000:48eb  8b560a               MOV DX,word ptr [BP + 0xa]
1000:48ee  c45ef6               LES BX,[BP + -0xa]
1000:48f1  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:48f5  2689570a             MOV word ptr ES:[BX + 0xa],DX
1000:48f9  33c0                 XOR AX,AX
1000:48fb  5e                   POP SI
1000:48fc  8d66fe               LEA SP,[BP + -0x2]
1000:48ff  1f                   POP DS
1000:4900  5d                   POP BP
1000:4901  4d                   DEC BP
1000:4902  ca0e00               RETF 0xe
; undefined 1 bytes at 1000:4905

; ==== FUNCTION FUN_1000_4906 entry=1000:4906 sig=undefined2 __stdcall16far FUN_1000_4906(byte * param_1, undefined4 param_2)
1000:4906  8cd8                 MOV AX,DS
1000:4908  90                   NOP
1000:4909  45                   INC BP
1000:490a  55                   PUSH BP
1000:490b  8bec                 MOV BP,SP
1000:490d  1e                   PUSH DS
1000:490e  8ed8                 MOV AX,DS
1000:4910  83ec1e               SUB SP,0x1e
1000:4913  56                   PUSH SI
1000:4914  8b460c               MOV AX,word ptr [BP + 0xc]
1000:4917  0b460a               OR AX,word ptr [BP + 0xa]
1000:491a  7505                 JNZ 0x1000:4921
1000:491c  33c0                 XOR AX,AX
1000:491e  e97b01               JMP 0x1000:4a9c
1000:4921  c45e06               LES BX,[BP + 0x6]
1000:4924  268a07               MOV AL,byte ptr ES:[BX]
1000:4927  98                   CBW
1000:4928  8946fc               MOV word ptr [BP + -0x4],AX
1000:492b  8d4701               LEA AX,[BX + 0x1]
1000:492e  8946ee               MOV word ptr [BP + -0x12],AX
1000:4931  eb0a                 JMP 0x1000:493d
1000:4933  268a07               MOV AL,byte ptr ES:[BX]
1000:4936  98                   CBW
1000:4937  0146fc               ADD word ptr [BP + -0x4],AX
1000:493a  ff46ee               INC word ptr [BP + -0x12]
1000:493d  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:4940  26803f00             CMP byte ptr ES:[BX],0x0
1000:4944  75ed                 JNZ 0x1000:4933
1000:4946  c45e0a               LES BX,[BP + 0xa]
1000:4949  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:494c  2bd2                 SUB DX,DX
1000:494e  26f77708             DIV word ptr ES:[BX + 0x8]
1000:4952  8956fc               MOV word ptr [BP + -0x4],DX
1000:4955  268b07               MOV AX,word ptr ES:[BX]
1000:4958  8946f2               MOV word ptr [BP + -0xe],AX
1000:495b  83c31c               ADD BX,0x1c
1000:495e  8bf2                 MOV SI,DX
1000:4960  c1e602               SHL SI,0x2
1000:4963  268b4002             MOV AX,word ptr ES:[BX + SI + 0x2]
1000:4967  260b00               OR AX,word ptr ES:[BX + SI]
1000:496a  74b0                 JZ 0x1000:491c
1000:496c  2bc0                 SUB AX,AX
1000:496e  8946f6               MOV word ptr [BP + -0xa],AX
1000:4971  8946f4               MOV word ptr [BP + -0xc],AX
1000:4974  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4977  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:497b  8946f8               MOV word ptr [BP + -0x8],AX
1000:497e  8956fa               MOV word ptr [BP + -0x6],DX
1000:4981  8bc2                 MOV AX,DX
1000:4983  0b46f8               OR AX,word ptr [BP + -0x8]
1000:4986  7494                 JZ 0x1000:491c
1000:4988  c45ef8               LES BX,[BP + -0x8]
1000:498b  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:498f  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:4993  8946ea               MOV word ptr [BP + -0x16],AX
1000:4996  8956ec               MOV word ptr [BP + -0x14],DX
1000:4999  8b4606               MOV AX,word ptr [BP + 0x6]
1000:499c  8b5608               MOV DX,word ptr [BP + 0x8]
1000:499f  8946e6               MOV word ptr [BP + -0x1a],AX
1000:49a2  8956e8               MOV word ptr [BP + -0x18],DX
1000:49a5  c746e40100           MOV word ptr [BP + -0x1c],0x1
1000:49aa  eb06                 JMP 0x1000:49b2
1000:49ac  ff46ea               INC word ptr [BP + -0x16]
1000:49af  ff46e6               INC word ptr [BP + -0x1a]
1000:49b2  c45eea               LES BX,[BP + -0x16]
1000:49b5  268a07               MOV AL,byte ptr ES:[BX]
1000:49b8  c45ee6               LES BX,[BP + -0x1a]
1000:49bb  263807               CMP byte ptr ES:[BX],AL
1000:49be  750c                 JNZ 0x1000:49cc
1000:49c0  0ac0                 OR AL,AL
1000:49c2  75e8                 JNZ 0x1000:49ac
1000:49c4  33c0                 XOR AX,AX
1000:49c6  8946e2               MOV word ptr [BP + -0x1e],AX
1000:49c9  8946e4               MOV word ptr [BP + -0x1c],AX
1000:49cc  837ee400             CMP word ptr [BP + -0x1c],0x0
1000:49d0  7415                 JZ 0x1000:49e7
1000:49d2  c45eea               LES BX,[BP + -0x16]
1000:49d5  268a07               MOV AL,byte ptr ES:[BX]
1000:49d8  2ae4                 SUB AH,AH
1000:49da  c45ee6               LES BX,[BP + -0x1a]
1000:49dd  268a0f               MOV CL,byte ptr ES:[BX]
1000:49e0  2aed                 SUB CH,CH
1000:49e2  2bc1                 SUB AX,CX
1000:49e4  8946e2               MOV word ptr [BP + -0x1e],AX
1000:49e7  837ee200             CMP word ptr [BP + -0x1e],0x0
1000:49eb  7403                 JZ 0x1000:49f0
1000:49ed  e99900               JMP 0x1000:4a89
1000:49f0  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:49f3  0b46f4               OR AX,word ptr [BP + -0xc]
1000:49f6  7416                 JZ 0x1000:4a0e
1000:49f8  c45ef8               LES BX,[BP + -0x8]
1000:49fb  268b07               MOV AX,word ptr ES:[BX]
1000:49fe  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:4a02  c45ef4               LES BX,[BP + -0xc]
1000:4a05  268907               MOV word ptr ES:[BX],AX
1000:4a08  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:4a0c  eb1b                 JMP 0x1000:4a29
1000:4a0e  c45ef8               LES BX,[BP + -0x8]
1000:4a11  268b07               MOV AX,word ptr ES:[BX]
1000:4a14  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:4a18  8b76fc               MOV SI,word ptr [BP + -0x4]
1000:4a1b  c1e602               SHL SI,0x2
1000:4a1e  c45e0a               LES BX,[BP + 0xa]
1000:4a21  2689401c             MOV word ptr ES:[BX + SI + 0x1c],AX
1000:4a25  2689501e             MOV word ptr ES:[BX + SI + 0x1e],DX
1000:4a29  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4a2c  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:4a2f  c45e0a               LES BX,[BP + 0xa]
1000:4a32  26394716             CMP word ptr ES:[BX + 0x16],AX
1000:4a36  751e                 JNZ 0x1000:4a56
1000:4a38  26395718             CMP word ptr ES:[BX + 0x18],DX
1000:4a3c  7518                 JNZ 0x1000:4a56
1000:4a3e  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:4a42  268b5712             MOV DX,word ptr ES:[BX + 0x12]
1000:4a46  26894716             MOV word ptr ES:[BX + 0x16],AX
1000:4a4a  26895718             MOV word ptr ES:[BX + 0x18],DX
1000:4a4e  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:4a52  2689471a             MOV word ptr ES:[BX + 0x1a],AX
1000:4a56  ff76f2               PUSH word ptr [BP + -0xe]
1000:4a59  c45ef8               LES BX,[BP + -0x8]
1000:4a5c  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:4a60  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:4a64  90                   NOP
1000:4a65  0e                   PUSH CS
1000:4a66  e81be4               CALL 0x1000:2e84
1000:4a69  ff76f2               PUSH word ptr [BP + -0xe]
1000:4a6c  ff76fa               PUSH word ptr [BP + -0x6]
1000:4a6f  ff76f8               PUSH word ptr [BP + -0x8]
1000:4a72  90                   NOP
1000:4a73  0e                   PUSH CS
1000:4a74  e80de4               CALL 0x1000:2e84
1000:4a77  c45e0a               LES BX,[BP + 0xa]
1000:4a7a  26836f0201           SUB word ptr ES:[BX + 0x2],0x1
1000:4a7f  26835f0400           SBB word ptr ES:[BX + 0x4],0x0
1000:4a84  b80100               MOV AX,0x1
1000:4a87  eb13                 JMP 0x1000:4a9c
1000:4a89  c45ef8               LES BX,[BP + -0x8]
1000:4a8c  895ef4               MOV word ptr [BP + -0xc],BX
1000:4a8f  8c46f6               MOV word ptr [BP + -0xa],ES
1000:4a92  268b07               MOV AX,word ptr ES:[BX]
1000:4a95  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:4a99  e9dffe               JMP 0x1000:497b
1000:4a9c  5e                   POP SI
1000:4a9d  8d66fe               LEA SP,[BP + -0x2]
1000:4aa0  1f                   POP DS
1000:4aa1  5d                   POP BP
1000:4aa2  4d                   DEC BP
1000:4aa3  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_4aa6 entry=1000:4aa6 sig=undefined4 __stdcall16far FUN_1000_4aa6(int param_1, undefined4 param_2)
1000:4aa6  8cd8                 MOV AX,DS
1000:4aa8  90                   NOP
1000:4aa9  45                   INC BP
1000:4aaa  55                   PUSH BP
1000:4aab  8bec                 MOV BP,SP
1000:4aad  1e                   PUSH DS
1000:4aae  8ed8                 MOV AX,DS
1000:4ab0  83ec0c               SUB SP,0xc
1000:4ab3  56                   PUSH SI
1000:4ab4  8b460a               MOV AX,word ptr [BP + 0xa]
1000:4ab7  0b4608               OR AX,word ptr [BP + 0x8]
1000:4aba  7506                 JNZ 0x1000:4ac2
1000:4abc  33c0                 XOR AX,AX
1000:4abe  99                   CWD
1000:4abf  e9cb00               JMP 0x1000:4b8d
1000:4ac2  33c0                 XOR AX,AX
1000:4ac4  8946fc               MOV word ptr [BP + -0x4],AX
1000:4ac7  8946fa               MOV word ptr [BP + -0x6],AX
1000:4aca  8b4606               MOV AX,word ptr [BP + 0x6]
1000:4acd  48                   DEC AX
1000:4ace  7503                 JNZ 0x1000:4ad3
1000:4ad0  e9a400               JMP 0x1000:4b77
1000:4ad3  48                   DEC AX
1000:4ad4  743c                 JZ 0x1000:4b12
1000:4ad6  48                   DEC AX
1000:4ad7  7408                 JZ 0x1000:4ae1
1000:4ad9  48                   DEC AX
1000:4ada  7503                 JNZ 0x1000:4adf
1000:4adc  e9a500               JMP 0x1000:4b84
1000:4adf  ebdb                 JMP 0x1000:4abc
1000:4ae1  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:4ae6  eb17                 JMP 0x1000:4aff
1000:4ae8  8bf0                 MOV SI,AX
1000:4aea  c1e602               SHL SI,0x2
1000:4aed  83c31c               ADD BX,0x1c
1000:4af0  268b4002             MOV AX,word ptr ES:[BX + SI + 0x2]
1000:4af4  260b00               OR AX,word ptr ES:[BX + SI]
1000:4af7  7403                 JZ 0x1000:4afc
1000:4af9  ff46fc               INC word ptr [BP + -0x4]
1000:4afc  ff46f8               INC word ptr [BP + -0x8]
1000:4aff  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4b02  c45e08               LES BX,[BP + 0x8]
1000:4b05  26394708             CMP word ptr ES:[BX + 0x8],AX
1000:4b09  77dd                 JA 0x1000:4ae8
1000:4b0b  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4b0e  2bd2                 SUB DX,DX
1000:4b10  eb7b                 JMP 0x1000:4b8d
1000:4b12  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:4b17  eb0e                 JMP 0x1000:4b27
1000:4b19  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4b1c  3946fa               CMP word ptr [BP + -0x6],AX
1000:4b1f  7303                 JNC 0x1000:4b24
1000:4b21  8946fa               MOV word ptr [BP + -0x6],AX
1000:4b24  ff46f8               INC word ptr [BP + -0x8]
1000:4b27  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4b2a  c45e08               LES BX,[BP + 0x8]
1000:4b2d  26394708             CMP word ptr ES:[BX + 0x8],AX
1000:4b31  763f                 JBE 0x1000:4b72
1000:4b33  8bf0                 MOV SI,AX
1000:4b35  c1e602               SHL SI,0x2
1000:4b38  83c31c               ADD BX,0x1c
1000:4b3b  268b4002             MOV AX,word ptr ES:[BX + SI + 0x2]
1000:4b3f  260b00               OR AX,word ptr ES:[BX + SI]
1000:4b42  74e0                 JZ 0x1000:4b24
1000:4b44  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:4b49  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4b4c  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4b50  8946f4               MOV word ptr [BP + -0xc],AX
1000:4b53  8956f6               MOV word ptr [BP + -0xa],DX
1000:4b56  8bc2                 MOV AX,DX
1000:4b58  0b46f4               OR AX,word ptr [BP + -0xc]
1000:4b5b  74bc                 JZ 0x1000:4b19
1000:4b5d  c45ef4               LES BX,[BP + -0xc]
1000:4b60  268b07               MOV AX,word ptr ES:[BX]
1000:4b63  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:4b67  8946f4               MOV word ptr [BP + -0xc],AX
1000:4b6a  8956f6               MOV word ptr [BP + -0xa],DX
1000:4b6d  ff46fc               INC word ptr [BP + -0x4]
1000:4b70  ebe4                 JMP 0x1000:4b56
1000:4b72  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4b75  eb97                 JMP 0x1000:4b0e
1000:4b77  c45e08               LES BX,[BP + 0x8]
1000:4b7a  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:4b7e  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:4b82  eb09                 JMP 0x1000:4b8d
1000:4b84  c45e08               LES BX,[BP + 0x8]
1000:4b87  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:4b8b  eb81                 JMP 0x1000:4b0e
1000:4b8d  5e                   POP SI
1000:4b8e  8d66fe               LEA SP,[BP + -0x2]
1000:4b91  1f                   POP DS
1000:4b92  5d                   POP BP
1000:4b93  4d                   DEC BP
1000:4b94  ca0600               RETF 0x6
; undefined 1 bytes at 1000:4b97

; ==== FUNCTION FUN_1000_4b98 entry=1000:4b98 sig=undefined2 __stdcall16far FUN_1000_4b98(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined4 param_5)
1000:4b98  8cd8                 MOV AX,DS
1000:4b9a  90                   NOP
1000:4b9b  45                   INC BP
1000:4b9c  55                   PUSH BP
1000:4b9d  8bec                 MOV BP,SP
1000:4b9f  1e                   PUSH DS
1000:4ba0  8ed8                 MOV AX,DS
1000:4ba2  83ec0c               SUB SP,0xc
1000:4ba5  57                   PUSH DI
1000:4ba6  56                   PUSH SI
1000:4ba7  8b4612               MOV AX,word ptr [BP + 0x12]
1000:4baa  0b4610               OR AX,word ptr [BP + 0x10]
1000:4bad  7507                 JNZ 0x1000:4bb6
1000:4baf  33c0                 XOR AX,AX
1000:4bb1  33d2                 XOR DX,DX
1000:4bb3  e94801               JMP 0x1000:4cfe
1000:4bb6  837e0e01             CMP word ptr [BP + 0xe],0x1
1000:4bba  7520                 JNZ 0x1000:4bdc
1000:4bbc  33c0                 XOR AX,AX
1000:4bbe  c45e10               LES BX,[BP + 0x10]
1000:4bc1  2689471a             MOV word ptr ES:[BX + 0x1a],AX
1000:4bc5  26894714             MOV word ptr ES:[BX + 0x14],AX
1000:4bc9  26894718             MOV word ptr ES:[BX + 0x18],AX
1000:4bcd  26894716             MOV word ptr ES:[BX + 0x16],AX
1000:4bd1  26894712             MOV word ptr ES:[BX + 0x12],AX
1000:4bd5  26894710             MOV word ptr ES:[BX + 0x10],AX
1000:4bd9  e9a500               JMP 0x1000:4c81
1000:4bdc  c45e10               LES BX,[BP + 0x10]
1000:4bdf  268b4718             MOV AX,word ptr ES:[BX + 0x18]
1000:4be3  260b4716             OR AX,word ptr ES:[BX + 0x16]
1000:4be7  7503                 JNZ 0x1000:4bec
1000:4be9  e99500               JMP 0x1000:4c81
1000:4bec  26c47716             LES SI,ES:[BX + 0x16]
1000:4bf0  268b04               MOV AX,word ptr ES:[SI]
1000:4bf3  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1000:4bf7  8946f4               MOV word ptr [BP + -0xc],AX
1000:4bfa  8956f6               MOV word ptr [BP + -0xa],DX
1000:4bfd  0bd0                 OR DX,AX
1000:4bff  7457                 JZ 0x1000:4c58
1000:4c01  8cc0                 MOV AX,ES
1000:4c03  8e4612               MOV ES,word ptr [BP + 0x12]
1000:4c06  26897710             MOV word ptr ES:[BX + 0x10],SI
1000:4c0a  26894712             MOV word ptr ES:[BX + 0x12],AX
1000:4c0e  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1000:4c12  26894714             MOV word ptr ES:[BX + 0x14],AX
1000:4c16  ff760c               PUSH word ptr [BP + 0xc]
1000:4c19  ff760a               PUSH word ptr [BP + 0xa]
1000:4c1c  c476f4               LES SI,[BP + -0xc]
1000:4c1f  26ff7406             PUSH word ptr ES:[SI + 0x6]
1000:4c23  26ff7404             PUSH word ptr ES:[SI + 0x4]
1000:4c27  9a7000b810           CALLF 0x10b8:0070
1000:4c2c  c45ef4               LES BX,[BP + -0xc]
1000:4c2f  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:4c33  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:4c37  c47606               LES SI,[BP + 0x6]
1000:4c3a  268904               MOV word ptr ES:[SI],AX
1000:4c3d  26895402             MOV word ptr ES:[SI + 0x2],DX
1000:4c41  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:4c44  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:4c47  c45e10               LES BX,[BP + 0x10]
1000:4c4a  26894716             MOV word ptr ES:[BX + 0x16],AX
1000:4c4e  26895718             MOV word ptr ES:[BX + 0x18],DX
1000:4c52  b80100               MOV AX,0x1
1000:4c55  e959ff               JMP 0x1000:4bb1
1000:4c58  8e4612               MOV ES,word ptr [BP + 0x12]
1000:4c5b  268b4716             MOV AX,word ptr ES:[BX + 0x16]
1000:4c5f  268b5718             MOV DX,word ptr ES:[BX + 0x18]
1000:4c63  26894710             MOV word ptr ES:[BX + 0x10],AX
1000:4c67  26895712             MOV word ptr ES:[BX + 0x12],DX
1000:4c6b  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1000:4c6f  26894714             MOV word ptr ES:[BX + 0x14],AX
1000:4c73  26ff471a             INC word ptr ES:[BX + 0x1a]
1000:4c77  2bc0                 SUB AX,AX
1000:4c79  26894718             MOV word ptr ES:[BX + 0x18],AX
1000:4c7d  26894716             MOV word ptr ES:[BX + 0x16],AX
1000:4c81  c45e10               LES BX,[BP + 0x10]
1000:4c84  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1000:4c88  8946f8               MOV word ptr [BP + -0x8],AX
1000:4c8b  eb03                 JMP 0x1000:4c90
1000:4c8d  ff46f8               INC word ptr [BP + -0x8]
1000:4c90  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4c93  8b5e10               MOV BX,word ptr [BP + 0x10]
1000:4c96  26394708             CMP word ptr ES:[BX + 0x8],AX
1000:4c9a  765b                 JBE 0x1000:4cf7
1000:4c9c  8bf0                 MOV SI,AX
1000:4c9e  c1e602               SHL SI,0x2
1000:4ca1  83c31c               ADD BX,0x1c
1000:4ca4  268b4802             MOV CX,word ptr ES:[BX + SI + 0x2]
1000:4ca8  260b08               OR CX,word ptr ES:[BX + SI]
1000:4cab  74e0                 JZ 0x1000:4c8d
1000:4cad  ff760c               PUSH word ptr [BP + 0xc]
1000:4cb0  ff760a               PUSH word ptr [BP + 0xa]
1000:4cb3  26c418               LES BX,ES:[BX + SI]
1000:4cb6  8cc1                 MOV CX,ES
1000:4cb8  c47610               LES SI,[BP + 0x10]
1000:4cbb  26895c16             MOV word ptr ES:[SI + 0x16],BX
1000:4cbf  26894c18             MOV word ptr ES:[SI + 0x18],CX
1000:4cc3  8ec1                 MOV CX,ES
1000:4cc5  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:4cc9  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:4ccd  8bf0                 MOV SI,AX
1000:4ccf  9a7000b810           CALLF 0x10b8:0070
1000:4cd4  c45e10               LES BX,[BP + 0x10]
1000:4cd7  26c47f16             LES DI,ES:[BX + 0x16]
1000:4cdb  268b4508             MOV AX,word ptr ES:[DI + 0x8]
1000:4cdf  268b550a             MOV DX,word ptr ES:[DI + 0xa]
1000:4ce3  c45e06               LES BX,[BP + 0x6]
1000:4ce6  268907               MOV word ptr ES:[BX],AX
1000:4ce9  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:4ced  c45e10               LES BX,[BP + 0x10]
1000:4cf0  2689771a             MOV word ptr ES:[BX + 0x1a],SI
1000:4cf4  e95bff               JMP 0x1000:4c52
1000:4cf7  2689471a             MOV word ptr ES:[BX + 0x1a],AX
1000:4cfb  e9b1fe               JMP 0x1000:4baf
1000:4cfe  5e                   POP SI
1000:4cff  5f                   POP DI
1000:4d00  8d66fe               LEA SP,[BP + -0x2]
1000:4d03  1f                   POP DS
1000:4d04  5d                   POP BP
1000:4d05  4d                   DEC BP
1000:4d06  ca0e00               RETF 0xe
; undefined 1 bytes at 1000:4d09

; ==== FUNCTION FUN_1000_4d0a entry=1000:4d0a sig=undefined2 __stdcall16far FUN_1000_4d0a(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined4 param_5)
1000:4d0a  8cd8                 MOV AX,DS
1000:4d0c  90                   NOP
1000:4d0d  45                   INC BP
1000:4d0e  55                   PUSH BP
1000:4d0f  8bec                 MOV BP,SP
1000:4d11  1e                   PUSH DS
1000:4d12  8ed8                 MOV AX,DS
1000:4d14  83ec0c               SUB SP,0xc
1000:4d17  57                   PUSH DI
1000:4d18  56                   PUSH SI
1000:4d19  8b4612               MOV AX,word ptr [BP + 0x12]
1000:4d1c  0b4610               OR AX,word ptr [BP + 0x10]
1000:4d1f  7507                 JNZ 0x1000:4d28
1000:4d21  33c0                 XOR AX,AX
1000:4d23  33d2                 XOR DX,DX
1000:4d25  e90701               JMP 0x1000:4e2f
1000:4d28  837e0e01             CMP word ptr [BP + 0xe],0x1
1000:4d2c  750b                 JNZ 0x1000:4d39
1000:4d2e  c45e10               LES BX,[BP + 0x10]
1000:4d31  26c7471a0000         MOV word ptr ES:[BX + 0x1a],0x0
1000:4d37  eb6f                 JMP 0x1000:4da8
1000:4d39  c45e10               LES BX,[BP + 0x10]
1000:4d3c  268b4718             MOV AX,word ptr ES:[BX + 0x18]
1000:4d40  260b4716             OR AX,word ptr ES:[BX + 0x16]
1000:4d44  746c                 JZ 0x1000:4db2
1000:4d46  26c47716             LES SI,ES:[BX + 0x16]
1000:4d4a  268b04               MOV AX,word ptr ES:[SI]
1000:4d4d  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1000:4d51  8946f4               MOV word ptr [BP + -0xc],AX
1000:4d54  8956f6               MOV word ptr [BP + -0xa],DX
1000:4d57  8bc8                 MOV CX,AX
1000:4d59  8bda                 MOV BX,DX
1000:4d5b  0bd0                 OR DX,AX
1000:4d5d  7442                 JZ 0x1000:4da1
1000:4d5f  ff760c               PUSH word ptr [BP + 0xc]
1000:4d62  ff760a               PUSH word ptr [BP + 0xa]
1000:4d65  8ec3                 MOV BX,ES
1000:4d67  8bf0                 MOV SI,AX
1000:4d69  26ff7406             PUSH word ptr ES:[SI + 0x6]
1000:4d6d  26ff7404             PUSH word ptr ES:[SI + 0x4]
1000:4d71  9a7000b810           CALLF 0x10b8:0070
1000:4d76  c45ef4               LES BX,[BP + -0xc]
1000:4d79  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:4d7d  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:4d81  c47606               LES SI,[BP + 0x6]
1000:4d84  268904               MOV word ptr ES:[SI],AX
1000:4d87  26895402             MOV word ptr ES:[SI + 0x2],DX
1000:4d8b  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:4d8e  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:4d91  c45e10               LES BX,[BP + 0x10]
1000:4d94  26894716             MOV word ptr ES:[BX + 0x16],AX
1000:4d98  26895718             MOV word ptr ES:[BX + 0x18],DX
1000:4d9c  b80100               MOV AX,0x1
1000:4d9f  eb82                 JMP 0x1000:4d23
1000:4da1  c45e10               LES BX,[BP + 0x10]
1000:4da4  26ff471a             INC word ptr ES:[BX + 0x1a]
1000:4da8  2bc0                 SUB AX,AX
1000:4daa  26894718             MOV word ptr ES:[BX + 0x18],AX
1000:4dae  26894716             MOV word ptr ES:[BX + 0x16],AX
1000:4db2  c45e10               LES BX,[BP + 0x10]
1000:4db5  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1000:4db9  8946f8               MOV word ptr [BP + -0x8],AX
1000:4dbc  eb03                 JMP 0x1000:4dc1
1000:4dbe  ff46f8               INC word ptr [BP + -0x8]
1000:4dc1  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4dc4  8b5e10               MOV BX,word ptr [BP + 0x10]
1000:4dc7  26394708             CMP word ptr ES:[BX + 0x8],AX
1000:4dcb  765b                 JBE 0x1000:4e28
1000:4dcd  8bf0                 MOV SI,AX
1000:4dcf  c1e602               SHL SI,0x2
1000:4dd2  83c31c               ADD BX,0x1c
1000:4dd5  268b4802             MOV CX,word ptr ES:[BX + SI + 0x2]
1000:4dd9  260b08               OR CX,word ptr ES:[BX + SI]
1000:4ddc  74e0                 JZ 0x1000:4dbe
1000:4dde  ff760c               PUSH word ptr [BP + 0xc]
1000:4de1  ff760a               PUSH word ptr [BP + 0xa]
1000:4de4  26c418               LES BX,ES:[BX + SI]
1000:4de7  8cc1                 MOV CX,ES
1000:4de9  c47610               LES SI,[BP + 0x10]
1000:4dec  26895c16             MOV word ptr ES:[SI + 0x16],BX
1000:4df0  26894c18             MOV word ptr ES:[SI + 0x18],CX
1000:4df4  8ec1                 MOV CX,ES
1000:4df6  26ff7706             PUSH word ptr ES:[BX + 0x6]
1000:4dfa  26ff7704             PUSH word ptr ES:[BX + 0x4]
1000:4dfe  8bf0                 MOV SI,AX
1000:4e00  9a7000b810           CALLF 0x10b8:0070
1000:4e05  c45e10               LES BX,[BP + 0x10]
1000:4e08  26c47f16             LES DI,ES:[BX + 0x16]
1000:4e0c  268b4508             MOV AX,word ptr ES:[DI + 0x8]
1000:4e10  268b550a             MOV DX,word ptr ES:[DI + 0xa]
1000:4e14  c45e06               LES BX,[BP + 0x6]
1000:4e17  268907               MOV word ptr ES:[BX],AX
1000:4e1a  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:4e1e  c45e10               LES BX,[BP + 0x10]
1000:4e21  2689771a             MOV word ptr ES:[BX + 0x1a],SI
1000:4e25  e974ff               JMP 0x1000:4d9c
1000:4e28  2689471a             MOV word ptr ES:[BX + 0x1a],AX
1000:4e2c  e9f2fe               JMP 0x1000:4d21
1000:4e2f  5e                   POP SI
1000:4e30  5f                   POP DI
1000:4e31  8d66fe               LEA SP,[BP + -0x2]
1000:4e34  1f                   POP DS
1000:4e35  5d                   POP BP
1000:4e36  4d                   DEC BP
1000:4e37  ca0e00               RETF 0xe

; ==== FUNCTION FUN_1000_4e3a entry=1000:4e3a sig=uint __cdecl16near FUN_1000_4e3a(undefined4 param_1, uint param_2)
1000:4e3a  c8040000             ENTER 0x4,0x0
1000:4e3e  56                   PUSH SI
1000:4e3f  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:4e44  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:4e49  eb0a                 JMP 0x1000:4e55
1000:4e4b  268a00               MOV AL,byte ptr ES:[BX + SI]
1000:4e4e  98                   CBW
1000:4e4f  0146fe               ADD word ptr [BP + -0x2],AX
1000:4e52  ff46fc               INC word ptr [BP + -0x4]
1000:4e55  c45e04               LES BX,[BP + 0x4]
1000:4e58  8b76fc               MOV SI,word ptr [BP + -0x4]
1000:4e5b  26803800             CMP byte ptr ES:[BX + SI],0x0
1000:4e5f  75ea                 JNZ 0x1000:4e4b
1000:4e61  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:4e64  2bd2                 SUB DX,DX
1000:4e66  f77608               DIV word ptr [BP + 0x8]
1000:4e69  8bc2                 MOV AX,DX
1000:4e6b  5e                   POP SI
1000:4e6c  c9                   LEAVE
1000:4e6d  c3                   RET
1000:4e6e  undefined2 00ACh
1000:4e70  b0ff                 MOV AL,0xff
1000:4e72  50                   PUSH AX
1000:4e73  e80204               CALL 0x1000:5278

; ==== FUNCTION entry entry=1000:4e76 sig=undefined __stdcall16near entry(void)
1000:4e76  33ed                 XOR BP,BP
1000:4e78  55                   PUSH BP
1000:4e79  9a7c00b810           CALLF 0x10b8:007c
1000:4e7e  0bc0                 OR AX,AX
1000:4e80  74ee                 JZ 0x1000:4e70
1000:4e82  8c061e0a             MOV word ptr [0xa1e],ES
1000:4e86  81c10001             ADD CX,0x100
1000:4e8a  72e4                 JC 0x1000:4e70
1000:4e8c  890ee409             MOV word ptr [0x9e4],CX
1000:4e90  8936e609             MOV word ptr [0x9e6],SI
1000:4e94  893ee809             MOV word ptr [0x9e8],DI
1000:4e98  891eea09             MOV word ptr [0x9ea],BX
1000:4e9c  8c06ec09             MOV word ptr [0x9ec],ES
1000:4ea0  8916ee09             MOV word ptr [0x9ee],DX
1000:4ea4  9a0400b810           CALLF 0x10b8:0004
1000:4ea9  a3200a               MOV [0xa20],AX
1000:4eac  b430                 MOV AH,0x30
1000:4eae  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:4eb5  7407                 JZ 0x1000:4ebe
1000:4eb7  9a8800b810           CALLF 0x10b8:0088
1000:4ebc  eb02                 JMP 0x1000:4ec0
1000:4ebe  cd21                 INT 0x21
1000:4ec0  a3220a               MOV [0xa22],AX
1000:4ec3  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:4eca  7505                 JNZ 0x1000:4ed1
1000:4ecc  b000                 MOV AL,0x0
1000:4ece  a2250a               MOV [0xa25],AL
1000:4ed1  33c0                 XOR AX,AX
1000:4ed3  50                   PUSH AX
1000:4ed4  9a3c00b810           CALLF 0x10b8:003c
1000:4ed9  ff36e809             PUSH word ptr [0x9e8]
1000:4edd  9a0001b810           CALLF 0x10b8:0100
1000:4ee2  0bc0                 OR AX,AX
1000:4ee4  748a                 JZ 0x1000:4e70
1000:4ee6  e8bb02               CALL 0x1000:51a4
1000:4ee9  e86a04               CALL 0x1000:5356
1000:4eec  e8e505               CALL 0x1000:54d4
1000:4eef  e8d40b               CALL 0x1000:5ac6
1000:4ef2  ff365a0a             PUSH word ptr [0xa5a]
1000:4ef6  ff36580a             PUSH word ptr [0xa58]
1000:4efa  ff36560a             PUSH word ptr [0xa56]
1000:4efe  e88702               CALL 0x1000:5188
1000:4f01  83c406               ADD SP,0x6
1000:4f04  50                   PUSH AX
1000:4f05  e86903               CALL 0x1000:5271
1000:4f08  b81500               MOV AX,0x15
1000:4f0b  e94d06               JMP 0x1000:555b

; ==== FUNCTION FUN_1000_4f0e entry=1000:4f0e sig=undefined2 __cdecl16near FUN_1000_4f0e(int * param_1)
1000:4f0e  55                   PUSH BP
1000:4f0f  8bec                 MOV BP,SP
1000:4f11  83ec12               SUB SP,0x12
1000:4f14  57                   PUSH DI
1000:4f15  56                   PUSH SI
1000:4f16  bfffff               MOV DI,0xffff
1000:4f19  8b4604               MOV AX,word ptr [BP + 0x4]
1000:4f1c  8bf0                 MOV SI,AX
1000:4f1e  8bd8                 MOV BX,AX
1000:4f20  f6470640             TEST byte ptr [BX + 0x6],0x40
1000:4f24  7408                 JZ 0x1000:4f2e
1000:4f26  c6470600             MOV byte ptr [BX + 0x6],0x0
1000:4f2a  e9bb00               JMP 0x1000:4fe8
; undefined 1 bytes at 1000:4f2d
1000:4f2e  f6440683             TEST byte ptr [SI + 0x6],0x83
1000:4f32  7503                 JNZ 0x1000:4f37
1000:4f34  e9ad00               JMP 0x1000:4fe4
1000:4f37  56                   PUSH SI
1000:4f38  e8e308               CALL 0x1000:581e
1000:4f3b  83c402               ADD SP,0x2
1000:4f3e  8bf8                 MOV DI,AX
1000:4f40  8bde                 MOV BX,SI
1000:4f42  81eb9c0a             SUB BX,0xa9c
1000:4f46  8b87400b             MOV AX,word ptr [BX + 0xb40]
1000:4f4a  8946fe               MOV word ptr [BP + -0x2],AX
1000:4f4d  56                   PUSH SI
1000:4f4e  e82b07               CALL 0x1000:567c
1000:4f51  83c402               ADD SP,0x2
1000:4f54  8a4407               MOV AL,byte ptr [SI + 0x7]
1000:4f57  2ae4                 SUB AH,AH
1000:4f59  8946ee               MOV word ptr [BP + -0x12],AX
1000:4f5c  3b06280a             CMP AX,word ptr [0xa28]
1000:4f60  7e16                 JLE 0x1000:4f78
1000:4f62  33c0                 XOR AX,AX
1000:4f64  50                   PUSH AX
1000:4f65  ff76ee               PUSH word ptr [BP + -0x12]
1000:4f68  e8600b               CALL 0x1000:5acb
1000:4f6b  83c404               ADD SP,0x4
1000:4f6e  0bc0                 OR AX,AX
1000:4f70  7d16                 JGE 0x1000:4f88
1000:4f72  b80100               MOV AX,0x1
1000:4f75  eb13                 JMP 0x1000:4f8a
; undefined 1 bytes at 1000:4f77
1000:4f78  8a4407               MOV AL,byte ptr [SI + 0x7]
1000:4f7b  2ae4                 SUB AH,AH
1000:4f7d  50                   PUSH AX
1000:4f7e  e8bf09               CALL 0x1000:5940
1000:4f81  83c402               ADD SP,0x2
1000:4f84  0bc0                 OR AX,AX
1000:4f86  7cea                 JL 0x1000:4f72
1000:4f88  33c0                 XOR AX,AX
1000:4f8a  8946f0               MOV word ptr [BP + -0x10],AX
1000:4f8d  0bc0                 OR AX,AX
1000:4f8f  7550                 JNZ 0x1000:4fe1
1000:4f91  3946fe               CMP word ptr [BP + -0x2],AX
1000:4f94  744e                 JZ 0x1000:4fe4
1000:4f96  b8f809               MOV AX,0x9f8
1000:4f99  50                   PUSH AX
1000:4f9a  8d46f4               LEA AX,[BP + -0xc]
1000:4f9d  50                   PUSH AX
1000:4f9e  e80f0a               CALL 0x1000:59b0
1000:4fa1  83c404               ADD SP,0x4
1000:4fa4  8d46f6               LEA AX,[BP + -0xa]
1000:4fa7  8946f2               MOV word ptr [BP + -0xe],AX
1000:4faa  807ef45c             CMP byte ptr [BP + -0xc],0x5c
1000:4fae  7410                 JZ 0x1000:4fc0
1000:4fb0  b8fa09               MOV AX,0x9fa
1000:4fb3  50                   PUSH AX
1000:4fb4  8d46f4               LEA AX,[BP + -0xc]
1000:4fb7  50                   PUSH AX
1000:4fb8  e8b509               CALL 0x1000:5970
1000:4fbb  83c404               ADD SP,0x4
1000:4fbe  eb03                 JMP 0x1000:4fc3
1000:4fc0  ff4ef2               DEC word ptr [BP + -0xe]
1000:4fc3  b80a00               MOV AX,0xa
1000:4fc6  50                   PUSH AX
1000:4fc7  ff76f2               PUSH word ptr [BP + -0xe]
1000:4fca  ff76fe               PUSH word ptr [BP + -0x2]
1000:4fcd  e8bc0a               CALL 0x1000:5a8c
1000:4fd0  83c406               ADD SP,0x6
1000:4fd3  8d46f4               LEA AX,[BP + -0xc]
1000:4fd6  50                   PUSH AX
1000:4fd7  e8ce0a               CALL 0x1000:5aa8
1000:4fda  83c402               ADD SP,0x2
1000:4fdd  0bc0                 OR AX,AX
1000:4fdf  7403                 JZ 0x1000:4fe4
1000:4fe1  bfffff               MOV DI,0xffff
1000:4fe4  c6440600             MOV byte ptr [SI + 0x6],0x0
1000:4fe8  8bc7                 MOV AX,DI
1000:4fea  5e                   POP SI
1000:4feb  5f                   POP DI
1000:4fec  8be5                 MOV SP,BP
1000:4fee  5d                   POP BP
1000:4fef  c3                   RET

; ==== FUNCTION FUN_1000_4ff0 entry=1000:4ff0 sig=undefined2 * __cdecl16near FUN_1000_4ff0(undefined2 param_1, byte * param_2, char param_3)
1000:4ff0  55                   PUSH BP
1000:4ff1  8bec                 MOV BP,SP
1000:4ff3  56                   PUSH SI
1000:4ff4  e81109               CALL 0x1000:5908
1000:4ff7  8bf0                 MOV SI,AX
1000:4ff9  0bf6                 OR SI,SI
1000:4ffb  7505                 JNZ 0x1000:5002
1000:4ffd  33c0                 XOR AX,AX
1000:4fff  eb11                 JMP 0x1000:5012
; undefined 1 bytes at 1000:5001
1000:5002  56                   PUSH SI
1000:5003  ff7608               PUSH word ptr [BP + 0x8]
1000:5006  ff7606               PUSH word ptr [BP + 0x6]
1000:5009  ff7604               PUSH word ptr [BP + 0x4]
1000:500c  e89706               CALL 0x1000:56a6
1000:500f  83c408               ADD SP,0x8
1000:5012  5e                   POP SI
1000:5013  8be5                 MOV SP,BP
1000:5015  5d                   POP BP
1000:5016  c3                   RET
; undefined 1 bytes at 1000:5017

; ==== FUNCTION FUN_1000_5018 entry=1000:5018 sig=undefined __cdecl16near FUN_1000_5018(undefined2 param_1, byte * param_2)
1000:5018  55                   PUSH BP
1000:5019  8bec                 MOV BP,SP
1000:501b  33c0                 XOR AX,AX
1000:501d  50                   PUSH AX
1000:501e  ff7606               PUSH word ptr [BP + 0x6]
1000:5021  ff7604               PUSH word ptr [BP + 0x4]
1000:5024  e8c9ff               CALL 0x1000:4ff0
1000:5027  8be5                 MOV SP,BP
1000:5029  5d                   POP BP
1000:502a  c3                   RET
; undefined 1 bytes at 1000:502b

; ==== FUNCTION thunk_FUN_1000_5a38 entry=1000:502c sig=undefined4 __cdecl16near thunk_FUN_1000_5a38(byte * param_1)
1000:502c  e9090a               JMP 0x1000:5a38
; undefined 1 bytes at 1000:502f

; ==== FUNCTION thunk_FUN_1000_5a38 entry=1000:5030 sig=undefined4 __cdecl16near thunk_FUN_1000_5a38(byte * param_1)
1000:5030  e9050a               JMP 0x1000:5a38
; undefined 1 bytes at 1000:5033

; ==== FUNCTION FUN_1000_5034 entry=1000:5034 sig=int __cdecl16near FUN_1000_5034(char * param_1)
1000:5034  55                   PUSH BP
1000:5035  8bec                 MOV BP,SP
1000:5037  57                   PUSH DI
1000:5038  56                   PUSH SI
1000:5039  8b365a0a             MOV SI,word ptr [0xa5a]
1000:503d  0bf6                 OR SI,SI
1000:503f  7445                 JZ 0x1000:5086
1000:5041  837e0400             CMP word ptr [BP + 0x4],0x0
1000:5045  743f                 JZ 0x1000:5086
1000:5047  ff7604               PUSH word ptr [BP + 0x4]
1000:504a  e89509               CALL 0x1000:59e2
1000:504d  83c402               ADD SP,0x2
1000:5050  8bf8                 MOV DI,AX
1000:5052  eb2d                 JMP 0x1000:5081
1000:5054  ff34                 PUSH word ptr [SI]
1000:5056  e88909               CALL 0x1000:59e2
1000:5059  83c402               ADD SP,0x2
1000:505c  3bc7                 CMP AX,DI
1000:505e  761e                 JBE 0x1000:507e
1000:5060  8b1c                 MOV BX,word ptr [SI]
1000:5062  80393d               CMP byte ptr [BX + DI],0x3d
1000:5065  7517                 JNZ 0x1000:507e
1000:5067  57                   PUSH DI
1000:5068  ff7604               PUSH word ptr [BP + 0x4]
1000:506b  53                   PUSH BX
1000:506c  e88f09               CALL 0x1000:59fe
1000:506f  83c406               ADD SP,0x6
1000:5072  0bc0                 OR AX,AX
1000:5074  7508                 JNZ 0x1000:507e
1000:5076  8b04                 MOV AX,word ptr [SI]
1000:5078  03c7                 ADD AX,DI
1000:507a  40                   INC AX
1000:507b  eb0b                 JMP 0x1000:5088
; undefined 1 bytes at 1000:507d
1000:507e  83c602               ADD SI,0x2
1000:5081  833c00               CMP word ptr [SI],0x0
1000:5084  75ce                 JNZ 0x1000:5054
1000:5086  33c0                 XOR AX,AX
1000:5088  5e                   POP SI
1000:5089  5f                   POP DI
1000:508a  8be5                 MOV SP,BP
1000:508c  5d                   POP BP
1000:508d  c3                   RET

; ==== FUNCTION FUN_1000_508e entry=1000:508e sig=char * __cdecl16near FUN_1000_508e(char * param_1, int param_2, int * param_3)
1000:508e  55                   PUSH BP
1000:508f  8bec                 MOV BP,SP
1000:5091  56                   PUSH SI
1000:5092  57                   PUSH DI
1000:5093  8b5606               MOV DX,word ptr [BP + 0x6]
1000:5096  0bd2                 OR DX,DX
1000:5098  7e53                 JLE 0x1000:50ed
1000:509a  4a                   DEC DX
1000:509b  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:509e  1e                   PUSH DS
1000:509f  07                   POP ES
1000:50a0  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:50a3  0bd2                 OR DX,DX
1000:50a5  744f                 JZ 0x1000:50f6
1000:50a7  8b4f02               MOV CX,word ptr [BX + 0x2]
1000:50aa  e31e                 JCXZ 0x1000:50ca
1000:50ac  3bca                 CMP CX,DX
1000:50ae  7602                 JBE 0x1000:50b2
1000:50b0  8bca                 MOV CX,DX
1000:50b2  8b37                 MOV SI,word ptr [BX]
1000:50b4  b40a                 MOV AH,0xa
1000:50b6  51                   PUSH CX
1000:50b7  90                   NOP
1000:50b8  ac                   LODSB SI
1000:50b9  aa                   STOSB ES:DI
1000:50ba  3ac4                 CMP AL,AH
1000:50bc  e0fa                 LOOPNZ 0x1000:50b8
1000:50be  58                   POP AX
1000:50bf  8937                 MOV word ptr [BX],SI
1000:50c1  742e                 JZ 0x1000:50f1
1000:50c3  294702               SUB word ptr [BX + 0x2],AX
1000:50c6  2bd0                 SUB DX,AX
1000:50c8  ebd9                 JMP 0x1000:50a3
1000:50ca  06                   PUSH ES
1000:50cb  53                   PUSH BX
1000:50cc  52                   PUSH DX
1000:50cd  53                   PUSH BX
1000:50ce  e81705               CALL 0x1000:55e8
1000:50d1  5a                   POP DX
1000:50d2  5a                   POP DX
1000:50d3  5b                   POP BX
1000:50d4  07                   POP ES
1000:50d5  83f8ff               CMP AX,-0x1
1000:50d8  7408                 JZ 0x1000:50e2
1000:50da  aa                   STOSB ES:DI
1000:50db  3c0a                 CMP AL,0xa
1000:50dd  7417                 JZ 0x1000:50f6
1000:50df  4a                   DEC DX
1000:50e0  ebc1                 JMP 0x1000:50a3
1000:50e2  3b7e04               CMP DI,word ptr [BP + 0x4]
1000:50e5  7406                 JZ 0x1000:50ed
1000:50e7  f6470620             TEST byte ptr [BX + 0x6],0x20
1000:50eb  7409                 JZ 0x1000:50f6
1000:50ed  33c0                 XOR AX,AX
1000:50ef  eb0b                 JMP 0x1000:50fc
1000:50f1  2bc1                 SUB AX,CX
1000:50f3  294702               SUB word ptr [BX + 0x2],AX
1000:50f6  33c0                 XOR AX,AX
1000:50f8  aa                   STOSB ES:DI
1000:50f9  8b4604               MOV AX,word ptr [BP + 0x4]
1000:50fc  5f                   POP DI
1000:50fd  5e                   POP SI
1000:50fe  5d                   POP BP
1000:50ff  c3                   RET

; ==== FUNCTION FUN_1000_5100 entry=1000:5100 sig=undefined2 __cdecl16near FUN_1000_5100(undefined2 param_1, undefined2 * param_2)
1000:5100  55                   PUSH BP
1000:5101  8bec                 MOV BP,SP
1000:5103  8a5604               MOV DL,byte ptr [BP + 0x4]
1000:5106  b436                 MOV AH,0x36
1000:5108  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:510f  7407                 JZ 0x1000:5118
1000:5111  9a8800b810           CALLF 0x10b8:0088
1000:5116  eb02                 JMP 0x1000:511a
1000:5118  cd21                 INT 0x21
1000:511a  83f8ff               CMP AX,-0x1
1000:511d  7508                 JNZ 0x1000:5127
1000:511f  c706180a1600         MOV word ptr [0xa18],0x16
1000:5125  eb12                 JMP 0x1000:5139
1000:5127  56                   PUSH SI
1000:5128  8b7606               MOV SI,word ptr [BP + 0x6]
1000:512b  894404               MOV word ptr [SI + 0x4],AX
1000:512e  895c02               MOV word ptr [SI + 0x2],BX
1000:5131  894c06               MOV word ptr [SI + 0x6],CX
1000:5134  8914                 MOV word ptr [SI],DX
1000:5136  5e                   POP SI
1000:5137  33c0                 XOR AX,AX
1000:5139  8be5                 MOV SP,BP
1000:513b  5d                   POP BP
1000:513c  c3                   RET
; undefined 1 bytes at 1000:513d

; ==== FUNCTION FUN_1000_513e entry=1000:513e sig=long __stdcall16near FUN_1000_513e(uint param_1, int param_2, uint param_3, int param_4)
1000:513e  55                   PUSH BP
1000:513f  8bec                 MOV BP,SP
1000:5141  8b4606               MOV AX,word ptr [BP + 0x6]
1000:5144  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:5147  0bc8                 OR CX,AX
1000:5149  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:514c  7509                 JNZ 0x1000:5157
1000:514e  8b4604               MOV AX,word ptr [BP + 0x4]
1000:5151  f7e1                 MUL CX
1000:5153  5d                   POP BP
1000:5154  c20800               RET 0x8
1000:5157  53                   PUSH BX
1000:5158  f7e1                 MUL CX
1000:515a  8bd8                 MOV BX,AX
1000:515c  8b4604               MOV AX,word ptr [BP + 0x4]
1000:515f  f7660a               MUL word ptr [BP + 0xa]
1000:5162  03d8                 ADD BX,AX
1000:5164  8b4604               MOV AX,word ptr [BP + 0x4]
1000:5167  f7e1                 MUL CX
1000:5169  03d3                 ADD DX,BX
1000:516b  5b                   POP BX
1000:516c  5d                   POP BP
1000:516d  c20800               RET 0x8

; ==== FUNCTION FUN_1000_5170 entry=1000:5170 sig=undefined __cdecl16near FUN_1000_5170(void)
1000:5170  32ed                 XOR CH,CH
1000:5172  e306                 JCXZ 0x1000:517a
1000:5174  d1e0                 SHL AX,0x1
1000:5176  d1d2                 RCL DX,0x1
1000:5178  e2fa                 LOOP 0x1000:5174
1000:517a  c3                   RET
; undefined 1 bytes at 1000:517b

; ==== FUNCTION FUN_1000_517c entry=1000:517c sig=undefined __cdecl16near FUN_1000_517c(void)
1000:517c  32ed                 XOR CH,CH
1000:517e  e306                 JCXZ 0x1000:5186
1000:5180  d1ea                 SHR DX,0x1
1000:5182  d1d8                 RCR AX,0x1
1000:5184  e2fa                 LOOP 0x1000:5180
1000:5186  c3                   RET
; undefined 1 bytes at 1000:5187

; ==== FUNCTION FUN_1000_5188 entry=1000:5188 sig=undefined __cdecl16near FUN_1000_5188(void)
1000:5188  55                   PUSH BP
1000:5189  8bec                 MOV BP,SP
1000:518b  ff36e809             PUSH word ptr [0x9e8]
1000:518f  ff36e609             PUSH word ptr [0x9e6]
1000:5193  ff36ec09             PUSH word ptr [0x9ec]
1000:5197  ff36ea09             PUSH word ptr [0x9ea]
1000:519b  ff36ee09             PUSH word ptr [0x9ee]
1000:519f  e86eae               CALL 0x1000:0010
1000:51a2  5d                   POP BP
1000:51a3  c3                   RET

; ==== FUNCTION FUN_1000_51a4 entry=1000:51a4 sig=undefined __cdecl16near FUN_1000_51a4(void)
1000:51a4  b80035               MOV AX,0x3500
1000:51a7  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:51ae  7407                 JZ 0x1000:51b7
1000:51b0  9a8800b810           CALLF 0x10b8:0088
1000:51b5  eb02                 JMP 0x1000:51b9
1000:51b7  cd21                 INT 0x21
1000:51b9  891e0a0a             MOV word ptr [0xa0a],BX
1000:51bd  8c060c0a             MOV word ptr [0xa0c],ES
1000:51c1  0e                   PUSH CS
1000:51c2  1f                   POP DS
1000:51c3  b80025               MOV AX,0x2500
1000:51c6  ba5655               MOV DX,0x5556
1000:51c9  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:51d0  7407                 JZ 0x1000:51d9
1000:51d2  9a8800b810           CALLF 0x10b8:0088
1000:51d7  eb02                 JMP 0x1000:51db
1000:51d9  cd21                 INT 0x21
1000:51db  16                   PUSH SS
1000:51dc  1f                   POP DS
1000:51dd  8b0e900a             MOV CX,word ptr [0xa90]
1000:51e1  e329                 JCXZ 0x1000:520c
1000:51e3  8e061e0a             MOV ES,word ptr [0xa1e]
1000:51e7  268b362c00           MOV SI,word ptr ES:[0x2c]
1000:51ec  a1920a               MOV AX,[0xa92]
1000:51ef  8b16940a             MOV DX,word ptr [0xa94]
1000:51f3  33db                 XOR BX,BX
1000:51f5  ff1e8e0a             CALLF [0xa8e]
1000:51f9  7303                 JNC 0x1000:51fe
1000:51fb  e9d408               JMP 0x1000:5ad2
1000:51fe  a1960a               MOV AX,[0xa96]
1000:5201  8b16980a             MOV DX,word ptr [0xa98]
1000:5205  bb0300               MOV BX,0x3
1000:5208  ff1e8e0a             CALLF [0xa8e]
1000:520c  8e061e0a             MOV ES,word ptr [0xa1e]
1000:5210  268b0e2c00           MOV CX,word ptr ES:[0x2c]
1000:5215  e33e                 JCXZ 0x1000:5255
1000:5217  8ec1                 MOV CX,ES
1000:5219  33ff                 XOR DI,DI
1000:521b  26803d00             CMP byte ptr ES:[DI],0x0
1000:521f  7434                 JZ 0x1000:5255
1000:5221  b90d00               MOV CX,0xd
1000:5224  befc09               MOV SI,0x9fc
1000:5227  f3a6                 CMPSB.REPE ES:DI,SI
1000:5229  740b                 JZ 0x1000:5236
1000:522b  b9ff7f               MOV CX,0x7fff
1000:522e  33c0                 XOR AX,AX
1000:5230  f2ae                 SCASB.REPNE ES:DI
1000:5232  7521                 JNZ 0x1000:5255
1000:5234  ebe5                 JMP 0x1000:521b
1000:5236  06                   PUSH ES
1000:5237  1e                   PUSH DS
1000:5238  07                   POP ES
1000:5239  1f                   POP DS
1000:523a  8bf7                 MOV SI,DI
1000:523c  bf2e0a               MOV DI,0xa2e
1000:523f  b104                 MOV CL,0x4
1000:5241  ac                   LODSB SI
1000:5242  2c41                 SUB AL,0x41
1000:5244  720d                 JC 0x1000:5253
1000:5246  d2e0                 SHL AL,CL
1000:5248  92                   XCHG AX,DX
1000:5249  ac                   LODSB SI
1000:524a  2c41                 SUB AL,0x41
1000:524c  7205                 JC 0x1000:5253
1000:524e  0ac2                 OR AL,DL
1000:5250  aa                   STOSB ES:DI
1000:5251  ebee                 JMP 0x1000:5241
1000:5253  16                   PUSH SS
1000:5254  1f                   POP DS
1000:5255  be9a0a               MOV SI,0xa9a
1000:5258  bf9a0a               MOV DI,0xa9a
1000:525b  e8cf00               CALL 0x1000:532d
1000:525e  be9a0a               MOV SI,0xa9a
1000:5261  bf9a0a               MOV DI,0xa9a
1000:5264  e8b700               CALL 0x1000:531e
1000:5267  be9c0a               MOV SI,0xa9c
1000:526a  bf9c0a               MOV DI,0xa9c
1000:526d  e8bd00               CALL 0x1000:532d
1000:5270  c3                   RET

; ==== FUNCTION FUN_1000_5271 entry=1000:5271 sig=undefined __stdcall16near FUN_1000_5271(void)
1000:5271  55                   PUSH BP
1000:5272  8bec                 MOV BP,SP
1000:5274  33c9                 XOR CX,CX
1000:5276  eb1a                 JMP 0x1000:5292

; ==== FUNCTION FUN_1000_5278 entry=1000:5278 sig=undefined __stdcall16near FUN_1000_5278(void)
1000:5278  55                   PUSH BP
1000:5279  8bec                 MOV BP,SP
1000:527b  b90100               MOV CX,0x1
1000:527e  eb12                 JMP 0x1000:5292

; ==== FUNCTION FUN_1000_5280 entry=1000:5280 sig=undefined __stdcall16near FUN_1000_5280(void)
1000:5280  55                   PUSH BP
1000:5281  8bec                 MOV BP,SP
1000:5283  56                   PUSH SI
1000:5284  57                   PUSH DI
1000:5285  b90001               MOV CX,0x100
1000:5288  eb08                 JMP 0x1000:5292

; ==== FUNCTION FUN_1000_528a entry=1000:528a sig=undefined __stdcall16near FUN_1000_528a(void)
1000:528a  55                   PUSH BP
1000:528b  8bec                 MOV BP,SP
1000:528d  56                   PUSH SI
1000:528e  57                   PUSH DI
1000:528f  b90101               MOV CX,0x101

; ==== FUNCTION FUN_1000_5292 entry=1000:5292 sig=undefined __cdecl16near FUN_1000_5292(void)
1000:5292  882e630a             MOV byte ptr [0xa63],CH
1000:5296  51                   PUSH CX
1000:5297  0ac9                 OR CL,CL
1000:5299  7525                 JNZ 0x1000:52c0
1000:529b  be220e               MOV SI,0xe22
1000:529e  bf220e               MOV DI,0xe22
1000:52a1  e87a00               CALL 0x1000:531e
1000:52a4  be220e               MOV SI,0xe22
1000:52a7  bf220e               MOV DI,0xe22
1000:52aa  e88000               CALL 0x1000:532d
1000:52ad  be9a0a               MOV SI,0xa9a
1000:52b0  bf9c0a               MOV DI,0xa9c
1000:52b3  e86800               CALL 0x1000:531e
1000:52b6  8b7604               MOV SI,word ptr [BP + 0x4]
1000:52b9  56                   PUSH SI
1000:52ba  e80908               CALL 0x1000:5ac6
1000:52bd  83c402               ADD SP,0x2
1000:52c0  be9c0a               MOV SI,0xa9c
1000:52c3  bf9c0a               MOV DI,0xa9c
1000:52c6  e85500               CALL 0x1000:531e
1000:52c9  be9c0a               MOV SI,0xa9c
1000:52cc  bf9c0a               MOV DI,0xa9c
1000:52cf  e85b00               CALL 0x1000:532d
1000:52d2  e82000               CALL 0x1000:52f5
1000:52d5  58                   POP AX
1000:52d6  0ae4                 OR AH,AH
1000:52d8  7517                 JNZ 0x1000:52f1
1000:52da  8b4604               MOV AX,word ptr [BP + 0x4]
1000:52dd  b44c                 MOV AH,0x4c
1000:52df  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:52e6  7407                 JZ 0x1000:52ef
1000:52e8  9a8800b810           CALLF 0x10b8:0088
1000:52ed  eb02                 JMP 0x1000:52f1
1000:52ef  cd21                 INT 0x21
1000:52f1  5f                   POP DI
1000:52f2  5e                   POP SI
1000:52f3  5d                   POP BP
1000:52f4  c3                   RET

; ==== FUNCTION FUN_1000_52f5 entry=1000:52f5 sig=undefined __cdecl16near FUN_1000_52f5(void)
1000:52f5  8b0e900a             MOV CX,word ptr [0xa90]
1000:52f9  e307                 JCXZ 0x1000:5302
1000:52fb  bb0200               MOV BX,0x2
1000:52fe  ff1e8e0a             CALLF [0xa8e]
1000:5302  1e                   PUSH DS
1000:5303  c5160a0a             LDS DX,[0xa0a]
1000:5307  b80025               MOV AX,0x2500
1000:530a  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5311  7407                 JZ 0x1000:531a
1000:5313  9a8800b810           CALLF 0x10b8:0088
1000:5318  eb02                 JMP 0x1000:531c
1000:531a  cd21                 INT 0x21
1000:531c  1f                   POP DS
1000:531d  c3                   RET

; ==== FUNCTION FUN_1000_531e entry=1000:531e sig=undefined __cdecl16near FUN_1000_531e(void)
1000:531e  3bf7                 CMP SI,DI
1000:5320  730a                 JNC 0x1000:532c
1000:5322  4f                   DEC DI
1000:5323  4f                   DEC DI
1000:5324  8b0d                 MOV CX,word ptr [DI]
1000:5326  e3f6                 JCXZ 0x1000:531e
1000:5328  ffd1                 CALL CX
1000:532a  ebf2                 JMP 0x1000:531e
1000:532c  c3                   RET

; ==== FUNCTION FUN_1000_532d entry=1000:532d sig=undefined __cdecl16near FUN_1000_532d(void)
1000:532d  3bf7                 CMP SI,DI
1000:532f  730e                 JNC 0x1000:533f
1000:5331  83ef04               SUB DI,0x4
1000:5334  8b05                 MOV AX,word ptr [DI]
1000:5336  0b4502               OR AX,word ptr [DI + 0x2]
1000:5339  74f2                 JZ 0x1000:532d
1000:533b  ff1d                 CALLF [DI]
1000:533d  ebee                 JMP 0x1000:532d
1000:533f  c3                   RET

; ==== FUNCTION FUN_1000_5340 entry=1000:5340 sig=undefined __cdecl16near FUN_1000_5340(void)
1000:5340  55                   PUSH BP
1000:5341  8bec                 MOV BP,SP
1000:5343  b8fc00               MOV AX,0xfc
1000:5346  50                   PUSH AX
1000:5347  e8b907               CALL 0x1000:5b03
1000:534a  b8ff00               MOV AX,0xff
1000:534d  50                   PUSH AX
1000:534e  e8b207               CALL 0x1000:5b03
1000:5351  8be5                 MOV SP,BP
1000:5353  5d                   POP BP
1000:5354  c3                   RET
; undefined 1 bytes at 1000:5355

; ==== FUNCTION FUN_1000_5356 entry=1000:5356 sig=undefined __stdcall16near FUN_1000_5356(void)
1000:5356  8f06660a             POP word ptr [0xa66]
1000:535a  b80401               MOV AX,0x104
1000:535d  b90800               MOV CX,0x8
1000:5360  e8d107               CALL 0x1000:5b34
1000:5363  89165e0a             MOV word ptr [0xa5e],DX
1000:5367  a35c0a               MOV [0xa5c],AX
1000:536a  52                   PUSH DX
1000:536b  50                   PUSH AX
1000:536c  ff36e809             PUSH word ptr [0x9e8]
1000:5370  52                   PUSH DX
1000:5371  50                   PUSH AX
1000:5372  b80401               MOV AX,0x104
1000:5375  50                   PUSH AX
1000:5376  9a4400b810           CALLF 0x10b8:0044
1000:537b  5b                   POP BX
1000:537c  07                   POP ES
1000:537d  03d8                 ADD BX,AX
1000:537f  26c60700             MOV byte ptr ES:[BX],0x0
1000:5383  ba0100               MOV DX,0x1
1000:5386  bf0100               MOV DI,0x1
1000:5389  be8100               MOV SI,0x81
1000:538c  8e1e1e0a             MOV DS,word ptr [0xa1e]
1000:5390  ac                   LODSB SI
1000:5391  3c20                 CMP AL,0x20
1000:5393  74fb                 JZ 0x1000:5390
1000:5395  3c09                 CMP AL,0x9
1000:5397  74f7                 JZ 0x1000:5390
1000:5399  3c0d                 CMP AL,0xd
1000:539b  746f                 JZ 0x1000:540c
1000:539d  0ac0                 OR AL,AL
1000:539f  746b                 JZ 0x1000:540c
1000:53a1  47                   INC DI
1000:53a2  4e                   DEC SI
1000:53a3  ac                   LODSB SI
1000:53a4  3c20                 CMP AL,0x20
1000:53a6  74e8                 JZ 0x1000:5390
1000:53a8  3c09                 CMP AL,0x9
1000:53aa  74e4                 JZ 0x1000:5390
1000:53ac  3c0d                 CMP AL,0xd
1000:53ae  745c                 JZ 0x1000:540c
1000:53b0  0ac0                 OR AL,AL
1000:53b2  7458                 JZ 0x1000:540c
1000:53b4  3c22                 CMP AL,0x22
1000:53b6  7424                 JZ 0x1000:53dc
1000:53b8  3c5c                 CMP AL,0x5c
1000:53ba  7403                 JZ 0x1000:53bf
1000:53bc  42                   INC DX
1000:53bd  ebe4                 JMP 0x1000:53a3
1000:53bf  33c9                 XOR CX,CX
1000:53c1  41                   INC CX
1000:53c2  ac                   LODSB SI
1000:53c3  3c5c                 CMP AL,0x5c
1000:53c5  74fa                 JZ 0x1000:53c1
1000:53c7  3c22                 CMP AL,0x22
1000:53c9  7404                 JZ 0x1000:53cf
1000:53cb  03d1                 ADD DX,CX
1000:53cd  ebd3                 JMP 0x1000:53a2
1000:53cf  8bc1                 MOV AX,CX
1000:53d1  d1e9                 SHR CX,0x1
1000:53d3  13d1                 ADC DX,CX
1000:53d5  a801                 TEST AL,0x1
1000:53d7  75ca                 JNZ 0x1000:53a3
1000:53d9  eb01                 JMP 0x1000:53dc
1000:53db  4e                   DEC SI
1000:53dc  ac                   LODSB SI
1000:53dd  3c0d                 CMP AL,0xd
1000:53df  742b                 JZ 0x1000:540c
1000:53e1  0ac0                 OR AL,AL
1000:53e3  7427                 JZ 0x1000:540c
1000:53e5  3c22                 CMP AL,0x22
1000:53e7  74ba                 JZ 0x1000:53a3
1000:53e9  3c5c                 CMP AL,0x5c
1000:53eb  7403                 JZ 0x1000:53f0
1000:53ed  42                   INC DX
1000:53ee  ebec                 JMP 0x1000:53dc
1000:53f0  33c9                 XOR CX,CX
1000:53f2  41                   INC CX
1000:53f3  ac                   LODSB SI
1000:53f4  3c5c                 CMP AL,0x5c
1000:53f6  74fa                 JZ 0x1000:53f2
1000:53f8  3c22                 CMP AL,0x22
1000:53fa  7404                 JZ 0x1000:5400
1000:53fc  03d1                 ADD DX,CX
1000:53fe  ebdb                 JMP 0x1000:53db
1000:5400  8bc1                 MOV AX,CX
1000:5402  d1e9                 SHR CX,0x1
1000:5404  13d1                 ADC DX,CX
1000:5406  a801                 TEST AL,0x1
1000:5408  75d2                 JNZ 0x1000:53dc
1000:540a  eb97                 JMP 0x1000:53a3
1000:540c  16                   PUSH SS
1000:540d  1f                   POP DS
1000:540e  893e560a             MOV word ptr [0xa56],DI
1000:5412  03d7                 ADD DX,DI
1000:5414  47                   INC DI
1000:5415  d1e7                 SHL DI,0x1
1000:5417  03d7                 ADD DX,DI
1000:5419  42                   INC DX
1000:541a  80e2fe               AND DL,0xfe
1000:541d  2be2                 SUB SP,DX
1000:541f  8bc4                 MOV AX,SP
1000:5421  a3580a               MOV [0xa58],AX
1000:5424  8bd8                 MOV BX,AX
1000:5426  03fb                 ADD DI,BX
1000:5428  16                   PUSH SS
1000:5429  07                   POP ES
1000:542a  c5365c0a             LDS SI,[0xa5c]
1000:542e  368937               MOV word ptr SS:[BX],SI
1000:5431  43                   INC BX
1000:5432  43                   INC BX
1000:5433  368e1e1e0a           MOV DS,word ptr SS:[0xa1e]
1000:5438  be8100               MOV SI,0x81
1000:543b  eb03                 JMP 0x1000:5440
1000:543d  33c0                 XOR AX,AX
1000:543f  aa                   STOSB ES:DI
1000:5440  ac                   LODSB SI
1000:5441  3c20                 CMP AL,0x20
1000:5443  74fb                 JZ 0x1000:5440
1000:5445  3c09                 CMP AL,0x9
1000:5447  74f7                 JZ 0x1000:5440
1000:5449  3c0d                 CMP AL,0xd
1000:544b  747c                 JZ 0x1000:54c9
1000:544d  0ac0                 OR AL,AL
1000:544f  7478                 JZ 0x1000:54c9
1000:5451  36893f               MOV word ptr SS:[BX],DI
1000:5454  43                   INC BX
1000:5455  43                   INC BX
1000:5456  4e                   DEC SI
1000:5457  ac                   LODSB SI
1000:5458  3c20                 CMP AL,0x20
1000:545a  74e1                 JZ 0x1000:543d
1000:545c  3c09                 CMP AL,0x9
1000:545e  74dd                 JZ 0x1000:543d
1000:5460  3c0d                 CMP AL,0xd
1000:5462  7462                 JZ 0x1000:54c6
1000:5464  0ac0                 OR AL,AL
1000:5466  745e                 JZ 0x1000:54c6
1000:5468  3c22                 CMP AL,0x22
1000:546a  7427                 JZ 0x1000:5493
1000:546c  3c5c                 CMP AL,0x5c
1000:546e  7403                 JZ 0x1000:5473
1000:5470  aa                   STOSB ES:DI
1000:5471  ebe4                 JMP 0x1000:5457
1000:5473  33c9                 XOR CX,CX
1000:5475  41                   INC CX
1000:5476  ac                   LODSB SI
1000:5477  3c5c                 CMP AL,0x5c
1000:5479  74fa                 JZ 0x1000:5475
1000:547b  3c22                 CMP AL,0x22
1000:547d  7406                 JZ 0x1000:5485
1000:547f  b05c                 MOV AL,0x5c
1000:5481  f3aa                 STOSB.REP ES:DI
1000:5483  ebd1                 JMP 0x1000:5456
1000:5485  b05c                 MOV AL,0x5c
1000:5487  d1e9                 SHR CX,0x1
1000:5489  f3aa                 STOSB.REP ES:DI
1000:548b  7306                 JNC 0x1000:5493
1000:548d  b022                 MOV AL,0x22
1000:548f  aa                   STOSB ES:DI
1000:5490  ebc5                 JMP 0x1000:5457
1000:5492  4e                   DEC SI
1000:5493  ac                   LODSB SI
1000:5494  3c0d                 CMP AL,0xd
1000:5496  742e                 JZ 0x1000:54c6
1000:5498  0ac0                 OR AL,AL
1000:549a  742a                 JZ 0x1000:54c6
1000:549c  3c22                 CMP AL,0x22
1000:549e  74b7                 JZ 0x1000:5457
1000:54a0  3c5c                 CMP AL,0x5c
1000:54a2  7403                 JZ 0x1000:54a7
1000:54a4  aa                   STOSB ES:DI
1000:54a5  ebec                 JMP 0x1000:5493
1000:54a7  33c9                 XOR CX,CX
1000:54a9  41                   INC CX
1000:54aa  ac                   LODSB SI
1000:54ab  3c5c                 CMP AL,0x5c
1000:54ad  74fa                 JZ 0x1000:54a9
1000:54af  3c22                 CMP AL,0x22
1000:54b1  7406                 JZ 0x1000:54b9
1000:54b3  b05c                 MOV AL,0x5c
1000:54b5  f3aa                 STOSB.REP ES:DI
1000:54b7  ebd9                 JMP 0x1000:5492
1000:54b9  b05c                 MOV AL,0x5c
1000:54bb  d1e9                 SHR CX,0x1
1000:54bd  f3aa                 STOSB.REP ES:DI
1000:54bf  7396                 JNC 0x1000:5457
1000:54c1  b022                 MOV AL,0x22
1000:54c3  aa                   STOSB ES:DI
1000:54c4  ebcd                 JMP 0x1000:5493
1000:54c6  33c0                 XOR AX,AX
1000:54c8  aa                   STOSB ES:DI
1000:54c9  16                   PUSH SS
1000:54ca  1f                   POP DS
1000:54cb  c7070000             MOV word ptr [BX],0x0
1000:54cf  ff26660a             JMP word ptr [0xa66]
; undefined 1 bytes at 1000:54d3

; ==== FUNCTION FUN_1000_54d4 entry=1000:54d4 sig=undefined __cdecl16near FUN_1000_54d4(void)
1000:54d4  55                   PUSH BP
1000:54d5  8bec                 MOV BP,SP
1000:54d7  1e                   PUSH DS
1000:54d8  9a9800b810           CALLF 0x10b8:0098
1000:54dd  0bc0                 OR AX,AX
1000:54df  7402                 JZ 0x1000:54e3
1000:54e1  8bd0                 MOV DX,AX
1000:54e3  8bda                 MOV BX,DX
1000:54e5  8ec2                 MOV DX,ES
1000:54e7  33c0                 XOR AX,AX
1000:54e9  33f6                 XOR SI,SI
1000:54eb  33ff                 XOR DI,DI
1000:54ed  b9ffff               MOV CX,0xffff
1000:54f0  0bdb                 OR BX,BX
1000:54f2  740e                 JZ 0x1000:5502
1000:54f4  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:54fa  7406                 JZ 0x1000:5502
1000:54fc  f2ae                 SCASB.REPNE ES:DI
1000:54fe  46                   INC SI
1000:54ff  ae                   SCASB ES:DI
1000:5500  75fa                 JNZ 0x1000:54fc
1000:5502  8bc7                 MOV AX,DI
1000:5504  40                   INC AX
1000:5505  24fe                 AND AL,0xfe
1000:5507  46                   INC SI
1000:5508  8bfe                 MOV DI,SI
1000:550a  d1e6                 SHL SI,0x1
1000:550c  b90900               MOV CX,0x9
1000:550f  e82206               CALL 0x1000:5b34
1000:5512  50                   PUSH AX
1000:5513  8bc6                 MOV AX,SI
1000:5515  e81c06               CALL 0x1000:5b34
1000:5518  a35a0a               MOV [0xa5a],AX
1000:551b  06                   PUSH ES
1000:551c  1e                   PUSH DS
1000:551d  07                   POP ES
1000:551e  1f                   POP DS
1000:551f  8bcf                 MOV CX,DI
1000:5521  8bd8                 MOV BX,AX
1000:5523  33f6                 XOR SI,SI
1000:5525  5f                   POP DI
1000:5526  49                   DEC CX
1000:5527  e326                 JCXZ 0x1000:554f
1000:5529  8b04                 MOV AX,word ptr [SI]
1000:552b  363b06fc09           CMP AX,word ptr SS:[0x9fc]
1000:5530  7510                 JNZ 0x1000:5542
1000:5532  51                   PUSH CX
1000:5533  56                   PUSH SI
1000:5534  57                   PUSH DI
1000:5535  bffc09               MOV DI,0x9fc
1000:5538  b90600               MOV CX,0x6
1000:553b  f3a7                 CMPSW.REPE ES:DI,SI
1000:553d  5f                   POP DI
1000:553e  5e                   POP SI
1000:553f  59                   POP CX
1000:5540  7405                 JZ 0x1000:5547
1000:5542  26893f               MOV word ptr ES:[BX],DI
1000:5545  43                   INC BX
1000:5546  43                   INC BX
1000:5547  ac                   LODSB SI
1000:5548  aa                   STOSB ES:DI
1000:5549  0ac0                 OR AL,AL
1000:554b  75fa                 JNZ 0x1000:5547
1000:554d  e2da                 LOOP 0x1000:5529
1000:554f  26890f               MOV word ptr ES:[BX],CX
1000:5552  1f                   POP DS
1000:5553  5d                   POP BP
1000:5554  c3                   RET
; undefined 6 bytes at 1000:5555

; ==== FUNCTION FUN_1000_555b entry=1000:555b sig=undefined2 __cdecl16near FUN_1000_555b(void)
1000:555b  50                   PUSH AX
1000:555c  50                   PUSH AX
1000:555d  e8e0fd               CALL 0x1000:5340
1000:5560  e8a005               CALL 0x1000:5b03
1000:5563  e87205               CALL 0x1000:5ad8
1000:5566  33db                 XOR BX,BX
1000:5568  0bc0                 OR AX,AX
1000:556a  741d                 JZ 0x1000:5589
1000:556c  8bf8                 MOV DI,AX
1000:556e  b80900               MOV AX,0x9
1000:5571  803d4d               CMP byte ptr [DI],0x4d
1000:5574  7503                 JNZ 0x1000:5579
1000:5576  b80f00               MOV AX,0xf
1000:5579  03f8                 ADD DI,AX
1000:557b  57                   PUSH DI
1000:557c  1e                   PUSH DS
1000:557d  07                   POP ES
1000:557e  b00d                 MOV AL,0xd
1000:5580  b92200               MOV CX,0x22
1000:5583  f2ae                 SCASB.REPNE ES:DI
1000:5585  885dff               MOV byte ptr [DI + -0x1],BL
1000:5588  58                   POP AX
1000:5589  53                   PUSH BX
1000:558a  1e                   PUSH DS
1000:558b  50                   PUSH AX
1000:558c  9aa400b810           CALLF 0x10b8:00a4
1000:5591  b8ff00               MOV AX,0xff
1000:5594  50                   PUSH AX
1000:5595  9a0000b810           CALLF 0x10b8:0000
1000:559a  7215                 JC 0x1000:55b1
1000:559c  33c0                 XOR AX,AX
1000:559e  8be5                 MOV SP,BP
1000:55a0  5d                   POP BP
1000:55a1  c3                   RET

; ==== FUNCTION FUN_1000_55a2 entry=1000:55a2 sig=undefined1 __cdecl16near FUN_1000_55a2(void)
1000:55a2  73f8                 JNC 0x1000:559c
1000:55a4  50                   PUSH AX
1000:55a5  e81a00               CALL 0x1000:55c2
1000:55a8  58                   POP AX
1000:55a9  32e4                 XOR AH,AH
1000:55ab  8be5                 MOV SP,BP
1000:55ad  5d                   POP BP
1000:55ae  c3                   RET

; ==== FUNCTION FUN_1000_55af entry=1000:55af sig=undefined __cdecl16near FUN_1000_55af(void)
1000:55af  7307                 JNC 0x1000:55b8
1000:55b1  e80e00               CALL 0x1000:55c2
1000:55b4  b8ffff               MOV AX,0xffff
1000:55b7  99                   CWD
1000:55b8  8be5                 MOV SP,BP
1000:55ba  5d                   POP BP
1000:55bb  c3                   RET
; undefined 6 bytes at 1000:55bc

; ==== FUNCTION FUN_1000_55c2 entry=1000:55c2 sig=undefined __cdecl16near FUN_1000_55c2(void)
1000:55c2  a2260a               MOV [0xa26],AL
1000:55c5  0ae4                 OR AH,AH
1000:55c7  751b                 JNZ 0x1000:55e4
1000:55c9  3c22                 CMP AL,0x22
1000:55cb  730c                 JNC 0x1000:55d9
1000:55cd  3c20                 CMP AL,0x20
1000:55cf  7204                 JC 0x1000:55d5
1000:55d1  b005                 MOV AL,0x5
1000:55d3  eb06                 JMP 0x1000:55db
1000:55d5  3c13                 CMP AL,0x13
1000:55d7  7602                 JBE 0x1000:55db
1000:55d9  b013                 MOV AL,0x13
1000:55db  bb680a               MOV BX,0xa68
1000:55de  d7                   XLAT BX
1000:55df  98                   CBW
1000:55e0  a3180a               MOV [0xa18],AX
1000:55e3  c3                   RET
1000:55e4  8ac4                 MOV AL,AH
1000:55e6  ebf7                 JMP 0x1000:55df

; ==== FUNCTION FUN_1000_55e8 entry=1000:55e8 sig=uint __cdecl16near FUN_1000_55e8(int * param_1)
1000:55e8  55                   PUSH BP
1000:55e9  8bec                 MOV BP,SP
1000:55eb  56                   PUSH SI
1000:55ec  57                   PUSH DI
1000:55ed  8b7604               MOV SI,word ptr [BP + 0x4]
1000:55f0  8a4406               MOV AL,byte ptr [SI + 0x6]
1000:55f3  a883                 TEST AL,0x83
1000:55f5  7458                 JZ 0x1000:564f
1000:55f7  a840                 TEST AL,0x40
1000:55f9  7554                 JNZ 0x1000:564f
1000:55fb  a802                 TEST AL,0x2
1000:55fd  7541                 JNZ 0x1000:5640
1000:55ff  0c01                 OR AL,0x1
1000:5601  884406               MOV byte ptr [SI + 0x6],AL
1000:5604  8bfe                 MOV DI,SI
1000:5606  81ef9c0a             SUB DI,0xa9c
1000:560a  81c73c0b             ADD DI,0xb3c
1000:560e  a80c                 TEST AL,0xc
1000:5610  750a                 JNZ 0x1000:561c
1000:5612  f60501               TEST byte ptr [DI],0x1
1000:5615  7505                 JNZ 0x1000:561c
1000:5617  56                   PUSH SI
1000:5618  e85705               CALL 0x1000:5b72
1000:561b  58                   POP AX
1000:561c  8b4404               MOV AX,word ptr [SI + 0x4]
1000:561f  8904                 MOV word ptr [SI],AX
1000:5621  ff7502               PUSH word ptr [DI + 0x2]
1000:5624  50                   PUSH AX
1000:5625  33db                 XOR BX,BX
1000:5627  8a5c07               MOV BL,byte ptr [SI + 0x7]
1000:562a  53                   PUSH BX
1000:562b  e85008               CALL 0x1000:5e7e
1000:562e  83c406               ADD SP,0x6
1000:5631  0bc0                 OR AX,AX
1000:5633  7411                 JZ 0x1000:5646
1000:5635  83f8ff               CMP AX,-0x1
1000:5638  751a                 JNZ 0x1000:5654
1000:563a  804c0620             OR byte ptr [SI + 0x6],0x20
1000:563e  eb0a                 JMP 0x1000:564a
1000:5640  804c0620             OR byte ptr [SI + 0x6],0x20
1000:5644  eb09                 JMP 0x1000:564f
1000:5646  804c0610             OR byte ptr [SI + 0x6],0x10
1000:564a  c744020000           MOV word ptr [SI + 0x2],0x0
1000:564f  b8ffff               MOV AX,0xffff
1000:5652  eb24                 JMP 0x1000:5678
1000:5654  8abf2e0a             MOV BH,byte ptr [BX + 0xa2e]
1000:5658  80e782               AND BH,0x82
1000:565b  80ff82               CMP BH,0x82
1000:565e  750b                 JNZ 0x1000:566b
1000:5660  8a7c06               MOV BH,byte ptr [SI + 0x6]
1000:5663  f6c782               TEST BH,0x82
1000:5666  7503                 JNZ 0x1000:566b
1000:5668  800d20               OR byte ptr [DI],0x20
1000:566b  48                   DEC AX
1000:566c  894402               MOV word ptr [SI + 0x2],AX
1000:566f  8b1c                 MOV BX,word ptr [SI]
1000:5671  33c0                 XOR AX,AX
1000:5673  8a07                 MOV AL,byte ptr [BX]
1000:5675  43                   INC BX
1000:5676  891c                 MOV word ptr [SI],BX
1000:5678  5f                   POP DI
1000:5679  5e                   POP SI
1000:567a  5d                   POP BP
1000:567b  c3                   RET

; ==== FUNCTION FUN_1000_567c entry=1000:567c sig=undefined __cdecl16near FUN_1000_567c(undefined2 * param_1)
1000:567c  55                   PUSH BP
1000:567d  8bec                 MOV BP,SP
1000:567f  56                   PUSH SI
1000:5680  8b7604               MOV SI,word ptr [BP + 0x4]
1000:5683  8a4406               MOV AL,byte ptr [SI + 0x6]
1000:5686  a883                 TEST AL,0x83
1000:5688  7419                 JZ 0x1000:56a3
1000:568a  a808                 TEST AL,0x8
1000:568c  7415                 JZ 0x1000:56a3
1000:568e  ff7404               PUSH word ptr [SI + 0x4]
1000:5691  e85c0c               CALL 0x1000:62f0
1000:5694  59                   POP CX
1000:5695  806406f7             AND byte ptr [SI + 0x6],0xf7
1000:5699  33c0                 XOR AX,AX
1000:569b  894404               MOV word ptr [SI + 0x4],AX
1000:569e  8904                 MOV word ptr [SI],AX
1000:56a0  894402               MOV word ptr [SI + 0x2],AX
1000:56a3  5e                   POP SI
1000:56a4  5d                   POP BP
1000:56a5  c3                   RET

; ==== FUNCTION FUN_1000_56a6 entry=1000:56a6 sig=undefined2 * __cdecl16near FUN_1000_56a6(undefined2 param_1, byte * param_2, char param_3, undefined2 * param_4)
1000:56a6  55                   PUSH BP
1000:56a7  8bec                 MOV BP,SP
1000:56a9  83ec0c               SUB SP,0xc
1000:56ac  57                   PUSH DI
1000:56ad  56                   PUSH SI
1000:56ae  a0820a               MOV AL,[0xa82]
1000:56b1  8846fc               MOV byte ptr [BP + -0x4],AL
1000:56b4  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:56b9  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:56bc  8a07                 MOV AL,byte ptr [BX]
1000:56be  98                   CBW
1000:56bf  3d7700               CMP AX,0x77
1000:56c2  7454                 JZ 0x1000:5718
1000:56c4  7708                 JA 0x1000:56ce
1000:56c6  2c61                 SUB AL,0x61
1000:56c8  7458                 JZ 0x1000:5722
1000:56ca  2c11                 SUB AL,0x11
1000:56cc  7406                 JZ 0x1000:56d4
1000:56ce  33c0                 XOR AX,AX
1000:56d0  e9f700               JMP 0x1000:57ca
; undefined 1 bytes at 1000:56d3
1000:56d4  33f6                 XOR SI,SI
1000:56d6  c646fe01             MOV byte ptr [BP + -0x2],0x1
1000:56da  c746f80100           MOV word ptr [BP + -0x8],0x1
1000:56df  ff4606               INC word ptr [BP + 0x6]
1000:56e2  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:56e5  803f00               CMP byte ptr [BX],0x0
1000:56e8  7503                 JNZ 0x1000:56ed
1000:56ea  e98900               JMP 0x1000:5776
1000:56ed  837ef800             CMP word ptr [BP + -0x8],0x0
1000:56f1  7503                 JNZ 0x1000:56f6
1000:56f3  e98000               JMP 0x1000:5776
1000:56f6  8a07                 MOV AL,byte ptr [BX]
1000:56f8  98                   CBW
1000:56f9  3d7400               CMP AX,0x74
1000:56fc  743c                 JZ 0x1000:573a
1000:56fe  7710                 JA 0x1000:5710
1000:5700  2c2b                 SUB AL,0x2b
1000:5702  7424                 JZ 0x1000:5728
1000:5704  2c37                 SUB AL,0x37
1000:5706  743e                 JZ 0x1000:5746
1000:5708  fec8                 DEC AL
1000:570a  7446                 JZ 0x1000:5752
1000:570c  2c0b                 SUB AL,0xb
1000:570e  7454                 JZ 0x1000:5764
1000:5710  c746f80000           MOV word ptr [BP + -0x8],0x0
1000:5715  ebc8                 JMP 0x1000:56df
; undefined 1 bytes at 1000:5717
1000:5718  be0103               MOV SI,0x301
1000:571b  c646fe02             MOV byte ptr [BP + -0x2],0x2
1000:571f  ebb9                 JMP 0x1000:56da
; undefined 1 bytes at 1000:5721
1000:5722  be0901               MOV SI,0x109
1000:5725  ebf4                 JMP 0x1000:571b
; undefined 1 bytes at 1000:5727
1000:5728  f7c60200             TEST SI,0x2
1000:572c  75e2                 JNZ 0x1000:5710
1000:572e  83ce02               OR SI,0x2
1000:5731  83e6fe               AND SI,0xfffe
1000:5734  c646fe80             MOV byte ptr [BP + -0x2],0x80
1000:5738  eba5                 JMP 0x1000:56df
1000:573a  f7c600c0             TEST SI,0xc000
1000:573e  75d0                 JNZ 0x1000:5710
1000:5740  81ce0040             OR SI,0x4000
1000:5744  eb99                 JMP 0x1000:56df
1000:5746  f7c600c0             TEST SI,0xc000
1000:574a  75c4                 JNZ 0x1000:5710
1000:574c  81ce0080             OR SI,0x8000
1000:5750  eb8d                 JMP 0x1000:56df
1000:5752  837efa00             CMP word ptr [BP + -0x6],0x0
1000:5756  75b8                 JNZ 0x1000:5710
1000:5758  c746fa0100           MOV word ptr [BP + -0x6],0x1
1000:575d  804efc40             OR byte ptr [BP + -0x4],0x40
1000:5761  e97bff               JMP 0x1000:56df
1000:5764  837efa00             CMP word ptr [BP + -0x6],0x0
1000:5768  75a6                 JNZ 0x1000:5710
1000:576a  c746fa0100           MOV word ptr [BP + -0x6],0x1
1000:576f  8066fcbf             AND byte ptr [BP + -0x4],0xbf
1000:5773  e969ff               JMP 0x1000:56df
1000:5776  b8a401               MOV AX,0x1a4
1000:5779  50                   PUSH AX
1000:577a  ff7608               PUSH word ptr [BP + 0x8]
1000:577d  56                   PUSH SI
1000:577e  ff7604               PUSH word ptr [BP + 0x4]
1000:5781  e83004               CALL 0x1000:5bb4
1000:5784  83c408               ADD SP,0x8
1000:5787  8946f6               MOV word ptr [BP + -0xa],AX
1000:578a  0bc0                 OR AX,AX
1000:578c  7d03                 JGE 0x1000:5791
1000:578e  e93dff               JMP 0x1000:56ce
1000:5791  ff06800a             INC word ptr [0xa80]
1000:5795  8b460a               MOV AX,word ptr [BP + 0xa]
1000:5798  8bf8                 MOV DI,AX
1000:579a  2d9c0a               SUB AX,0xa9c
1000:579d  053c0b               ADD AX,0xb3c
1000:57a0  8946f4               MOV word ptr [BP + -0xc],AX
1000:57a3  8a46fe               MOV AL,byte ptr [BP + -0x2]
1000:57a6  8bdf                 MOV BX,DI
1000:57a8  884706               MOV byte ptr [BX + 0x6],AL
1000:57ab  33c0                 XOR AX,AX
1000:57ad  8905                 MOV word ptr [DI],AX
1000:57af  894504               MOV word ptr [DI + 0x4],AX
1000:57b2  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:57b5  884507               MOV byte ptr [DI + 0x7],AL
1000:57b8  8a46fc               MOV AL,byte ptr [BP + -0x4]
1000:57bb  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:57be  8807                 MOV byte ptr [BX],AL
1000:57c0  33c0                 XOR AX,AX
1000:57c2  894502               MOV word ptr [DI + 0x2],AX
1000:57c5  894704               MOV word ptr [BX + 0x4],AX
1000:57c8  8bc7                 MOV AX,DI
1000:57ca  5e                   POP SI
1000:57cb  5f                   POP DI
1000:57cc  8be5                 MOV SP,BP
1000:57ce  5d                   POP BP
1000:57cf  c3                   RET

; ==== FUNCTION FUN_1000_57d0 entry=1000:57d0 sig=int __cdecl16near FUN_1000_57d0(int * param_1)
1000:57d0  55                   PUSH BP
1000:57d1  8bec                 MOV BP,SP
1000:57d3  56                   PUSH SI
1000:57d4  837e0400             CMP word ptr [BP + 0x4],0x0
1000:57d8  7508                 JNZ 0x1000:57e2
1000:57da  33c0                 XOR AX,AX
1000:57dc  50                   PUSH AX
1000:57dd  e8c200               CALL 0x1000:58a2
1000:57e0  eb37                 JMP 0x1000:5819
1000:57e2  ff7604               PUSH word ptr [BP + 0x4]
1000:57e5  e83600               CALL 0x1000:581e
1000:57e8  83c402               ADD SP,0x2
1000:57eb  0bc0                 OR AX,AX
1000:57ed  7405                 JZ 0x1000:57f4
1000:57ef  b8ffff               MOV AX,0xffff
1000:57f2  eb25                 JMP 0x1000:5819
1000:57f4  8b7604               MOV SI,word ptr [BP + 0x4]
1000:57f7  81ee9c0a             SUB SI,0xa9c
1000:57fb  81c63c0b             ADD SI,0xb3c
1000:57ff  f60440               TEST byte ptr [SI],0x40
1000:5802  7415                 JZ 0x1000:5819
1000:5804  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:5807  8a4707               MOV AL,byte ptr [BX + 0x7]
1000:580a  2ae4                 SUB AH,AH
1000:580c  50                   PUSH AX
1000:580d  e86209               CALL 0x1000:6172
1000:5810  83c402               ADD SP,0x2
1000:5813  3d0100               CMP AX,0x1
1000:5816  f5                   CMC
1000:5817  1bc0                 SBB AX,AX
1000:5819  5e                   POP SI
1000:581a  8be5                 MOV SP,BP
1000:581c  5d                   POP BP
1000:581d  c3                   RET

; ==== FUNCTION FUN_1000_581e entry=1000:581e sig=undefined2 __cdecl16near FUN_1000_581e(int * param_1)
1000:581e  55                   PUSH BP
1000:581f  8bec                 MOV BP,SP
1000:5821  83ec02               SUB SP,0x2
1000:5824  57                   PUSH DI
1000:5825  56                   PUSH SI
1000:5826  33ff                 XOR DI,DI
1000:5828  8b4604               MOV AX,word ptr [BP + 0x4]
1000:582b  8bf0                 MOV SI,AX
1000:582d  8bd8                 MOV BX,AX
1000:582f  8a4f06               MOV CL,byte ptr [BX + 0x6]
1000:5832  8bd1                 MOV DX,CX
1000:5834  80e103               AND CL,0x3
1000:5837  80f902               CMP CL,0x2
1000:583a  7545                 JNZ 0x1000:5881
1000:583c  f6c208               TEST DL,0x8
1000:583f  750b                 JNZ 0x1000:584c
1000:5841  81eb9c0a             SUB BX,0xa9c
1000:5845  f6873c0b01           TEST byte ptr [BX + 0xb3c],0x1
1000:584a  7435                 JZ 0x1000:5881
1000:584c  8b04                 MOV AX,word ptr [SI]
1000:584e  2b4404               SUB AX,word ptr [SI + 0x4]
1000:5851  8946fe               MOV word ptr [BP + -0x2],AX
1000:5854  0bc0                 OR AX,AX
1000:5856  7e29                 JLE 0x1000:5881
1000:5858  50                   PUSH AX
1000:5859  ff7404               PUSH word ptr [SI + 0x4]
1000:585c  8a4407               MOV AL,byte ptr [SI + 0x7]
1000:585f  2ae4                 SUB AH,AH
1000:5861  50                   PUSH AX
1000:5862  e87d07               CALL 0x1000:5fe2
1000:5865  83c406               ADD SP,0x6
1000:5868  3b46fe               CMP AX,word ptr [BP + -0x2]
1000:586b  750d                 JNZ 0x1000:587a
1000:586d  f6440680             TEST byte ptr [SI + 0x6],0x80
1000:5871  740e                 JZ 0x1000:5881
1000:5873  806406fd             AND byte ptr [SI + 0x6],0xfd
1000:5877  eb08                 JMP 0x1000:5881
; undefined 1 bytes at 1000:5879
1000:587a  804c0620             OR byte ptr [SI + 0x6],0x20
1000:587e  bfffff               MOV DI,0xffff
1000:5881  8b4404               MOV AX,word ptr [SI + 0x4]
1000:5884  8904                 MOV word ptr [SI],AX
1000:5886  c744020000           MOV word ptr [SI + 0x2],0x0
1000:588b  8bc7                 MOV AX,DI
1000:588d  5e                   POP SI
1000:588e  5f                   POP DI
1000:588f  8be5                 MOV SP,BP
1000:5891  5d                   POP BP
1000:5892  c3                   RET
; undefined 1 bytes at 1000:5893

; ==== FUNCTION FUN_1000_5894 entry=1000:5894 sig=undefined __cdecl16near FUN_1000_5894(void)
1000:5894  55                   PUSH BP
1000:5895  8bec                 MOV BP,SP
1000:5897  b80100               MOV AX,0x1
1000:589a  50                   PUSH AX
1000:589b  e80400               CALL 0x1000:58a2
1000:589e  8be5                 MOV SP,BP
1000:58a0  5d                   POP BP
1000:58a1  c3                   RET

; ==== FUNCTION FUN_1000_58a2 entry=1000:58a2 sig=int __stdcall16near FUN_1000_58a2(int param_1)
1000:58a2  55                   PUSH BP
1000:58a3  8bec                 MOV BP,SP
1000:58a5  83ec02               SUB SP,0x2
1000:58a8  57                   PUSH DI
1000:58a9  56                   PUSH SI
1000:58aa  be9c0a               MOV SI,0xa9c
1000:58ad  33ff                 XOR DI,DI
1000:58af  897efe               MOV word ptr [BP + -0x2],DI
1000:58b2  eb1e                 JMP 0x1000:58d2
1000:58b4  837e0400             CMP word ptr [BP + 0x4],0x0
1000:58b8  7515                 JNZ 0x1000:58cf
1000:58ba  f6440602             TEST byte ptr [SI + 0x6],0x2
1000:58be  740f                 JZ 0x1000:58cf
1000:58c0  56                   PUSH SI
1000:58c1  e80cff               CALL 0x1000:57d0
1000:58c4  83c402               ADD SP,0x2
1000:58c7  40                   INC AX
1000:58c8  7505                 JNZ 0x1000:58cf
1000:58ca  c746feffff           MOV word ptr [BP + -0x2],0xffff
1000:58cf  83c608               ADD SI,0x8
1000:58d2  39367c0a             CMP word ptr [0xa7c],SI
1000:58d6  721a                 JC 0x1000:58f2
1000:58d8  837e0401             CMP word ptr [BP + 0x4],0x1
1000:58dc  75d6                 JNZ 0x1000:58b4
1000:58de  f6440683             TEST byte ptr [SI + 0x6],0x83
1000:58e2  74d0                 JZ 0x1000:58b4
1000:58e4  56                   PUSH SI
1000:58e5  e8e8fe               CALL 0x1000:57d0
1000:58e8  83c402               ADD SP,0x2
1000:58eb  40                   INC AX
1000:58ec  74e1                 JZ 0x1000:58cf
1000:58ee  47                   INC DI
1000:58ef  ebde                 JMP 0x1000:58cf
; undefined 1 bytes at 1000:58f1
1000:58f2  837e0401             CMP word ptr [BP + 0x4],0x1
1000:58f6  7504                 JNZ 0x1000:58fc
1000:58f8  8bc7                 MOV AX,DI
1000:58fa  eb03                 JMP 0x1000:58ff
1000:58fc  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:58ff  5e                   POP SI
1000:5900  5f                   POP DI
1000:5901  8be5                 MOV SP,BP
1000:5903  5d                   POP BP
1000:5904  c20200               RET 0x2
; undefined 1 bytes at 1000:5907

; ==== FUNCTION FUN_1000_5908 entry=1000:5908 sig=undefined2 * __cdecl16near FUN_1000_5908(void)
1000:5908  55                   PUSH BP
1000:5909  8bec                 MOV BP,SP
1000:590b  57                   PUSH DI
1000:590c  56                   PUSH SI
1000:590d  be9c0a               MOV SI,0xa9c
1000:5910  33ff                 XOR DI,DI
1000:5912  eb03                 JMP 0x1000:5917
1000:5914  83c608               ADD SI,0x8
1000:5917  39367c0a             CMP word ptr [0xa7c],SI
1000:591b  721a                 JC 0x1000:5937
1000:591d  f6440683             TEST byte ptr [SI + 0x6],0x83
1000:5921  75f1                 JNZ 0x1000:5914
1000:5923  c6440600             MOV byte ptr [SI + 0x6],0x0
1000:5927  33c0                 XOR AX,AX
1000:5929  894402               MOV word ptr [SI + 0x2],AX
1000:592c  894404               MOV word ptr [SI + 0x4],AX
1000:592f  8904                 MOV word ptr [SI],AX
1000:5931  c64407ff             MOV byte ptr [SI + 0x7],0xff
1000:5935  8bfe                 MOV DI,SI
1000:5937  8bc7                 MOV AX,DI
1000:5939  5e                   POP SI
1000:593a  5f                   POP DI
1000:593b  8be5                 MOV SP,BP
1000:593d  5d                   POP BP
1000:593e  c3                   RET
; undefined 1 bytes at 1000:593f

; ==== FUNCTION FUN_1000_5940 entry=1000:5940 sig=long __cdecl16near FUN_1000_5940(uint param_1)
1000:5940  55                   PUSH BP
1000:5941  8bec                 MOV BP,SP
1000:5943  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:5946  3b1e280a             CMP BX,word ptr [0xa28]
1000:594a  7206                 JC 0x1000:5952
1000:594c  b80009               MOV AX,0x900
1000:594f  f9                   STC
1000:5950  eb1b                 JMP 0x1000:596d
1000:5952  b43e                 MOV AH,0x3e
1000:5954  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:595b  7407                 JZ 0x1000:5964
1000:595d  9a8800b810           CALLF 0x10b8:0088
1000:5962  eb02                 JMP 0x1000:5966
1000:5964  cd21                 INT 0x21
1000:5966  7205                 JC 0x1000:596d
1000:5968  c6872e0a00           MOV byte ptr [BX + 0xa2e],0x0
1000:596d  e92afc               JMP 0x1000:559a

; ==== FUNCTION FUN_1000_5970 entry=1000:5970 sig=char * __cdecl16near FUN_1000_5970(char * param_1, char * param_2)
1000:5970  55                   PUSH BP
1000:5971  8bec                 MOV BP,SP
1000:5973  8bd7                 MOV DX,DI
1000:5975  8bde                 MOV BX,SI
1000:5977  8cd8                 MOV AX,DS
1000:5979  8ec0                 MOV AX,ES
1000:597b  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:597e  33c0                 XOR AX,AX
1000:5980  b9ffff               MOV CX,0xffff
1000:5983  f2ae                 SCASB.REPNE ES:DI
1000:5985  8d75ff               LEA SI,[DI + -0x1]
1000:5988  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:598b  b9ffff               MOV CX,0xffff
1000:598e  f2ae                 SCASB.REPNE ES:DI
1000:5990  f7d1                 NOT CX
1000:5992  2bf9                 SUB DI,CX
1000:5994  87fe                 XCHG SI,DI
1000:5996  8b4604               MOV AX,word ptr [BP + 0x4]
1000:5999  f7c60100             TEST SI,0x1
1000:599d  7402                 JZ 0x1000:59a1
1000:599f  a4                   MOVSB ES:DI,SI
1000:59a0  49                   DEC CX
1000:59a1  d1e9                 SHR CX,0x1
1000:59a3  f3a5                 MOVSW.REP ES:DI,SI
1000:59a5  13c9                 ADC CX,CX
1000:59a7  f3a4                 MOVSB.REP ES:DI,SI
1000:59a9  8bf3                 MOV SI,BX
1000:59ab  8bfa                 MOV DI,DX
1000:59ad  5d                   POP BP
1000:59ae  c3                   RET
; undefined 1 bytes at 1000:59af

; ==== FUNCTION FUN_1000_59b0 entry=1000:59b0 sig=undefined __cdecl16near FUN_1000_59b0(char * param_1, char * param_2)
1000:59b0  55                   PUSH BP
1000:59b1  8bec                 MOV BP,SP
1000:59b3  8bd7                 MOV DX,DI
1000:59b5  8bde                 MOV BX,SI
1000:59b7  8b7606               MOV SI,word ptr [BP + 0x6]
1000:59ba  8bfe                 MOV DI,SI
1000:59bc  8cd8                 MOV AX,DS
1000:59be  8ec0                 MOV AX,ES
1000:59c0  33c0                 XOR AX,AX
1000:59c2  b9ffff               MOV CX,0xffff
1000:59c5  f2ae                 SCASB.REPNE ES:DI
1000:59c7  f7d1                 NOT CX
1000:59c9  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:59cc  8bc7                 MOV AX,DI
1000:59ce  a801                 TEST AL,0x1
1000:59d0  7402                 JZ 0x1000:59d4
1000:59d2  a4                   MOVSB ES:DI,SI
1000:59d3  49                   DEC CX
1000:59d4  d1e9                 SHR CX,0x1
1000:59d6  f3a5                 MOVSW.REP ES:DI,SI
1000:59d8  13c9                 ADC CX,CX
1000:59da  f3a4                 MOVSB.REP ES:DI,SI
1000:59dc  8bf3                 MOV SI,BX
1000:59de  8bfa                 MOV DI,DX
1000:59e0  5d                   POP BP
1000:59e1  c3                   RET

; ==== FUNCTION FUN_1000_59e2 entry=1000:59e2 sig=int __cdecl16near FUN_1000_59e2(char * param_1)
1000:59e2  55                   PUSH BP
1000:59e3  8bec                 MOV BP,SP
1000:59e5  8bd7                 MOV DX,DI
1000:59e7  8cd8                 MOV AX,DS
1000:59e9  8ec0                 MOV AX,ES
1000:59eb  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:59ee  33c0                 XOR AX,AX
1000:59f0  b9ffff               MOV CX,0xffff
1000:59f3  f2ae                 SCASB.REPNE ES:DI
1000:59f5  f7d1                 NOT CX
1000:59f7  49                   DEC CX
1000:59f8  91                   XCHG AX,CX
1000:59f9  8bfa                 MOV DI,DX
1000:59fb  5d                   POP BP
1000:59fc  c3                   RET
; undefined 1 bytes at 1000:59fd

; ==== FUNCTION FUN_1000_59fe entry=1000:59fe sig=uint __cdecl16near FUN_1000_59fe(char * param_1, char * param_2, int param_3)
1000:59fe  55                   PUSH BP
1000:59ff  8bec                 MOV BP,SP
1000:5a01  57                   PUSH DI
1000:5a02  56                   PUSH SI
1000:5a03  1e                   PUSH DS
1000:5a04  07                   POP ES
1000:5a05  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:5a08  e326                 JCXZ 0x1000:5a30
1000:5a0a  8bd9                 MOV BX,CX
1000:5a0c  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:5a0f  8bf7                 MOV SI,DI
1000:5a11  33c0                 XOR AX,AX
1000:5a13  f2ae                 SCASB.REPNE ES:DI
1000:5a15  f7d9                 NEG CX
1000:5a17  03cb                 ADD CX,BX
1000:5a19  8bfe                 MOV DI,SI
1000:5a1b  8b7606               MOV SI,word ptr [BP + 0x6]
1000:5a1e  f3a6                 CMPSB.REPE ES:DI,SI
1000:5a20  8a44ff               MOV AL,byte ptr [SI + -0x1]
1000:5a23  33c9                 XOR CX,CX
1000:5a25  3a45ff               CMP AL,byte ptr [DI + -0x1]
1000:5a28  7704                 JA 0x1000:5a2e
1000:5a2a  7404                 JZ 0x1000:5a30
1000:5a2c  49                   DEC CX
1000:5a2d  49                   DEC CX
1000:5a2e  f7d1                 NOT CX
1000:5a30  8bc1                 MOV AX,CX
1000:5a32  5e                   POP SI
1000:5a33  5f                   POP DI
1000:5a34  8be5                 MOV SP,BP
1000:5a36  5d                   POP BP
1000:5a37  c3                   RET

; ==== FUNCTION FUN_1000_5a38 entry=1000:5a38 sig=undefined4 __cdecl16near FUN_1000_5a38(byte * param_1)
1000:5a38  55                   PUSH BP
1000:5a39  8bec                 MOV BP,SP
1000:5a3b  57                   PUSH DI
1000:5a3c  56                   PUSH SI
1000:5a3d  8b7604               MOV SI,word ptr [BP + 0x4]
1000:5a40  33c0                 XOR AX,AX
1000:5a42  99                   CWD
1000:5a43  33db                 XOR BX,BX
1000:5a45  ac                   LODSB SI
1000:5a46  3c20                 CMP AL,0x20
1000:5a48  74fb                 JZ 0x1000:5a45
1000:5a4a  3c09                 CMP AL,0x9
1000:5a4c  74f7                 JZ 0x1000:5a45
1000:5a4e  50                   PUSH AX
1000:5a4f  3c2d                 CMP AL,0x2d
1000:5a51  7404                 JZ 0x1000:5a57
1000:5a53  3c2b                 CMP AL,0x2b
1000:5a55  7501                 JNZ 0x1000:5a58
1000:5a57  ac                   LODSB SI
1000:5a58  3c39                 CMP AL,0x39
1000:5a5a  771f                 JA 0x1000:5a7b
1000:5a5c  2c30                 SUB AL,0x30
1000:5a5e  721b                 JC 0x1000:5a7b
1000:5a60  d1e3                 SHL BX,0x1
1000:5a62  d1d2                 RCL DX,0x1
1000:5a64  8bcb                 MOV CX,BX
1000:5a66  8bfa                 MOV DI,DX
1000:5a68  d1e3                 SHL BX,0x1
1000:5a6a  d1d2                 RCL DX,0x1
1000:5a6c  d1e3                 SHL BX,0x1
1000:5a6e  d1d2                 RCL DX,0x1
1000:5a70  03d9                 ADD BX,CX
1000:5a72  13d7                 ADC DX,DI
1000:5a74  03d8                 ADD BX,AX
1000:5a76  83d200               ADC DX,0x0
1000:5a79  ebdc                 JMP 0x1000:5a57
1000:5a7b  58                   POP AX
1000:5a7c  3c2d                 CMP AL,0x2d
1000:5a7e  93                   XCHG AX,BX
1000:5a7f  7507                 JNZ 0x1000:5a88
1000:5a81  f7d8                 NEG AX
1000:5a83  83d200               ADC DX,0x0
1000:5a86  f7da                 NEG DX
1000:5a88  5e                   POP SI
1000:5a89  5f                   POP DI
1000:5a8a  5d                   POP BP
1000:5a8b  c3                   RET

; ==== FUNCTION FUN_1000_5a8c entry=1000:5a8c sig=undefined __stdcall16near FUN_1000_5a8c(void)
1000:5a8c  55                   PUSH BP
1000:5a8d  8bec                 MOV BP,SP
1000:5a8f  56                   PUSH SI
1000:5a90  57                   PUSH DI
1000:5a91  b301                 MOV BL,0x1
1000:5a93  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:5a96  8b4604               MOV AX,word ptr [BP + 0x4]
1000:5a99  33d2                 XOR DX,DX
1000:5a9b  83f90a               CMP CX,0xa
1000:5a9e  7501                 JNZ 0x1000:5aa1
1000:5aa0  99                   CWD
1000:5aa1  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:5aa4  e93b07               JMP 0x1000:61e2
; undefined 1 bytes at 1000:5aa7

; ==== FUNCTION FUN_1000_5aa8 entry=1000:5aa8 sig=undefined2 __cdecl16near FUN_1000_5aa8(void)
1000:5aa8  55                   PUSH BP
1000:5aa9  8bec                 MOV BP,SP
1000:5aab  8b5604               MOV DX,word ptr [BP + 0x4]
1000:5aae  b441                 MOV AH,0x41
1000:5ab0  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5ab7  7407                 JZ 0x1000:5ac0
1000:5ab9  9a8800b810           CALLF 0x10b8:0088
1000:5abe  eb02                 JMP 0x1000:5ac2
1000:5ac0  cd21                 INT 0x21
1000:5ac2  e9d5fa               JMP 0x1000:559a
; undefined 1 bytes at 1000:5ac5

; ==== FUNCTION FUN_1000_5ac6 entry=1000:5ac6 sig=undefined __cdecl16near FUN_1000_5ac6(void)
1000:5ac6  55                   PUSH BP
1000:5ac7  8bec                 MOV BP,SP
1000:5ac9  5d                   POP BP
1000:5aca  c3                   RET

; ==== FUNCTION FUN_1000_5acb entry=1000:5acb sig=undefined __stdcall16near FUN_1000_5acb(void)
1000:5acb  b81400               MOV AX,0x14
1000:5ace  e98afa               JMP 0x1000:555b
; undefined 1 bytes at 1000:5ad1

; ==== FUNCTION FUN_1000_5ad2 entry=1000:5ad2 sig=undefined __stdcall16near FUN_1000_5ad2(void)
1000:5ad2  b80200               MOV AX,0x2
1000:5ad5  e983fa               JMP 0x1000:555b

; ==== FUNCTION FUN_1000_5ad8 entry=1000:5ad8 sig=int * __stdcall16near FUN_1000_5ad8(int param_1)
1000:5ad8  55                   PUSH BP
1000:5ad9  8bec                 MOV BP,SP
1000:5adb  56                   PUSH SI
1000:5adc  57                   PUSH DI
1000:5add  1e                   PUSH DS
1000:5ade  07                   POP ES
1000:5adf  8b5604               MOV DX,word ptr [BP + 0x4]
1000:5ae2  bee40b               MOV SI,0xbe4
1000:5ae5  ad                   LODSW SI
1000:5ae6  3bc2                 CMP AX,DX
1000:5ae8  7410                 JZ 0x1000:5afa
1000:5aea  40                   INC AX
1000:5aeb  96                   XCHG AX,SI
1000:5aec  740c                 JZ 0x1000:5afa
1000:5aee  97                   XCHG AX,DI
1000:5aef  33c0                 XOR AX,AX
1000:5af1  b9ffff               MOV CX,0xffff
1000:5af4  f2ae                 SCASB.REPNE ES:DI
1000:5af6  8bf7                 MOV SI,DI
1000:5af8  ebeb                 JMP 0x1000:5ae5
1000:5afa  96                   XCHG AX,SI
1000:5afb  5f                   POP DI
1000:5afc  5e                   POP SI
1000:5afd  8be5                 MOV SP,BP
1000:5aff  5d                   POP BP
1000:5b00  c20200               RET 0x2

; ==== FUNCTION FUN_1000_5b03 entry=1000:5b03 sig=undefined __stdcall16near FUN_1000_5b03(int param_1)
1000:5b03  55                   PUSH BP
1000:5b04  8bec                 MOV BP,SP
1000:5b06  57                   PUSH DI
1000:5b07  833e7e0a00           CMP word ptr [0xa7e],0x0
1000:5b0c  741e                 JZ 0x1000:5b2c
1000:5b0e  ff7604               PUSH word ptr [BP + 0x4]
1000:5b11  e8c4ff               CALL 0x1000:5ad8
1000:5b14  0bc0                 OR AX,AX
1000:5b16  7414                 JZ 0x1000:5b2c
1000:5b18  92                   XCHG AX,DX
1000:5b19  8bfa                 MOV DI,DX
1000:5b1b  33c0                 XOR AX,AX
1000:5b1d  b9ffff               MOV CX,0xffff
1000:5b20  f2ae                 SCASB.REPNE ES:DI
1000:5b22  f7d1                 NOT CX
1000:5b24  49                   DEC CX
1000:5b25  8b1e280a             MOV BX,word ptr [0xa28]
1000:5b29  e89fff               CALL 0x1000:5acb
1000:5b2c  5f                   POP DI
1000:5b2d  8be5                 MOV SP,BP
1000:5b2f  5d                   POP BP
1000:5b30  c20200               RET 0x2
; undefined 1 bytes at 1000:5b33

; ==== FUNCTION FUN_1000_5b34 entry=1000:5b34 sig=undefined __cdecl16near FUN_1000_5b34(void)
1000:5b34  55                   PUSH BP
1000:5b35  8bec                 MOV BP,SP
1000:5b37  53                   PUSH BX
1000:5b38  06                   PUSH ES
1000:5b39  51                   PUSH CX
1000:5b3a  b90010               MOV CX,0x1000
1000:5b3d  870e8a0a             XCHG word ptr [0xa8a],CX
1000:5b41  51                   PUSH CX
1000:5b42  50                   PUSH AX
1000:5b43  e85607               CALL 0x1000:629c
1000:5b46  5b                   POP BX
1000:5b47  8f068a0a             POP word ptr [0xa8a]
1000:5b4b  59                   POP CX
1000:5b4c  8cda                 MOV DX,DS
1000:5b4e  0bc0                 OR AX,AX
1000:5b50  7404                 JZ 0x1000:5b56
1000:5b52  07                   POP ES
1000:5b53  5b                   POP BX
1000:5b54  eb05                 JMP 0x1000:5b5b
1000:5b56  8bc1                 MOV AX,CX
1000:5b58  e900fa               JMP 0x1000:555b
1000:5b5b  8be5                 MOV SP,BP
1000:5b5d  5d                   POP BP
1000:5b5e  c3                   RET
; undefined 1 bytes at 1000:5b5f

; ==== FUNCTION FUN_1000_5b60 entry=1000:5b60 sig=undefined __cdecl16near FUN_1000_5b60(void)
1000:5b60  55                   PUSH BP
1000:5b61  8bec                 MOV BP,SP
1000:5b63  e82efd               CALL 0x1000:5894
1000:5b66  a0630a               MOV AL,[0xa63]
1000:5b69  0ac0                 OR AL,AL
1000:5b6b  7403                 JZ 0x1000:5b70
1000:5b6d  e81c09               CALL 0x1000:648c
1000:5b70  5d                   POP BP
1000:5b71  c3                   RET

; ==== FUNCTION FUN_1000_5b72 entry=1000:5b72 sig=undefined __cdecl16near FUN_1000_5b72(int * param_1)
1000:5b72  55                   PUSH BP
1000:5b73  8bec                 MOV BP,SP
1000:5b75  56                   PUSH SI
1000:5b76  8b7604               MOV SI,word ptr [BP + 0x4]
1000:5b79  b80002               MOV AX,0x200
1000:5b7c  50                   PUSH AX
1000:5b7d  e81c07               CALL 0x1000:629c
1000:5b80  59                   POP CX
1000:5b81  8bde                 MOV BX,SI
1000:5b83  81eb9c0a             SUB BX,0xa9c
1000:5b87  81c33c0b             ADD BX,0xb3c
1000:5b8b  0bc0                 OR AX,AX
1000:5b8d  740b                 JZ 0x1000:5b9a
1000:5b8f  804c0608             OR byte ptr [SI + 0x6],0x8
1000:5b93  c747020002           MOV word ptr [BX + 0x2],0x200
1000:5b98  eb0c                 JMP 0x1000:5ba6
1000:5b9a  804c0604             OR byte ptr [SI + 0x6],0x4
1000:5b9e  c747020100           MOV word ptr [BX + 0x2],0x1
1000:5ba3  8d4701               LEA AX,[BX + 0x1]
1000:5ba6  8904                 MOV word ptr [SI],AX
1000:5ba8  894404               MOV word ptr [SI + 0x4],AX
1000:5bab  c744020000           MOV word ptr [SI + 0x2],0x0
1000:5bb0  5e                   POP SI
1000:5bb1  5d                   POP BP
1000:5bb2  c3                   RET
; undefined 1 bytes at 1000:5bb3

; ==== FUNCTION FUN_1000_5bb4 entry=1000:5bb4 sig=uint __cdecl16near FUN_1000_5bb4(undefined2 param_1, uint param_2, char param_3, uint param_4)
1000:5bb4  55                   PUSH BP
1000:5bb5  8bec                 MOV BP,SP
1000:5bb7  83ec04               SUB SP,0x4
1000:5bba  8a7e08               MOV BH,byte ptr [BP + 0x8]
1000:5bbd  8b460a               MOV AX,word ptr [BP + 0xa]
1000:5bc0  894608               MOV word ptr [BP + 0x8],AX
1000:5bc3  eb08                 JMP 0x1000:5bcd

; ==== FUNCTION FUN_1000_5bc5 entry=1000:5bc5 sig=uint __cdecl16near FUN_1000_5bc5(undefined2 param_1, uint param_2, uint param_3)
1000:5bc5  55                   PUSH BP
1000:5bc6  8bec                 MOV BP,SP
1000:5bc8  83ec04               SUB SP,0x4
1000:5bcb  32ff                 XOR BH,BH
1000:5bcd  887efe               MOV byte ptr [BP + -0x2],BH
1000:5bd0  8b4606               MOV AX,word ptr [BP + 0x6]
1000:5bd3  8bc8                 MOV CX,AX
1000:5bd5  c646fc00             MOV byte ptr [BP + -0x4],0x0
1000:5bd9  a90080               TEST AX,0x8000
1000:5bdc  7510                 JNZ 0x1000:5bee
1000:5bde  a90040               TEST AX,0x4000
1000:5be1  7507                 JNZ 0x1000:5bea
1000:5be3  f606870a80           TEST byte ptr [0xa87],0x80
1000:5be8  7504                 JNZ 0x1000:5bee
1000:5bea  c646fc80             MOV byte ptr [BP + -0x4],0x80
1000:5bee  8b5604               MOV DX,word ptr [BP + 0x4]
1000:5bf1  2403                 AND AL,0x3
1000:5bf3  0ac7                 OR AL,BH
1000:5bf5  b43d                 MOV AH,0x3d
1000:5bf7  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5bfe  7407                 JZ 0x1000:5c07
1000:5c00  9a8800b810           CALLF 0x10b8:0088
1000:5c05  eb02                 JMP 0x1000:5c09
1000:5c07  cd21                 INT 0x21
1000:5c09  7312                 JNC 0x1000:5c1d
1000:5c0b  83f802               CMP AX,0x2
1000:5c0e  7509                 JNZ 0x1000:5c19
1000:5c10  f7c10001             TEST CX,0x100
1000:5c14  7403                 JZ 0x1000:5c19
1000:5c16  e94501               JMP 0x1000:5d5e
1000:5c19  f9                   STC
1000:5c1a  e992f9               JMP 0x1000:55af
1000:5c1d  93                   XCHG AX,BX
1000:5c1e  8bc1                 MOV AX,CX
1000:5c20  250005               AND AX,0x500
1000:5c23  3d0005               CMP AX,0x500
1000:5c26  7519                 JNZ 0x1000:5c41
1000:5c28  b43e                 MOV AH,0x3e
1000:5c2a  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5c31  7407                 JZ 0x1000:5c3a
1000:5c33  9a8800b810           CALLF 0x10b8:0088
1000:5c38  eb02                 JMP 0x1000:5c3c
1000:5c3a  cd21                 INT 0x21
1000:5c3c  b80011               MOV AX,0x1100
1000:5c3f  ebd8                 JMP 0x1000:5c19
1000:5c41  c646fd01             MOV byte ptr [BP + -0x3],0x1
1000:5c45  b80044               MOV AX,0x4400
1000:5c48  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5c4f  7407                 JZ 0x1000:5c58
1000:5c51  9a8800b810           CALLF 0x10b8:0088
1000:5c56  eb02                 JMP 0x1000:5c5a
1000:5c58  cd21                 INT 0x21
1000:5c5a  f6c280               TEST DL,0x80
1000:5c5d  7404                 JZ 0x1000:5c63
1000:5c5f  804efc40             OR byte ptr [BP + -0x4],0x40
1000:5c63  f646fc40             TEST byte ptr [BP + -0x4],0x40
1000:5c67  7403                 JZ 0x1000:5c6c
1000:5c69  e99901               JMP 0x1000:5e05
1000:5c6c  8b4606               MOV AX,word ptr [BP + 0x6]
1000:5c6f  a90002               TEST AX,0x200
1000:5c72  744d                 JZ 0x1000:5cc1
1000:5c74  a90300               TEST AX,0x3
1000:5c77  7419                 JZ 0x1000:5c92
1000:5c79  33c9                 XOR CX,CX
1000:5c7b  b440                 MOV AH,0x40
1000:5c7d  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5c84  7407                 JZ 0x1000:5c8d
1000:5c86  9a8800b810           CALLF 0x10b8:0088
1000:5c8b  eb02                 JMP 0x1000:5c8f
1000:5c8d  cd21                 INT 0x21
1000:5c8f  e97301               JMP 0x1000:5e05
1000:5c92  b43e                 MOV AH,0x3e
1000:5c94  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5c9b  7407                 JZ 0x1000:5ca4
1000:5c9d  9a8800b810           CALLF 0x10b8:0088
1000:5ca2  eb02                 JMP 0x1000:5ca6
1000:5ca4  cd21                 INT 0x21
1000:5ca6  8b5604               MOV DX,word ptr [BP + 0x4]
1000:5ca9  b80043               MOV AX,0x4300
1000:5cac  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5cb3  7407                 JZ 0x1000:5cbc
1000:5cb5  9a8800b810           CALLF 0x10b8:0088
1000:5cba  eb02                 JMP 0x1000:5cbe
1000:5cbc  cd21                 INT 0x21
1000:5cbe  e9ba00               JMP 0x1000:5d7b
1000:5cc1  f646fc80             TEST byte ptr [BP + -0x4],0x80
1000:5cc5  7503                 JNZ 0x1000:5cca
1000:5cc7  e93b01               JMP 0x1000:5e05
1000:5cca  a90200               TEST AX,0x2
1000:5ccd  7503                 JNZ 0x1000:5cd2
1000:5ccf  e93301               JMP 0x1000:5e05
1000:5cd2  b9ffff               MOV CX,0xffff
1000:5cd5  8bd1                 MOV DX,CX
1000:5cd7  b80242               MOV AX,0x4202
1000:5cda  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5ce1  7407                 JZ 0x1000:5cea
1000:5ce3  9a8800b810           CALLF 0x10b8:0088
1000:5ce8  eb02                 JMP 0x1000:5cec
1000:5cea  cd21                 INT 0x21
1000:5cec  f7d9                 NEG CX
1000:5cee  1e                   PUSH DS
1000:5cef  16                   PUSH SS
1000:5cf0  1f                   POP DS
1000:5cf1  8d56ff               LEA DX,[BP + -0x1]
1000:5cf4  b43f                 MOV AH,0x3f
1000:5cf6  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5cfd  7407                 JZ 0x1000:5d06
1000:5cff  9a8800b810           CALLF 0x10b8:0088
1000:5d04  eb02                 JMP 0x1000:5d08
1000:5d06  cd21                 INT 0x21
1000:5d08  1f                   POP DS
1000:5d09  0bc0                 OR AX,AX
1000:5d0b  7435                 JZ 0x1000:5d42
1000:5d0d  807eff1a             CMP byte ptr [BP + -0x1],0x1a
1000:5d11  752f                 JNZ 0x1000:5d42
1000:5d13  f7d9                 NEG CX
1000:5d15  8bd1                 MOV DX,CX
1000:5d17  b80242               MOV AX,0x4202
1000:5d1a  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5d21  7407                 JZ 0x1000:5d2a
1000:5d23  9a8800b810           CALLF 0x10b8:0088
1000:5d28  eb02                 JMP 0x1000:5d2c
1000:5d2a  cd21                 INT 0x21
1000:5d2c  33c9                 XOR CX,CX
1000:5d2e  b440                 MOV AH,0x40
1000:5d30  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5d37  7407                 JZ 0x1000:5d40
1000:5d39  9a8800b810           CALLF 0x10b8:0088
1000:5d3e  eb02                 JMP 0x1000:5d42
1000:5d40  cd21                 INT 0x21
1000:5d42  33c9                 XOR CX,CX
1000:5d44  8bd1                 MOV DX,CX
1000:5d46  b80042               MOV AX,0x4200
1000:5d49  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5d50  7407                 JZ 0x1000:5d59
1000:5d52  9a8800b810           CALLF 0x10b8:0088
1000:5d57  eb02                 JMP 0x1000:5d5b
1000:5d59  cd21                 INT 0x21
1000:5d5b  e9a700               JMP 0x1000:5e05
1000:5d5e  c646fd00             MOV byte ptr [BP + -0x3],0x0
1000:5d62  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:5d65  e80401               CALL 0x1000:5e6c
1000:5d68  894e08               MOV word ptr [BP + 0x8],CX
1000:5d6b  f646feff             TEST byte ptr [BP + -0x2],0xff
1000:5d6f  7507                 JNZ 0x1000:5d78
1000:5d71  f746060200           TEST word ptr [BP + 0x6],0x2
1000:5d76  7503                 JNZ 0x1000:5d7b
1000:5d78  80e1fe               AND CL,0xfe
1000:5d7b  8b5604               MOV DX,word ptr [BP + 0x4]
1000:5d7e  b43c                 MOV AH,0x3c
1000:5d80  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5d87  7407                 JZ 0x1000:5d90
1000:5d89  9a8800b810           CALLF 0x10b8:0088
1000:5d8e  eb02                 JMP 0x1000:5d92
1000:5d90  cd21                 INT 0x21
1000:5d92  7303                 JNC 0x1000:5d97
1000:5d94  e918f8               JMP 0x1000:55af
1000:5d97  93                   XCHG AX,BX
1000:5d98  f646feff             TEST byte ptr [BP + -0x2],0xff
1000:5d9c  7507                 JNZ 0x1000:5da5
1000:5d9e  f746060200           TEST word ptr [BP + 0x6],0x2
1000:5da3  7560                 JNZ 0x1000:5e05
1000:5da5  b43e                 MOV AH,0x3e
1000:5da7  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5dae  7407                 JZ 0x1000:5db7
1000:5db0  9a8800b810           CALLF 0x10b8:0088
1000:5db5  eb02                 JMP 0x1000:5db9
1000:5db7  cd21                 INT 0x21
1000:5db9  8a4606               MOV AL,byte ptr [BP + 0x6]
1000:5dbc  2403                 AND AL,0x3
1000:5dbe  0a46fe               OR AL,byte ptr [BP + -0x2]
1000:5dc1  8b5604               MOV DX,word ptr [BP + 0x4]
1000:5dc4  b43d                 MOV AH,0x3d
1000:5dc6  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5dcd  7407                 JZ 0x1000:5dd6
1000:5dcf  9a8800b810           CALLF 0x10b8:0088
1000:5dd4  eb02                 JMP 0x1000:5dd8
1000:5dd6  cd21                 INT 0x21
1000:5dd8  72ba                 JC 0x1000:5d94
1000:5dda  93                   XCHG AX,BX
1000:5ddb  f646fd01             TEST byte ptr [BP + -0x3],0x1
1000:5ddf  7524                 JNZ 0x1000:5e05
1000:5de1  f746080100           TEST word ptr [BP + 0x8],0x1
1000:5de6  741d                 JZ 0x1000:5e05
1000:5de8  80c901               OR CL,0x1
1000:5deb  8b5604               MOV DX,word ptr [BP + 0x4]
1000:5dee  b80143               MOV AX,0x4301
1000:5df1  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5df8  7407                 JZ 0x1000:5e01
1000:5dfa  9a8800b810           CALLF 0x10b8:0088
1000:5dff  eb02                 JMP 0x1000:5e03
1000:5e01  cd21                 INT 0x21
1000:5e03  728f                 JC 0x1000:5d94
1000:5e05  f646fc40             TEST byte ptr [BP + -0x4],0x40
1000:5e09  755d                 JNZ 0x1000:5e68
1000:5e0b  8b5604               MOV DX,word ptr [BP + 0x4]
1000:5e0e  b80043               MOV AX,0x4300
1000:5e11  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5e18  7407                 JZ 0x1000:5e21
1000:5e1a  9a8800b810           CALLF 0x10b8:0088
1000:5e1f  eb02                 JMP 0x1000:5e23
1000:5e21  cd21                 INT 0x21
1000:5e23  8bc1                 MOV AX,CX
1000:5e25  32c9                 XOR CL,CL
1000:5e27  83e001               AND AX,0x1
1000:5e2a  7402                 JZ 0x1000:5e2e
1000:5e2c  b110                 MOV CL,0x10
1000:5e2e  f746060800           TEST word ptr [BP + 0x6],0x8
1000:5e33  7403                 JZ 0x1000:5e38
1000:5e35  80c920               OR CL,0x20
1000:5e38  3b1e280a             CMP BX,word ptr [0xa28]
1000:5e3c  721a                 JC 0x1000:5e58
1000:5e3e  b43e                 MOV AH,0x3e
1000:5e40  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5e47  7407                 JZ 0x1000:5e50
1000:5e49  9a8800b810           CALLF 0x10b8:0088
1000:5e4e  eb02                 JMP 0x1000:5e52
1000:5e50  cd21                 INT 0x21
1000:5e52  b80018               MOV AX,0x1800
1000:5e55  e9c1fd               JMP 0x1000:5c19
1000:5e58  0a4efc               OR CL,byte ptr [BP + -0x4]
1000:5e5b  80c901               OR CL,0x1
1000:5e5e  888f2e0a             MOV byte ptr [BX + 0xa2e],CL
1000:5e62  8bc3                 MOV AX,BX
1000:5e64  8be5                 MOV SP,BP
1000:5e66  5d                   POP BP
1000:5e67  c3                   RET
1000:5e68  32c9                 XOR CL,CL
1000:5e6a  ebcc                 JMP 0x1000:5e38

; ==== FUNCTION FUN_1000_5e6c entry=1000:5e6c sig=undefined __cdecl16near FUN_1000_5e6c(void)
1000:5e6c  a11a0a               MOV AX,[0xa1a]
1000:5e6f  f7d0                 NOT AX
1000:5e71  23c1                 AND AX,CX
1000:5e73  33c9                 XOR CX,CX
1000:5e75  a880                 TEST AL,0x80
1000:5e77  7503                 JNZ 0x1000:5e7c
1000:5e79  80c901               OR CL,0x1
1000:5e7c  c3                   RET
; undefined 1 bytes at 1000:5e7d

; ==== FUNCTION FUN_1000_5e7e entry=1000:5e7e sig=undefined __stdcall16near FUN_1000_5e7e(uint param_1, undefined2 param_2, int param_3)
1000:5e7e  55                   PUSH BP
1000:5e7f  8bec                 MOV BP,SP
1000:5e81  83ec02               SUB SP,0x2
1000:5e84  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:5e87  a1280a               MOV AX,[0xa28]
1000:5e8a  833e7e0a00           CMP word ptr [0xa7e],0x0
1000:5e8f  740c                 JZ 0x1000:5e9d
1000:5e91  a12c0a               MOV AX,[0xa2c]
1000:5e94  83fb02               CMP BX,0x2
1000:5e97  7704                 JA 0x1000:5e9d
1000:5e99  8b1e280a             MOV BX,word ptr [0xa28]
1000:5e9d  3bd8                 CMP BX,AX
1000:5e9f  7206                 JC 0x1000:5ea7
1000:5ea1  f9                   STC
1000:5ea2  b80009               MOV AX,0x900
1000:5ea5  eb77                 JMP 0x1000:5f1e
1000:5ea7  33c0                 XOR AX,AX
1000:5ea9  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:5eac  e3f7                 JCXZ 0x1000:5ea5
1000:5eae  f6872e0a02           TEST byte ptr [BX + 0xa2e],0x2
1000:5eb3  75f0                 JNZ 0x1000:5ea5
1000:5eb5  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:5eb8  3b1e280a             CMP BX,word ptr [0xa28]
1000:5ebc  8b5606               MOV DX,word ptr [BP + 0x6]
1000:5ebf  7205                 JC 0x1000:5ec6
1000:5ec1  e807fc               CALL 0x1000:5acb
1000:5ec4  eb14                 JMP 0x1000:5eda
1000:5ec6  b43f                 MOV AH,0x3f
1000:5ec8  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5ecf  7407                 JZ 0x1000:5ed8
1000:5ed1  9a8800b810           CALLF 0x10b8:0088
1000:5ed6  eb02                 JMP 0x1000:5eda
1000:5ed8  cd21                 INT 0x21
1000:5eda  7304                 JNC 0x1000:5ee0
1000:5edc  b409                 MOV AH,0x9
1000:5ede  eb3e                 JMP 0x1000:5f1e
1000:5ee0  f6872e0a80           TEST byte ptr [BX + 0xa2e],0x80
1000:5ee5  7437                 JZ 0x1000:5f1e
1000:5ee7  80a72e0afb           AND byte ptr [BX + 0xa2e],0xfb
1000:5eec  56                   PUSH SI
1000:5eed  57                   PUSH DI
1000:5eee  fc                   CLD
1000:5eef  8bf2                 MOV SI,DX
1000:5ef1  8bfa                 MOV DI,DX
1000:5ef3  8bc8                 MOV CX,AX
1000:5ef5  e325                 JCXZ 0x1000:5f1c
1000:5ef7  b40d                 MOV AH,0xd
1000:5ef9  803c0a               CMP byte ptr [SI],0xa
1000:5efc  7505                 JNZ 0x1000:5f03
1000:5efe  808f2e0a04           OR byte ptr [BX + 0xa2e],0x4
1000:5f03  ac                   LODSB SI
1000:5f04  3ac4                 CMP AL,AH
1000:5f06  7419                 JZ 0x1000:5f21
1000:5f08  3c1a                 CMP AL,0x1a
1000:5f0a  7507                 JNZ 0x1000:5f13
1000:5f0c  808f2e0a02           OR byte ptr [BX + 0xa2e],0x2
1000:5f11  eb05                 JMP 0x1000:5f18
1000:5f13  8805                 MOV byte ptr [DI],AL
1000:5f15  47                   INC DI
1000:5f16  e2eb                 LOOP 0x1000:5f03
1000:5f18  8bc7                 MOV AX,DI
1000:5f1a  2bc2                 SUB AX,DX
1000:5f1c  5f                   POP DI
1000:5f1d  5e                   POP SI
1000:5f1e  e98ef6               JMP 0x1000:55af
1000:5f21  83f901               CMP CX,0x1
1000:5f24  7407                 JZ 0x1000:5f2d
1000:5f26  803c0a               CMP byte ptr [SI],0xa
1000:5f29  74eb                 JZ 0x1000:5f16
1000:5f2b  ebe6                 JMP 0x1000:5f13
1000:5f2d  f6872e0a40           TEST byte ptr [BX + 0xa2e],0x40
1000:5f32  7449                 JZ 0x1000:5f7d
1000:5f34  3b1e280a             CMP BX,word ptr [0xa28]
1000:5f38  731b                 JNC 0x1000:5f55
1000:5f3a  b80044               MOV AX,0x4400
1000:5f3d  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5f44  7407                 JZ 0x1000:5f4d
1000:5f46  9a8800b810           CALLF 0x10b8:0088
1000:5f4b  eb02                 JMP 0x1000:5f4f
1000:5f4d  cd21                 INT 0x21
1000:5f4f  f7c22000             TEST DX,0x20
1000:5f53  7524                 JNZ 0x1000:5f79
1000:5f55  1e                   PUSH DS
1000:5f56  16                   PUSH SS
1000:5f57  1f                   POP DS
1000:5f58  8d56ff               LEA DX,[BP + -0x1]
1000:5f5b  7205                 JC 0x1000:5f62
1000:5f5d  e86bfb               CALL 0x1000:5acb
1000:5f60  eb14                 JMP 0x1000:5f76
1000:5f62  b43f                 MOV AH,0x3f
1000:5f64  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5f6b  7407                 JZ 0x1000:5f74
1000:5f6d  9a8800b810           CALLF 0x10b8:0088
1000:5f72  eb02                 JMP 0x1000:5f76
1000:5f74  cd21                 INT 0x21
1000:5f76  1f                   POP DS
1000:5f77  72a3                 JC 0x1000:5f1c
1000:5f79  b00a                 MOV AL,0xa
1000:5f7b  eb50                 JMP 0x1000:5fcd
1000:5f7d  1e                   PUSH DS
1000:5f7e  16                   PUSH SS
1000:5f7f  1f                   POP DS
1000:5f80  c646ff00             MOV byte ptr [BP + -0x1],0x0
1000:5f84  8d56ff               LEA DX,[BP + -0x1]
1000:5f87  b43f                 MOV AH,0x3f
1000:5f89  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5f90  7407                 JZ 0x1000:5f99
1000:5f92  9a8800b810           CALLF 0x10b8:0088
1000:5f97  eb02                 JMP 0x1000:5f9b
1000:5f99  cd21                 INT 0x21
1000:5f9b  1f                   POP DS
1000:5f9c  72d9                 JC 0x1000:5f77
1000:5f9e  0bc0                 OR AX,AX
1000:5fa0  7429                 JZ 0x1000:5fcb
1000:5fa2  837e0801             CMP word ptr [BP + 0x8],0x1
1000:5fa6  7431                 JZ 0x1000:5fd9
1000:5fa8  b9ffff               MOV CX,0xffff
1000:5fab  8bd1                 MOV DX,CX
1000:5fad  b80142               MOV AX,0x4201
1000:5fb0  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:5fb7  7407                 JZ 0x1000:5fc0
1000:5fb9  9a8800b810           CALLF 0x10b8:0088
1000:5fbe  eb02                 JMP 0x1000:5fc2
1000:5fc0  cd21                 INT 0x21
1000:5fc2  b90100               MOV CX,0x1
1000:5fc5  807eff0a             CMP byte ptr [BP + -0x1],0xa
1000:5fc9  7408                 JZ 0x1000:5fd3
1000:5fcb  b00d                 MOV AL,0xd
1000:5fcd  8b5606               MOV DX,word ptr [BP + 0x6]
1000:5fd0  e940ff               JMP 0x1000:5f13
1000:5fd3  8b5606               MOV DX,word ptr [BP + 0x6]
1000:5fd6  e93dff               JMP 0x1000:5f16
1000:5fd9  807eff0a             CMP byte ptr [BP + -0x1],0xa
1000:5fdd  75c9                 JNZ 0x1000:5fa8
1000:5fdf  eb98                 JMP 0x1000:5f79
; undefined 1 bytes at 1000:5fe1

; ==== FUNCTION FUN_1000_5fe2 entry=1000:5fe2 sig=uint __stdcall16near FUN_1000_5fe2(uint param_1, char * param_2, int param_3)
1000:5fe2  55                   PUSH BP
1000:5fe3  8bec                 MOV BP,SP
1000:5fe5  83ec0a               SUB SP,0xa
1000:5fe8  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:5feb  a1280a               MOV AX,[0xa28]
1000:5fee  8946f6               MOV word ptr [BP + -0xa],AX
1000:5ff1  833e7e0a00           CMP word ptr [0xa7e],0x0
1000:5ff6  740f                 JZ 0x1000:6007
1000:5ff8  a12c0a               MOV AX,[0xa2c]
1000:5ffb  83fb02               CMP BX,0x2
1000:5ffe  7707                 JA 0x1000:6007
1000:6000  8b1e280a             MOV BX,word ptr [0xa28]
1000:6004  895e04               MOV word ptr [BP + 0x4],BX
1000:6007  3bd8                 CMP BX,AX
1000:6009  7207                 JC 0x1000:6012
1000:600b  b80009               MOV AX,0x900
1000:600e  f9                   STC
1000:600f  e99df5               JMP 0x1000:55af
1000:6012  f6872e0a20           TEST byte ptr [BX + 0xa2e],0x20
1000:6017  741b                 JZ 0x1000:6034
1000:6019  b80242               MOV AX,0x4202
1000:601c  33c9                 XOR CX,CX
1000:601e  8bd1                 MOV DX,CX
1000:6020  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:6027  7407                 JZ 0x1000:6030
1000:6029  9a8800b810           CALLF 0x10b8:0088
1000:602e  eb02                 JMP 0x1000:6032
1000:6030  cd21                 INT 0x21
1000:6032  72db                 JC 0x1000:600f
1000:6034  f6872e0a80           TEST byte ptr [BX + 0xa2e],0x80
1000:6039  746f                 JZ 0x1000:60aa
1000:603b  8b5606               MOV DX,word ptr [BP + 0x6]
1000:603e  1e                   PUSH DS
1000:603f  07                   POP ES
1000:6040  33c0                 XOR AX,AX
1000:6042  8946fe               MOV word ptr [BP + -0x2],AX
1000:6045  8946fc               MOV word ptr [BP + -0x4],AX
1000:6048  fc                   CLD
1000:6049  57                   PUSH DI
1000:604a  56                   PUSH SI
1000:604b  8bfa                 MOV DI,DX
1000:604d  8bf2                 MOV SI,DX
1000:604f  8966f8               MOV word ptr [BP + -0x8],SP
1000:6052  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:6055  e338                 JCXZ 0x1000:608f
1000:6057  b00a                 MOV AL,0xa
1000:6059  f2ae                 SCASB.REPNE ES:DI
1000:605b  754b                 JNZ 0x1000:60a8
1000:605d  e82a02               CALL 0x1000:628a
1000:6060  3da800               CMP AX,0xa8
1000:6063  7647                 JBE 0x1000:60ac
1000:6065  83ec02               SUB SP,0x2
1000:6068  8bdc                 MOV BX,SP
1000:606a  ba0002               MOV DX,0x200
1000:606d  3d2802               CMP AX,0x228
1000:6070  7303                 JNC 0x1000:6075
1000:6072  ba8000               MOV DX,0x80
1000:6075  2be2                 SUB SP,DX
1000:6077  8bd4                 MOV DX,SP
1000:6079  8bfa                 MOV DI,DX
1000:607b  16                   PUSH SS
1000:607c  07                   POP ES
1000:607d  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:6080  ac                   LODSB SI
1000:6081  3c0a                 CMP AL,0xa
1000:6083  740d                 JZ 0x1000:6092
1000:6085  3bfb                 CMP DI,BX
1000:6087  741a                 JZ 0x1000:60a3
1000:6089  aa                   STOSB ES:DI
1000:608a  e2f4                 LOOP 0x1000:6080
1000:608c  e82300               CALL 0x1000:60b2
1000:608f  e98400               JMP 0x1000:6116
1000:6092  b00d                 MOV AL,0xd
1000:6094  3bfb                 CMP DI,BX
1000:6096  7503                 JNZ 0x1000:609b
1000:6098  e81700               CALL 0x1000:60b2
1000:609b  aa                   STOSB ES:DI
1000:609c  b00a                 MOV AL,0xa
1000:609e  ff46fc               INC word ptr [BP + -0x4]
1000:60a1  ebe2                 JMP 0x1000:6085
1000:60a3  e80c00               CALL 0x1000:60b2
1000:60a6  ebe1                 JMP 0x1000:6089
1000:60a8  5e                   POP SI
1000:60a9  5f                   POP DI
1000:60aa  eb78                 JMP 0x1000:6124
1000:60ac  b8fcff               MOV AX,0xfffc
1000:60af  e88401               CALL 0x1000:6236

; ==== FUNCTION FUN_1000_60b2 entry=1000:60b2 sig=undefined2 __cdecl16near FUN_1000_60b2(void)
1000:60b2  50                   PUSH AX
1000:60b3  53                   PUSH BX
1000:60b4  51                   PUSH CX
1000:60b5  8bcf                 MOV CX,DI
1000:60b7  2bca                 SUB CX,DX
1000:60b9  e32c                 JCXZ 0x1000:60e7
1000:60bb  51                   PUSH CX
1000:60bc  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:60bf  3b5ef6               CMP BX,word ptr [BP + -0xa]
1000:60c2  7205                 JC 0x1000:60c9
1000:60c4  e804fa               CALL 0x1000:5acb
1000:60c7  eb14                 JMP 0x1000:60dd
1000:60c9  b440                 MOV AH,0x40
1000:60cb  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:60d2  7407                 JZ 0x1000:60db
1000:60d4  9a8800b810           CALLF 0x10b8:0088
1000:60d9  eb02                 JMP 0x1000:60dd
1000:60db  cd21                 INT 0x21
1000:60dd  59                   POP CX
1000:60de  720d                 JC 0x1000:60ed
1000:60e0  0146fe               ADD word ptr [BP + -0x2],AX
1000:60e3  3bc8                 CMP CX,AX
1000:60e5  7706                 JA 0x1000:60ed
1000:60e7  59                   POP CX
1000:60e8  5b                   POP BX
1000:60e9  58                   POP AX
1000:60ea  8bfa                 MOV DI,DX
1000:60ec  c3                   RET
1000:60ed  9f                   LAHF
1000:60ee  83c408               ADD SP,0x8
1000:60f1  837efe00             CMP word ptr [BP + -0x2],0x0
1000:60f5  751f                 JNZ 0x1000:6116
1000:60f7  9e                   SAHF
1000:60f8  7304                 JNC 0x1000:60fe
1000:60fa  b409                 MOV AH,0x9
1000:60fc  eb1e                 JMP 0x1000:611c
1000:60fe  f6872e0a40           TEST byte ptr [BX + 0xa2e],0x40
1000:6103  740b                 JZ 0x1000:6110
1000:6105  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:6108  803f1a               CMP byte ptr [BX],0x1a
1000:610b  7503                 JNZ 0x1000:6110
1000:610d  f8                   CLC
1000:610e  eb0c                 JMP 0x1000:611c
1000:6110  f9                   STC
1000:6111  b8001c               MOV AX,0x1c00
1000:6114  eb06                 JMP 0x1000:611c

; ==== FUNCTION FUN_1000_6116 entry=1000:6116 sig=undefined __stdcall16near FUN_1000_6116(void)
1000:6116  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:6119  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:611c  8b66f8               MOV SP,word ptr [BP + -0x8]
1000:611f  5e                   POP SI
1000:6120  5f                   POP DI
1000:6121  e98bf4               JMP 0x1000:55af

; ==== FUNCTION FUN_1000_6124 entry=1000:6124 sig=undefined __stdcall16near FUN_1000_6124(void)
1000:6124  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:6127  0bc9                 OR CX,CX
1000:6129  7505                 JNZ 0x1000:6130
1000:612b  8bc1                 MOV AX,CX
1000:612d  e97ff4               JMP 0x1000:55af
1000:6130  8b5606               MOV DX,word ptr [BP + 0x6]
1000:6133  3b5ef6               CMP BX,word ptr [BP + -0xa]
1000:6136  7205                 JC 0x1000:613d
1000:6138  e890f9               CALL 0x1000:5acb
1000:613b  eb14                 JMP 0x1000:6151
1000:613d  b440                 MOV AH,0x40
1000:613f  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:6146  7407                 JZ 0x1000:614f
1000:6148  9a8800b810           CALLF 0x10b8:0088
1000:614d  eb02                 JMP 0x1000:6151
1000:614f  cd21                 INT 0x21
1000:6151  7304                 JNC 0x1000:6157
1000:6153  b409                 MOV AH,0x9
1000:6155  ebca                 JMP 0x1000:6121
1000:6157  0bc0                 OR AX,AX
1000:6159  75c6                 JNZ 0x1000:6121
1000:615b  f6872e0a40           TEST byte ptr [BX + 0xa2e],0x40
1000:6160  740a                 JZ 0x1000:616c
1000:6162  8bda                 MOV BX,DX
1000:6164  803f1a               CMP byte ptr [BX],0x1a
1000:6167  7503                 JNZ 0x1000:616c
1000:6169  f8                   CLC
1000:616a  ebb5                 JMP 0x1000:6121
1000:616c  f9                   STC
1000:616d  b8001c               MOV AX,0x1c00
1000:6170  ebaf                 JMP 0x1000:6121

; ==== FUNCTION FUN_1000_6172 entry=1000:6172 sig=undefined2 __cdecl16near FUN_1000_6172(int param_1)
1000:6172  55                   PUSH BP
1000:6173  8bec                 MOV BP,SP
1000:6175  57                   PUSH DI
1000:6176  56                   PUSH SI
1000:6177  8b7604               MOV SI,word ptr [BP + 0x4]
1000:617a  0bf6                 OR SI,SI
1000:617c  7c06                 JL 0x1000:6184
1000:617e  39362c0a             CMP word ptr [0xa2c],SI
1000:6182  7f0c                 JG 0x1000:6190
1000:6184  c706180a0900         MOV word ptr [0xa18],0x9
1000:618a  b8ffff               MOV AX,0xffff
1000:618d  eb41                 JMP 0x1000:61d0
; undefined 1 bytes at 1000:618f
1000:6190  833e7e0a00           CMP word ptr [0xa7e],0x0
1000:6195  740f                 JZ 0x1000:61a6
1000:6197  3936280a             CMP word ptr [0xa28],SI
1000:619b  7e05                 JLE 0x1000:61a2
1000:619d  83fe02               CMP SI,0x2
1000:61a0  7f04                 JG 0x1000:61a6
1000:61a2  33c0                 XOR AX,AX
1000:61a4  eb2a                 JMP 0x1000:61d0
1000:61a6  803e230a1e           CMP byte ptr [0xa23],0x1e
1000:61ab  72f5                 JC 0x1000:61a2
1000:61ad  f6842e0a01           TEST byte ptr [SI + 0xa2e],0x1
1000:61b2  7411                 JZ 0x1000:61c5
1000:61b4  56                   PUSH SI
1000:61b5  e80a03               CALL 0x1000:64c2
1000:61b8  83c402               ADD SP,0x2
1000:61bb  8bf8                 MOV DI,AX
1000:61bd  0bff                 OR DI,DI
1000:61bf  740d                 JZ 0x1000:61ce
1000:61c1  893e260a             MOV word ptr [0xa26],DI
1000:61c5  c706180a0900         MOV word ptr [0xa18],0x9
1000:61cb  bfffff               MOV DI,0xffff
1000:61ce  8bc7                 MOV AX,DI
1000:61d0  5e                   POP SI
1000:61d1  5f                   POP DI
1000:61d2  8be5                 MOV SP,BP
1000:61d4  5d                   POP BP
1000:61d5  c3                   RET
; undefined 12 bytes at 1000:61d6

; ==== FUNCTION FUN_1000_61e2 entry=1000:61e2 sig=byte * __cdecl16near FUN_1000_61e2(void)
1000:61e2  57                   PUSH DI
1000:61e3  1e                   PUSH DS
1000:61e4  07                   POP ES
1000:61e5  fc                   CLD
1000:61e6  93                   XCHG AX,BX
1000:61e7  0ac0                 OR AL,AL
1000:61e9  7413                 JZ 0x1000:61fe
1000:61eb  83f90a               CMP CX,0xa
1000:61ee  750e                 JNZ 0x1000:61fe
1000:61f0  0bd2                 OR DX,DX
1000:61f2  790a                 JNS 0x1000:61fe
1000:61f4  b02d                 MOV AL,0x2d
1000:61f6  aa                   STOSB ES:DI
1000:61f7  f7db                 NEG BX
1000:61f9  83d200               ADC DX,0x0
1000:61fc  f7da                 NEG DX
1000:61fe  8bf7                 MOV SI,DI
1000:6200  92                   XCHG AX,DX
1000:6201  33d2                 XOR DX,DX
1000:6203  0bc0                 OR AX,AX
1000:6205  7402                 JZ 0x1000:6209
1000:6207  f7f1                 DIV CX
1000:6209  93                   XCHG AX,BX
1000:620a  f7f1                 DIV CX
1000:620c  92                   XCHG AX,DX
1000:620d  87d3                 XCHG BX,DX
1000:620f  0430                 ADD AL,0x30
1000:6211  3c39                 CMP AL,0x39
1000:6213  7602                 JBE 0x1000:6217
1000:6215  0427                 ADD AL,0x27
1000:6217  aa                   STOSB ES:DI
1000:6218  8bc2                 MOV AX,DX
1000:621a  0bc3                 OR AX,BX
1000:621c  75e2                 JNZ 0x1000:6200
1000:621e  8805                 MOV byte ptr [DI],AL
1000:6220  4f                   DEC DI
1000:6221  ac                   LODSB SI
1000:6222  8605                 XCHG byte ptr [DI],AL
1000:6224  8844ff               MOV byte ptr [SI + -0x1],AL
1000:6227  8d4401               LEA AX,[SI + 0x1]
1000:622a  3bc7                 CMP AX,DI
1000:622c  72f2                 JC 0x1000:6220
1000:622e  58                   POP AX
1000:622f  5f                   POP DI
1000:6230  5e                   POP SI
1000:6231  8be5                 MOV SP,BP
1000:6233  5d                   POP BP
1000:6234  c3                   RET
; undefined 1 bytes at 1000:6235

; ==== FUNCTION FUN_1000_6236 entry=1000:6236 sig=undefined __stdcall16near FUN_1000_6236(void)
1000:6236  5b                   POP BX
1000:6237  40                   INC AX
1000:6238  24fe                 AND AL,0xfe
1000:623a  2bc4                 SUB AX,SP
1000:623c  7345                 JNC 0x1000:6283
1000:623e  f7d8                 NEG AX
1000:6240  3639060a00           CMP word ptr SS:[0xa],AX
1000:6245  773c                 JA 0x1000:6283
1000:6247  3639060c00           CMP word ptr SS:[0xc],AX
1000:624c  7604                 JBE 0x1000:6252
1000:624e  36a30c00             MOV SS:[0xc],AX
1000:6252  8be0                 MOV SP,AX
1000:6254  ffe3                 JMP BX
; undefined 45 bytes at 1000:6256
1000:6283  b80000               MOV AX,0x0
1000:6286  e9d2f2               JMP 0x1000:555b
; undefined 1 bytes at 1000:6289

; ==== FUNCTION FUN_1000_628a entry=1000:628a sig=undefined __stdcall16near FUN_1000_628a(void)
1000:628a  59                   POP CX
1000:628b  a1e409               MOV AX,[0x9e4]
1000:628e  3bc4                 CMP AX,SP
1000:6290  7306                 JNC 0x1000:6298
1000:6292  2bc4                 SUB AX,SP
1000:6294  f7d8                 NEG AX
1000:6296  ffe1                 JMP CX
1000:6298  33c0                 XOR AX,AX
1000:629a  ebfa                 JMP 0x1000:6296

; ==== FUNCTION FUN_1000_629c entry=1000:629c sig=int __cdecl16near FUN_1000_629c(int param_1)
1000:629c  55                   PUSH BP
1000:629d  8bec                 MOV BP,SP
1000:629f  83ec02               SUB SP,0x2
1000:62a2  837e0400             CMP word ptr [BP + 0x4],0x0
1000:62a6  7505                 JNZ 0x1000:62ad
1000:62a8  c746040100           MOV word ptr [BP + 0x4],0x1
1000:62ad  b8ffff               MOV AX,0xffff
1000:62b0  50                   PUSH AX
1000:62b1  9a3000b810           CALLF 0x10b8:0030
1000:62b6  b82000               MOV AX,0x20
1000:62b9  50                   PUSH AX
1000:62ba  ff7604               PUSH word ptr [BP + 0x4]
1000:62bd  9a0800b810           CALLF 0x10b8:0008
1000:62c2  8946fe               MOV word ptr [BP + -0x2],AX
1000:62c5  b8ffff               MOV AX,0xffff
1000:62c8  50                   PUSH AX
1000:62c9  9a3400b810           CALLF 0x10b8:0034
1000:62ce  837efe00             CMP word ptr [BP + -0x2],0x0
1000:62d2  7515                 JNZ 0x1000:62e9
1000:62d4  833e880a00           CMP word ptr [0xa88],0x0
1000:62d9  740e                 JZ 0x1000:62e9
1000:62db  ff7604               PUSH word ptr [BP + 0x4]
1000:62de  ff16880a             CALL word ptr [0xa88]
1000:62e2  83c402               ADD SP,0x2
1000:62e5  0bc0                 OR AX,AX
1000:62e7  75c4                 JNZ 0x1000:62ad
1000:62e9  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:62ec  8be5                 MOV SP,BP
1000:62ee  5d                   POP BP
1000:62ef  c3                   RET

; ==== FUNCTION FUN_1000_62f0 entry=1000:62f0 sig=undefined __cdecl16near FUN_1000_62f0(int param_1)
1000:62f0  55                   PUSH BP
1000:62f1  8bec                 MOV BP,SP
1000:62f3  837e0400             CMP word ptr [BP + 0x4],0x0
1000:62f7  7408                 JZ 0x1000:6301
1000:62f9  ff7604               PUSH word ptr [BP + 0x4]
1000:62fc  9a1000b810           CALLF 0x10b8:0010
1000:6301  8be5                 MOV SP,BP
1000:6303  5d                   POP BP
1000:6304  c3                   RET
; undefined 1 bytes at 1000:6305

; ==== FUNCTION FUN_1000_6306 entry=1000:6306 sig=int __cdecl16near FUN_1000_6306(int param_1, int param_2)
1000:6306  55                   PUSH BP
1000:6307  8bec                 MOV BP,SP
1000:6309  83ec04               SUB SP,0x4
1000:630c  837e0400             CMP word ptr [BP + 0x4],0x0
1000:6310  750c                 JNZ 0x1000:631e
1000:6312  ff7606               PUSH word ptr [BP + 0x6]
1000:6315  e884ff               CALL 0x1000:629c
1000:6318  83c402               ADD SP,0x2
1000:631b  eb49                 JMP 0x1000:6366
; undefined 1 bytes at 1000:631d
1000:631e  837e0600             CMP word ptr [BP + 0x6],0x0
1000:6322  750e                 JNZ 0x1000:6332
1000:6324  ff7604               PUSH word ptr [BP + 0x4]
1000:6327  e8c6ff               CALL 0x1000:62f0
1000:632a  83c402               ADD SP,0x2
1000:632d  33c0                 XOR AX,AX
1000:632f  eb35                 JMP 0x1000:6366
; undefined 1 bytes at 1000:6331
1000:6332  b8ffff               MOV AX,0xffff
1000:6335  50                   PUSH AX
1000:6336  9a3000b810           CALLF 0x10b8:0030
1000:633b  ff7604               PUSH word ptr [BP + 0x4]
1000:633e  837e0600             CMP word ptr [BP + 0x6],0x0
1000:6342  7406                 JZ 0x1000:634a
1000:6344  8b4606               MOV AX,word ptr [BP + 0x6]
1000:6347  eb04                 JMP 0x1000:634d
; undefined 1 bytes at 1000:6349
1000:634a  b80100               MOV AX,0x1
1000:634d  50                   PUSH AX
1000:634e  b86200               MOV AX,0x62
1000:6351  50                   PUSH AX
1000:6352  9a0c00b810           CALLF 0x10b8:000c
1000:6357  8946fe               MOV word ptr [BP + -0x2],AX
1000:635a  b8ffff               MOV AX,0xffff
1000:635d  50                   PUSH AX
1000:635e  9a3400b810           CALLF 0x10b8:0034
1000:6363  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:6366  8be5                 MOV SP,BP
1000:6368  5d                   POP BP
1000:6369  c3                   RET

; ==== FUNCTION FUN_1000_636a entry=1000:636a sig=undefined __cdecl16near FUN_1000_636a(void)
1000:636a  55                   PUSH BP
1000:636b  8bec                 MOV BP,SP
1000:636d  ff7604               PUSH word ptr [BP + 0x4]
1000:6370  9a1400b810           CALLF 0x10b8:0014
1000:6375  8be5                 MOV SP,BP
1000:6377  5d                   POP BP
1000:6378  c3                   RET
; undefined 275 bytes at 1000:6379

; ==== FUNCTION FUN_1000_648c entry=1000:648c sig=int __cdecl16near FUN_1000_648c(void)
1000:648c  55                   PUSH BP
1000:648d  8bec                 MOV BP,SP
1000:648f  57                   PUSH DI
1000:6490  56                   PUSH SI
1000:6491  33ff                 XOR DI,DI
1000:6493  393e7e0a             CMP word ptr [0xa7e],DI
1000:6497  7405                 JZ 0x1000:649e
1000:6499  beb40a               MOV SI,0xab4
1000:649c  eb09                 JMP 0x1000:64a7
1000:649e  be9c0a               MOV SI,0xa9c
1000:64a1  eb04                 JMP 0x1000:64a7
; undefined 1 bytes at 1000:64a3
1000:64a4  83c608               ADD SI,0x8
1000:64a7  39367c0a             CMP word ptr [0xa7c],SI
1000:64ab  720d                 JC 0x1000:64ba
1000:64ad  56                   PUSH SI
1000:64ae  e85dea               CALL 0x1000:4f0e
1000:64b1  83c402               ADD SP,0x2
1000:64b4  40                   INC AX
1000:64b5  74ed                 JZ 0x1000:64a4
1000:64b7  47                   INC DI
1000:64b8  ebea                 JMP 0x1000:64a4
1000:64ba  8bc7                 MOV AX,DI
1000:64bc  5e                   POP SI
1000:64bd  5f                   POP DI
1000:64be  8be5                 MOV SP,BP
1000:64c0  5d                   POP BP
1000:64c1  c3                   RET

; ==== FUNCTION FUN_1000_64c2 entry=1000:64c2 sig=undefined __stdcall16near FUN_1000_64c2(void)
1000:64c2  55                   PUSH BP
1000:64c3  8bec                 MOV BP,SP
1000:64c5  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:64c8  b468                 MOV AH,0x68
1000:64ca  2ef7066e4e0100       TEST word ptr CS:[0x4e6e],0x1
1000:64d1  7407                 JZ 0x1000:64da
1000:64d3  9a8800b810           CALLF 0x10b8:0088
1000:64d8  eb02                 JMP 0x1000:64dc
1000:64da  cd21                 INT 0x21
1000:64dc  e9c3f0               JMP 0x1000:55a2
; undefined 128 bytes at 1000:64df

; ==== FUNCTION FUN_1000_655f entry=1000:655f sig=undefined __cdecl16near FUN_1000_655f(void)
1000:655f  54                   PUSH SP
1000:6560  58                   POP AX
1000:6561  2bc4                 SUB AX,SP
1000:6563  a30401               MOV [0x104],AX
1000:6566  c3                   RET
; undefined 972 bytes at 1000:6567
1000:6933  undefined2 1000h
1000:6935  undefined2 0000h
; undefined 1913 bytes at 1000:6937

; ==== FUNCTION FUN_1000_70b0 entry=1000:70b0 sig=undefined __stdcall16near FUN_1000_70b0(undefined2 * param_1, undefined2 * param_2)
1000:70b0  55                   PUSH BP
1000:70b1  8bec                 MOV BP,SP
1000:70b3  57                   PUSH DI
1000:70b4  56                   PUSH SI
1000:70b5  91                   XCHG AX,CX
1000:70b6  e319                 JCXZ 0x1000:70d1
1000:70b8  1e                   PUSH DS
1000:70b9  fc                   CLD
1000:70ba  c57604               LDS SI,[BP + 0x4]
1000:70bd  c47e08               LES DI,[BP + 0x8]
1000:70c0  f7c70100             TEST DI,0x1
1000:70c4  7402                 JZ 0x1000:70c8
1000:70c6  a4                   MOVSB ES:DI,SI
1000:70c7  49                   DEC CX
1000:70c8  d1e9                 SHR CX,0x1
1000:70ca  f3a5                 MOVSW.REP ES:DI,SI
1000:70cc  d1d1                 RCL CX,0x1
1000:70ce  f3a4                 MOVSB.REP ES:DI,SI
1000:70d0  1f                   POP DS
1000:70d1  5e                   POP SI
1000:70d2  5f                   POP DI
1000:70d3  5d                   POP BP
1000:70d4  c20800               RET 0x8
; undefined 177 bytes at 1000:70d7

; ==== FUNCTION FUN_1000_7188 entry=1000:7188 sig=undefined2 __stdcall16far FUN_1000_7188(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
1000:7188  55                   PUSH BP
1000:7189  8bec                 MOV BP,SP
1000:718b  56                   PUSH SI
1000:718c  57                   PUSH DI
1000:718d  8b460a               MOV AX,word ptr [BP + 0xa]
1000:7190  8b560c               MOV DX,word ptr [BP + 0xc]
1000:7193  c47606               LES SI,[BP + 0x6]
1000:7196  8cc7                 MOV DI,ES
1000:7198  89360a01             MOV word ptr [0x10a],SI
1000:719c  8c060c01             MOV word ptr [0x10c],ES
1000:71a0  26894416             MOV word ptr ES:[SI + 0x16],AX
1000:71a4  26895418             MOV word ptr ES:[SI + 0x18],DX
1000:71a8  26c7440e0008         MOV word ptr ES:[SI + 0xe],0x800
1000:71ae  56                   PUSH SI
1000:71af  57                   PUSH DI
1000:71b0  8d841e22             LEA AX,[SI + 0x221e]
1000:71b4  06                   PUSH ES
1000:71b5  50                   PUSH AX
1000:71b6  8d440e               LEA AX,[SI + 0xe]
1000:71b9  06                   PUSH ES
1000:71ba  50                   PUSH AX
1000:71bb  8b460e               MOV AX,word ptr [BP + 0xe]
1000:71be  8b5610               MOV DX,word ptr [BP + 0x10]
1000:71c1  26894412             MOV word ptr ES:[SI + 0x12],AX
1000:71c5  26895414             MOV word ptr ES:[SI + 0x14],DX
1000:71c9  26ff5c12             CALLF [SI + 0x12]
1000:71cd  5f                   POP DI
1000:71ce  5e                   POP SI
1000:71cf  8ec7                 MOV DI,ES
1000:71d1  26894410             MOV word ptr ES:[SI + 0x10],AX
1000:71d5  3d0400               CMP AX,0x4
1000:71d8  7714                 JA 0x1000:71ee
1000:71da  b80300               MOV AX,0x3
1000:71dd  e9f400               JMP 0x1000:72d4
; undefined 1 bytes at 1000:71e0

; ==== FUNCTION FUN_1000_71e1 entry=1000:71e1 sig=undefined __cdecl16far FUN_1000_71e1(void)
1000:71e1  b80010               MOV AX,0x1000
1000:71e4  50                   PUSH AX
1000:71e5  b88871               MOV AX,0x7188
1000:71e8  50                   PUSH AX
1000:71e9  e873f3               CALL 0x1000:655f
1000:71ec  cb                   RETF
; undefined 1 bytes at 1000:71ed
1000:71ee  268a841e22           MOV AL,byte ptr ES:[SI + 0x221e]
1000:71f3  2ae4                 SUB AH,AH
1000:71f5  26894402             MOV word ptr ES:[SI + 0x2],AX
1000:71f9  268a842022           MOV AL,byte ptr ES:[SI + 0x2220]
1000:71fe  2689440a             MOV word ptr ES:[SI + 0xa],AX
1000:7202  268a841f22           MOV AL,byte ptr ES:[SI + 0x221f]
1000:7207  26894406             MOV word ptr ES:[SI + 0x6],AX
1000:720b  26c7440c0000         MOV word ptr ES:[SI + 0xc],0x0
1000:7211  26c7440e0300         MOV word ptr ES:[SI + 0xe],0x3
1000:7217  3d0400               CMP AX,0x4
1000:721a  7303                 JNC 0x1000:721f
1000:721c  e9b200               JMP 0x1000:72d1
1000:721f  3d0600               CMP AX,0x6
1000:7222  7603                 JBE 0x1000:7227
1000:7224  e9aa00               JMP 0x1000:72d1
1000:7227  b110                 MOV CL,0x10
1000:7229  2ac8                 SUB CL,AL
1000:722b  b8ffff               MOV AX,0xffff
1000:722e  d3e8                 SHR AX,CL
1000:7230  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:7234  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:7238  0bc0                 OR AX,AX
1000:723a  741d                 JZ 0x1000:7259
1000:723c  48                   DEC AX
1000:723d  7406                 JZ 0x1000:7245
1000:723f  b80200               MOV AX,0x2
1000:7242  e98f00               JMP 0x1000:72d4
1000:7245  8d849e2f             LEA AX,[SI + 0x2f9e]
1000:7249  06                   PUSH ES
1000:724a  50                   PUSH AX
1000:724b  b83766               MOV AX,0x6637
1000:724e  0e                   PUSH CS
1000:724f  50                   PUSH AX
1000:7250  b80001               MOV AX,0x100
1000:7253  e85afe               CALL 0x1000:70b0
1000:7256  e8ac03               CALL 0x1000:7605
1000:7259  57                   PUSH DI
1000:725a  8d84de30             LEA AX,[SI + 0x30de]
1000:725e  50                   PUSH AX
1000:725f  b81766               MOV AX,0x6617
1000:7262  0e                   PUSH CS
1000:7263  50                   PUSH AX
1000:7264  b81000               MOV AX,0x10
1000:7267  e846fe               CALL 0x1000:70b0
1000:726a  8d9cde30             LEA BX,[SI + 0x30de]
1000:726e  b92766               MOV CX,0x6627
1000:7271  8d941e2b             LEA DX,[SI + 0x2b1e]
1000:7275  b81000               MOV AX,0x10
1000:7278  e85403               CALL 0x1000:75cf
1000:727b  57                   PUSH DI
1000:727c  8d84ee30             LEA AX,[SI + 0x30ee]
1000:7280  50                   PUSH AX
1000:7281  b8e765               MOV AX,0x65e7
1000:7284  0e                   PUSH CS
1000:7285  50                   PUSH AX
1000:7286  b81000               MOV AX,0x10
1000:7289  e824fe               CALL 0x1000:70b0
1000:728c  57                   PUSH DI
1000:728d  8d84fe30             LEA AX,[SI + 0x30fe]
1000:7291  50                   PUSH AX
1000:7292  b8f765               MOV AX,0x65f7
1000:7295  0e                   PUSH CS
1000:7296  50                   PUSH AX
1000:7297  b82000               MOV AX,0x20
1000:729a  e813fe               CALL 0x1000:70b0
1000:729d  57                   PUSH DI
1000:729e  8d849e30             LEA AX,[SI + 0x309e]
1000:72a2  50                   PUSH AX
1000:72a3  b86765               MOV AX,0x6567
1000:72a6  0e                   PUSH CS
1000:72a7  50                   PUSH AX
1000:72a8  b84000               MOV AX,0x40
1000:72ab  e802fe               CALL 0x1000:70b0
1000:72ae  8d9c9e30             LEA BX,[SI + 0x309e]
1000:72b2  b9a765               MOV CX,0x65a7
1000:72b5  8d941e2a             LEA DX,[SI + 0x2a1e]
1000:72b9  b84000               MOV AX,0x40
1000:72bc  e81003               CALL 0x1000:75cf
1000:72bf  e81900               CALL 0x1000:72db
1000:72c2  3d0603               CMP AX,0x306
1000:72c5  7506                 JNZ 0x1000:72cd
1000:72c7  b80400               MOV AX,0x4
1000:72ca  eb08                 JMP 0x1000:72d4
; undefined 1 bytes at 1000:72cc
1000:72cd  2bc0                 SUB AX,AX
1000:72cf  eb03                 JMP 0x1000:72d4
1000:72d1  b80100               MOV AX,0x1
1000:72d4  5f                   POP DI
1000:72d5  5e                   POP SI
1000:72d6  5d                   POP BP
1000:72d7  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:72da

; ==== FUNCTION FUN_1000_72db entry=1000:72db sig=int * __cdecl16near FUN_1000_72db(void)
1000:72db  55                   PUSH BP
1000:72dc  8bec                 MOV BP,SP
1000:72de  83ec02               SUB SP,0x2
1000:72e1  56                   PUSH SI
1000:72e2  57                   PUSH DI
1000:72e3  c4360a01             LES SI,[0x10a]
1000:72e7  26c744040010         MOV word ptr ES:[SI + 0x4],0x1000
1000:72ed  06                   PUSH ES
1000:72ee  e8b500               CALL 0x1000:73a6
1000:72f1  07                   POP ES
1000:72f2  3d0503               CMP AX,0x305
1000:72f5  7203                 JC 0x1000:72fa
1000:72f7  e98900               JMP 0x1000:7383
1000:72fa  3d0001               CMP AX,0x100
1000:72fd  7311                 JNC 0x1000:7310
1000:72ff  8d5c1a               LEA BX,[SI + 0x1a]
1000:7302  268b7c04             MOV DI,word ptr ES:[SI + 0x4]
1000:7306  268801               MOV byte ptr ES:[BX + DI],AL
1000:7309  47                   INC DI
1000:730a  26897c04             MOV word ptr ES:[SI + 0x4],DI
1000:730e  eb30                 JMP 0x1000:7340
1000:7310  2dfe00               SUB AX,0xfe
1000:7313  8bf8                 MOV DI,AX
1000:7315  06                   PUSH ES
1000:7316  e8cb01               CALL 0x1000:74e4
1000:7319  07                   POP ES
1000:731a  0bc0                 OR AX,AX
1000:731c  7460                 JZ 0x1000:737e
1000:731e  8bcf                 MOV CX,DI
1000:7320  8d5c1a               LEA BX,[SI + 0x1a]
1000:7323  268b7c04             MOV DI,word ptr ES:[SI + 0x4]
1000:7327  03fb                 ADD DI,BX
1000:7329  8bd6                 MOV DX,SI
1000:732b  8bf7                 MOV SI,DI
1000:732d  2bf0                 SUB SI,AX
1000:732f  fc                   CLD
1000:7330  1e                   PUSH DS
1000:7331  8cc0                 MOV AX,ES
1000:7333  8ed8                 MOV AX,DS
1000:7335  f3a4                 MOVSB.REP ES:DI,SI
1000:7337  1f                   POP DS
1000:7338  8bf2                 MOV SI,DX
1000:733a  2bfb                 SUB DI,BX
1000:733c  26897c04             MOV word ptr ES:[SI + 0x4],DI
1000:7340  81ff0020             CMP DI,0x2000
1000:7344  72a7                 JC 0x1000:72ed
1000:7346  c746fe0010           MOV word ptr [BP + -0x2],0x1000
1000:734b  56                   PUSH SI
1000:734c  57                   PUSH DI
1000:734d  8d841a10             LEA AX,[SI + 0x101a]
1000:7351  06                   PUSH ES
1000:7352  50                   PUSH AX
1000:7353  8d46fe               LEA AX,[BP + -0x2]
1000:7356  16                   PUSH SS
1000:7357  50                   PUSH AX
1000:7358  26ff5c16             CALLF [SI + 0x16]
1000:735c  5f                   POP DI
1000:735d  5e                   POP SI
1000:735e  8e060c01             MOV ES,word ptr [0x10c]
1000:7362  8d441a               LEA AX,[SI + 0x1a]
1000:7365  06                   PUSH ES
1000:7366  50                   PUSH AX
1000:7367  050010               ADD AX,0x1000
1000:736a  06                   PUSH ES
1000:736b  50                   PUSH AX
1000:736c  268b4404             MOV AX,word ptr ES:[SI + 0x4]
1000:7370  2d0010               SUB AX,0x1000
1000:7373  26894404             MOV word ptr ES:[SI + 0x4],AX
1000:7377  e836fd               CALL 0x1000:70b0
1000:737a  e970ff               JMP 0x1000:72ed
; undefined 1 bytes at 1000:737d
1000:737e  c746fe0603           MOV word ptr [BP + -0x2],0x306
1000:7383  ff76fe               PUSH word ptr [BP + -0x2]
1000:7386  268b4404             MOV AX,word ptr ES:[SI + 0x4]
1000:738a  2d0010               SUB AX,0x1000
1000:738d  8946fe               MOV word ptr [BP + -0x2],AX
1000:7390  8d841a10             LEA AX,[SI + 0x101a]
1000:7394  06                   PUSH ES
1000:7395  50                   PUSH AX
1000:7396  8d46fe               LEA AX,[BP + -0x2]
1000:7399  16                   PUSH SS
1000:739a  50                   PUSH AX
1000:739b  26ff5c16             CALLF [SI + 0x16]
1000:739f  58                   POP AX
1000:73a0  5f                   POP DI
1000:73a1  5e                   POP SI
1000:73a2  8be5                 MOV SP,BP
1000:73a4  5d                   POP BP
1000:73a5  c3                   RET

; ==== FUNCTION FUN_1000_73a6 entry=1000:73a6 sig=uint __cdecl16near FUN_1000_73a6(void)
1000:73a6  57                   PUSH DI
1000:73a7  56                   PUSH SI
1000:73a8  c41e0a01             LES BX,[0x10a]
1000:73ac  26f6470a01           TEST byte ptr ES:[BX + 0xa],0x1
1000:73b1  746a                 JZ 0x1000:741d
1000:73b3  b80100               MOV AX,0x1
1000:73b6  e89301               CALL 0x1000:754c
1000:73b9  0bc0                 OR AX,AX
1000:73bb  7406                 JZ 0x1000:73c3
1000:73bd  b80603               MOV AX,0x306
1000:73c0  e91d01               JMP 0x1000:74e0
1000:73c3  c41e0a01             LES BX,[0x10a]
1000:73c7  268b770a             MOV SI,word ptr ES:[BX + 0xa]
1000:73cb  81e6ff00             AND SI,0xff
1000:73cf  268a801e2b           MOV AL,byte ptr ES:[BX + SI + 0x2b1e]
1000:73d4  2ae4                 SUB AH,AH
1000:73d6  8bf8                 MOV DI,AX
1000:73d8  8db7de30             LEA SI,[BX + 0x30de]
1000:73dc  8bd8                 MOV BX,AX
1000:73de  268a00               MOV AL,byte ptr ES:[BX + SI]
1000:73e1  2ae4                 SUB AH,AH
1000:73e3  e86601               CALL 0x1000:754c
1000:73e6  0bc0                 OR AX,AX
1000:73e8  75d3                 JNZ 0x1000:73bd
1000:73ea  c41e0a01             LES BX,[0x10a]
1000:73ee  268a89ee30           MOV CL,byte ptr ES:[BX + DI + 0x30ee]
1000:73f3  84c9                 TEST CL,CL
1000:73f5  741e                 JZ 0x1000:7415
1000:73f7  be0100               MOV SI,0x1
1000:73fa  d3e6                 SHL SI,CL
1000:73fc  4e                   DEC SI
1000:73fd  2623770a             AND SI,word ptr ES:[BX + 0xa]
1000:7401  d1e7                 SHL DI,0x1
1000:7403  2603b1fe30           ADD SI,word ptr ES:[BX + DI + 0x30fe]
1000:7408  8ac1                 MOV AL,CL
1000:740a  2ae4                 SUB AH,AH
1000:740c  e83d01               CALL 0x1000:754c
1000:740f  0bc0                 OR AX,AX
1000:7411  75aa                 JNZ 0x1000:73bd
1000:7413  8bfe                 MOV DI,SI
1000:7415  81c70001             ADD DI,0x100
1000:7419  e9c200               JMP 0x1000:74de
; undefined 1 bytes at 1000:741c
1000:741d  b80100               MOV AX,0x1
1000:7420  e82901               CALL 0x1000:754c
1000:7423  0bc0                 OR AX,AX
1000:7425  7402                 JZ 0x1000:7429
1000:7427  eb94                 JMP 0x1000:73bd
1000:7429  c4360a01             LES SI,[0x10a]
1000:742d  26394402             CMP word ptr ES:[SI + 0x2],AX
1000:7431  751a                 JNZ 0x1000:744d
1000:7433  8bde                 MOV BX,SI
1000:7435  268b7f0a             MOV DI,word ptr ES:[BX + 0xa]
1000:7439  81e7ff00             AND DI,0xff
1000:743d  b80800               MOV AX,0x8
1000:7440  e80901               CALL 0x1000:754c
1000:7443  0bc0                 OR AX,AX
1000:7445  7503                 JNZ 0x1000:744a
1000:7447  e99400               JMP 0x1000:74de
1000:744a  e970ff               JMP 0x1000:73bd
1000:744d  268a440a             MOV AL,byte ptr ES:[SI + 0xa]
1000:7451  2ae4                 SUB AH,AH
1000:7453  0bc0                 OR AX,AX
1000:7455  7457                 JZ 0x1000:74ae
1000:7457  8bde                 MOV BX,SI
1000:7459  03d8                 ADD BX,AX
1000:745b  268a871e2c           MOV AL,byte ptr ES:[BX + 0x2c1e]
1000:7460  8bf8                 MOV DI,AX
1000:7462  3dff00               CMP AX,0xff
1000:7465  7569                 JNZ 0x1000:74d0
1000:7467  26f6440a3f           TEST byte ptr ES:[SI + 0xa],0x3f
1000:746c  7420                 JZ 0x1000:748e
1000:746e  b80400               MOV AX,0x4
1000:7471  e8d800               CALL 0x1000:754c
1000:7474  0bc0                 OR AX,AX
1000:7476  7403                 JZ 0x1000:747b
1000:7478  e942ff               JMP 0x1000:73bd
1000:747b  c41e0a01             LES BX,[0x10a]
1000:747f  268b770a             MOV SI,word ptr ES:[BX + 0xa]
1000:7483  81e6ff00             AND SI,0xff
1000:7487  268bb81e2d           MOV DI,word ptr ES:[BX + SI + 0x2d1e]
1000:748c  eb3e                 JMP 0x1000:74cc
1000:748e  b80600               MOV AX,0x6
1000:7491  e8b800               CALL 0x1000:754c
1000:7494  0bc0                 OR AX,AX
1000:7496  7404                 JZ 0x1000:749c
1000:7498  e922ff               JMP 0x1000:73bd
; undefined 1 bytes at 1000:749b
1000:749c  c41e0a01             LES BX,[0x10a]
1000:74a0  268b770a             MOV SI,word ptr ES:[BX + 0xa]
1000:74a4  83e67f               AND SI,0x7f
1000:74a7  268bb81e2e           MOV DI,word ptr ES:[BX + SI + 0x2e1e]
1000:74ac  eb1e                 JMP 0x1000:74cc
1000:74ae  b80800               MOV AX,0x8
1000:74b1  e89800               CALL 0x1000:754c
1000:74b4  0bc0                 OR AX,AX
1000:74b6  7403                 JZ 0x1000:74bb
1000:74b8  e902ff               JMP 0x1000:73bd
1000:74bb  c41e0a01             LES BX,[0x10a]
1000:74bf  268b770a             MOV SI,word ptr ES:[BX + 0xa]
1000:74c3  81e6ff00             AND SI,0xff
1000:74c7  268bb89e2e           MOV DI,word ptr ES:[BX + SI + 0x2e9e]
1000:74cc  81e7ff00             AND DI,0xff
1000:74d0  8b1e0a01             MOV BX,word ptr [0x10a]
1000:74d4  268a819e2f           MOV AL,byte ptr ES:[BX + DI + 0x2f9e]
1000:74d9  2ae4                 SUB AH,AH
1000:74db  e962ff               JMP 0x1000:7440
1000:74de  8bc7                 MOV AX,DI
1000:74e0  5e                   POP SI
1000:74e1  5f                   POP DI
1000:74e2  c3                   RET
; undefined 1 bytes at 1000:74e3

; ==== FUNCTION FUN_1000_74e4 entry=1000:74e4 sig=int __cdecl16near FUN_1000_74e4(void)
1000:74e4  57                   PUSH DI
1000:74e5  56                   PUSH SI
1000:74e6  8bf8                 MOV DI,AX
1000:74e8  c4360a01             LES SI,[0x10a]
1000:74ec  268a5c0a             MOV BL,byte ptr ES:[SI + 0xa]
1000:74f0  2aff                 SUB BH,BH
1000:74f2  268a981e2a           MOV BL,byte ptr ES:[BX + SI + 0x2a1e]
1000:74f7  2aff                 SUB BH,BH
1000:74f9  87de                 XCHG SI,BX
1000:74fb  268a809e30           MOV AL,byte ptr ES:[BX + SI + 0x309e]
1000:7500  2ae4                 SUB AH,AH
1000:7502  e84700               CALL 0x1000:754c
1000:7505  0bc0                 OR AX,AX
1000:7507  7404                 JZ 0x1000:750d
1000:7509  2bc0                 SUB AX,AX
1000:750b  eb3a                 JMP 0x1000:7547
1000:750d  c41e0a01             LES BX,[0x10a]
1000:7511  83ff02               CMP DI,0x2
1000:7514  7518                 JNZ 0x1000:752e
1000:7516  d1e6                 SHL SI,0x1
1000:7518  d1e6                 SHL SI,0x1
1000:751a  268a470a             MOV AL,byte ptr ES:[BX + 0xa]
1000:751e  250300               AND AX,0x3
1000:7521  0bf0                 OR SI,AX
1000:7523  8bc7                 MOV AX,DI
1000:7525  e82400               CALL 0x1000:754c
1000:7528  0bc0                 OR AX,AX
1000:752a  7419                 JZ 0x1000:7545
1000:752c  ebdb                 JMP 0x1000:7509
1000:752e  268a4f06             MOV CL,byte ptr ES:[BX + 0x6]
1000:7532  d3e6                 SHL SI,CL
1000:7534  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:7538  2623470a             AND AX,word ptr ES:[BX + 0xa]
1000:753c  0bf0                 OR SI,AX
1000:753e  8ac1                 MOV AL,CL
1000:7540  32ed                 XOR CH,CH
1000:7542  ebe1                 JMP 0x1000:7525
; undefined 1 bytes at 1000:7544
1000:7545  96                   XCHG AX,SI
1000:7546  40                   INC AX
1000:7547  5e                   POP SI
1000:7548  5f                   POP DI
1000:7549  c3                   RET
; undefined 2 bytes at 1000:754a

; ==== FUNCTION FUN_1000_754c entry=1000:754c sig=undefined2 __cdecl16near FUN_1000_754c(void)
1000:754c  91                   XCHG AX,CX
1000:754d  c41e0a01             LES BX,[0x10a]
1000:7551  268a6f0c             MOV CH,byte ptr ES:[BX + 0xc]
1000:7555  3ae9                 CMP CH,CL
1000:7557  720d                 JC 0x1000:7566
1000:7559  26d36f0a             SHR word ptr ES:[BX + 0xa],CL
1000:755d  2ae9                 SUB CH,CL
1000:755f  26886f0c             MOV byte ptr ES:[BX + 0xc],CH
1000:7563  33c0                 XOR AX,AX
1000:7565  c3                   RET
1000:7566  57                   PUSH DI
1000:7567  56                   PUSH SI
1000:7568  8bf3                 MOV SI,BX
1000:756a  86e9                 XCHG CL,CH
1000:756c  26d36c0a             SHR word ptr ES:[SI + 0xa],CL
1000:7570  268b7c0e             MOV DI,word ptr ES:[SI + 0xe]
1000:7574  26397c10             CMP word ptr ES:[SI + 0x10],DI
1000:7578  772c                 JA 0x1000:75a6
1000:757a  26c7440e0008         MOV word ptr ES:[SI + 0xe],0x800
1000:7580  51                   PUSH CX
1000:7581  56                   PUSH SI
1000:7582  57                   PUSH DI
1000:7583  8d841e22             LEA AX,[SI + 0x221e]
1000:7587  06                   PUSH ES
1000:7588  50                   PUSH AX
1000:7589  8d440e               LEA AX,[SI + 0xe]
1000:758c  06                   PUSH ES
1000:758d  50                   PUSH AX
1000:758e  26ff5c12             CALLF [SI + 0x12]
1000:7592  5f                   POP DI
1000:7593  5e                   POP SI
1000:7594  59                   POP CX
1000:7595  8e060c01             MOV ES,word ptr [0x10c]
1000:7599  26894410             MOV word ptr ES:[SI + 0x10],AX
1000:759d  85c0                 TEST AX,AX
1000:759f  b80100               MOV AX,0x1
1000:75a2  7427                 JZ 0x1000:75cb
1000:75a4  33ff                 XOR DI,DI
1000:75a6  8bdf                 MOV BX,DI
1000:75a8  268aa01e22           MOV AH,byte ptr ES:[BX + SI + 0x221e]
1000:75ad  2ac0                 SUB AL,AL
1000:75af  2609440a             OR word ptr ES:[SI + 0xa],AX
1000:75b3  47                   INC DI
1000:75b4  2ae9                 SUB CH,CL
1000:75b6  8acd                 MOV CL,CH
1000:75b8  26d36c0a             SHR word ptr ES:[SI + 0xa],CL
1000:75bc  80e908               SUB CL,0x8
1000:75bf  f6d9                 NEG CL
1000:75c1  26884c0c             MOV byte ptr ES:[SI + 0xc],CL
1000:75c5  2bc0                 SUB AX,AX
1000:75c7  26897c0e             MOV word ptr ES:[SI + 0xe],DI
1000:75cb  5e                   POP SI
1000:75cc  5f                   POP DI
1000:75cd  c3                   RET
; undefined 1 bytes at 1000:75ce

; ==== FUNCTION FUN_1000_75cf entry=1000:75cf sig=undefined __cdecl16near FUN_1000_75cf(void)
1000:75cf  55                   PUSH BP
1000:75d0  57                   PUSH DI
1000:75d1  56                   PUSH SI
1000:75d2  8e060c01             MOV ES,word ptr [0x10c]
1000:75d6  8bf1                 MOV SI,CX
1000:75d8  8bfa                 MOV DI,DX
1000:75da  8bd3                 MOV DX,BX
1000:75dc  8bd8                 MOV BX,AX
1000:75de  4b                   DEC BX
1000:75df  03da                 ADD BX,DX
1000:75e1  268a0f               MOV CL,byte ptr ES:[BX]
1000:75e4  2bda                 SUB BX,DX
1000:75e6  b80100               MOV AX,0x1
1000:75e9  d3e0                 SHL AX,CL
1000:75eb  2e8b28               MOV BP,word ptr CS:[BX + SI]
1000:75ee  81e5ff00             AND BP,0xff
1000:75f2  26881b               MOV byte ptr ES:[BP + DI],BL
1000:75f5  03e8                 ADD BP,AX
1000:75f7  81fdff00             CMP BP,0xff
1000:75fb  76f5                 JBE 0x1000:75f2
1000:75fd  4b                   DEC BX
1000:75fe  7ddf                 JGE 0x1000:75df
1000:7600  5e                   POP SI
1000:7601  5f                   POP DI
1000:7602  5d                   POP BP
1000:7603  c3                   RET
; undefined 1 bytes at 1000:7604

; ==== FUNCTION FUN_1000_7605 entry=1000:7605 sig=undefined __cdecl16near FUN_1000_7605(void)
1000:7605  55                   PUSH BP
1000:7606  57                   PUSH DI
1000:7607  56                   PUSH SI
1000:7608  1e                   PUSH DS
1000:7609  c5360a01             LDS SI,[0x10a]
1000:760d  baff00               MOV DX,0xff
1000:7610  8bda                 MOV BX,DX
1000:7612  d1e3                 SHL BX,0x1
1000:7614  2e8bbf3767           MOV DI,word ptr CS:[BX + 0x6737]
1000:7619  d1eb                 SHR BX,0x1
1000:761b  32c9                 XOR CL,CL
1000:761d  bd1e2c               MOV BP,0x2c1e
1000:7620  8a809e2f             MOV AL,byte ptr [BX + SI + 0x2f9e]
1000:7624  3c08                 CMP AL,0x8
1000:7626  7628                 JBE 0x1000:7650
1000:7628  85fa                 TEST DX,DI
1000:762a  741f                 JZ 0x1000:764b
1000:762c  8bef                 MOV BP,DI
1000:762e  23ea                 AND BP,DX
1000:7630  3e88921e2c           MOV byte ptr DS:[BP + SI + 0x2c1e],DL
1000:7635  b104                 MOV CL,0x4
1000:7637  bd1e2d               MOV BP,0x2d1e
1000:763a  f7c73f00             TEST DI,0x3f
1000:763e  7510                 JNZ 0x1000:7650
1000:7640  b106                 MOV CL,0x6
1000:7642  bd1e2e               MOV BP,0x2e1e
1000:7645  ba7f00               MOV DX,0x7f
1000:7648  eb06                 JMP 0x1000:7650
; undefined 1 bytes at 1000:764a
1000:764b  b108                 MOV CL,0x8
1000:764d  bd9e2e               MOV BP,0x2e9e
1000:7650  d3ef                 SHR DI,CL
1000:7652  2ac1                 SUB AL,CL
1000:7654  88809e2f             MOV byte ptr [BX + SI + 0x2f9e],AL
1000:7658  91                   XCHG AX,CX
1000:7659  b80100               MOV AX,0x1
1000:765c  d3e0                 SHL AX,CL
1000:765e  03ee                 ADD BP,SI
1000:7660  3e881b               MOV byte ptr DS:[BP + DI],BL
1000:7663  03f8                 ADD DI,AX
1000:7665  3bfa                 CMP DI,DX
1000:7667  76f7                 JBE 0x1000:7660
1000:7669  baff00               MOV DX,0xff
1000:766c  4b                   DEC BX
1000:766d  7da3                 JGE 0x1000:7612
1000:766f  1f                   POP DS
1000:7670  5e                   POP SI
1000:7671  5f                   POP DI
1000:7672  5d                   POP BP
1000:7673  c3                   RET
; undefined 16 bytes at 1008:0000
1008:0010  ds "InstallSHIELDSetup"
1008:0023  ds "SETUP.INS"
1008:002d  ds "InstallSHIELDSetup"
1008:0040  undefined2 0000h
; undefined 13 bytes at 1008:0042
1008:004f  ds "IS20INST"
; undefined 13 bytes at 1008:0058
1008:0065  ds "_SETUP.DLL"
; undefined 121 bytes at 1008:0070
1008:00e9  ds "INSTALL.INS"
; undefined 2 bytes at 1008:00f5
1008:00f7  ds "INSTALL.INS"
1008:0104  undefined2 0000h
; undefined 4 bytes at 1008:0106
1008:010a  undefined2 0000h
1008:010c  undefined2 0000h
; undefined 2062 bytes at 1008:010e
1008:091c  undefined2 0000h
1008:091e  ds "setup.lgo"
; undefined 2 bytes at 1008:0928
1008:092a  ds "install.lgo"
; undefined 7 bytes at 1008:0936
1008:093d  ds "background"
; undefined 5 bytes at 1008:0948
1008:094d  ds "raised"
1008:0954  ds "setup.bmp"
1008:095e  ds "install.bmp"
; undefined 10 bytes at 1008:096a
1008:0974  ds "SPLASH"
1008:097c  ds "DISPLAY"
1008:0984  undefined2 0000h
1008:0986  undefined2 0000h
1008:0988  undefined2 0000h
1008:098a  undefined2 0000h
1008:098c  undefined2 0000h
1008:098e  undefined2 0000h
1008:0990  undefined2 0000h
1008:0992  undefined2 0000h
1008:0994  undefined2 0000h
1008:0996  undefined2 0000h
1008:0998  ds "SYSTEM.INI"
1008:09a4  ds "language.dll"
1008:09b1  ds "boot.description"
; undefined 4 bytes at 1008:09c2
1008:09c6  undefined2 0000h
; undefined 24 bytes at 1008:09c8
1008:09e0  undefined2 0000h
1008:09e2  undefined2 0000h
1008:09e4  undefined2 0000h
1008:09e6  undefined2 0000h
1008:09e8  undefined2 0000h
1008:09ea  undefined2 0000h
1008:09ec  undefined2 0000h
1008:09ee  undefined2 0000h
; undefined 12 bytes at 1008:09f0
1008:09fc  ds "_C_FILE_INFO="
1008:0a0a  undefined2 0000h
1008:0a0c  undefined2 0000h
; undefined 10 bytes at 1008:0a0e
1008:0a18  undefined2 0000h
1008:0a1a  undefined2 0000h
; undefined 2 bytes at 1008:0a1c
1008:0a1e  undefined2 0000h
1008:0a20  undefined2 0000h
1008:0a22  undefined2 0000h
; undefined 1 bytes at 1008:0a24
1008:0a25  undefined1 01h
1008:0a26  undefined1 00h
; undefined 1 bytes at 1008:0a27
1008:0a28  undefined2 0014h
; undefined 2 bytes at 1008:0a2a
1008:0a2c  undefined2 0028h
; undefined 20 bytes at 1008:0a2e
1008:0a42  undefined1 C1h
; undefined 19 bytes at 1008:0a43
1008:0a56  undefined2 0000h
1008:0a58  undefined2 0000h
1008:0a5a  undefined2 0000h
1008:0a5c  undefined2 0A60h
1008:0a5e  undefined2 0000h
; undefined 3 bytes at 1008:0a60
1008:0a63  undefined1 00h
; undefined 2 bytes at 1008:0a64
1008:0a66  undefined2 0000h
; undefined 20 bytes at 1008:0a68
1008:0a7c  undefined2 0B34h
1008:0a7e  undefined2 0000h
1008:0a80  undefined2 0000h
1008:0a82  undefined1 00h
; undefined 4 bytes at 1008:0a83
1008:0a87  undefined1 00h
1008:0a88  undefined2 0000h
1008:0a8a  undefined2 1000h
; undefined 2 bytes at 1008:0a8c
1008:0a8e  undefined2 0000h
1008:0a90  undefined2 0000h
; undefined 16 bytes at 1008:0a92
1008:0aa2  undefined1 01h
; undefined 1 bytes at 1008:0aa3
1008:0aa4  undefined2 0000h
1008:0aa6  undefined2 0000h
1008:0aa8  undefined2 0000h
1008:0aaa  undefined1 02h
1008:0aab  undefined1 14h
; undefined 6 bytes at 1008:0aac
1008:0ab2  undefined1 02h
; undefined 7 bytes at 1008:0ab3
1008:0aba  undefined1 00h
; undefined 297 bytes at 1008:0abb
1008:0be4  undefined2 0000h
1008:0be6  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1008:0c00
1008:0c02  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1008:0c21
1008:0c23  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1008:0c4f
1008:0c51  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 2 bytes at 1008:0c72
1008:0c74  ds "R6020\r\n- unexpected QuickWin error\r\n"
; undefined 2 bytes at 1008:0c99
1008:0c9b  ds "R6008\r\n- not enough space for arguments\r\n"
; undefined 2 bytes at 1008:0cc5
1008:0cc7  ds "R6021\r\n- no main procedure\r\n"
; undefined 7 bytes at 1008:0ce4
1008:0ceb  ds "run-time error "
; undefined 2 bytes at 1008:0cfb
1008:0cfd  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 4 bytes at 1008:0d2a
1008:0d2e  undefined2 0000h
1008:0d30  undefined2 0000h
; undefined 146 bytes at 1008:0d32
1008:0dc4  undefined2 0000h
1008:0dc6  undefined2 0000h
1008:0dc8  undefined2 0000h
1008:0dca  undefined2 0000h
1008:0dcc  undefined2 0000h
1008:0dce  undefined2 0000h
1008:0dd0  undefined2 0000h
; undefined 94 bytes at 1008:0dd2
1008:0e30  undefined2 0000h
1008:0e32  undefined2 0000h
1008:0e34  undefined2 0000h
1008:0e36  undefined2 0000h
1008:0e38  undefined2 0000h
1008:0e3a  undefined2 0000h
1008:0e3c  undefined2 0000h
1008:0e3e  undefined2 0000h
1008:0e40  undefined2 0000h
1008:0e42  undefined2 0000h
1008:0e44  undefined2 0000h
1008:0e46  undefined2 0000h
1008:0e48  undefined2 0000h
; undefined 4 bytes at 1008:0e4a
1008:0e4e  undefined2 0000h
1008:0e50  undefined4 00000000h
1008:0e54  undefined2 0000h
1008:0e56  undefined2 0000h
1008:0e58  undefined2 0000h
1008:0e5a  undefined2 0000h
1008:0e5c  undefined2 0000h
1008:0e5e  undefined2 0000h
; undefined 4 bytes at 1008:0e60
1008:0e64  undefined2 0000h
1008:0e66  undefined2 0000h
1008:0e68  undefined2 0000h
1008:0e6a  undefined2 0000h
1008:0e6c  undefined2 0000h
1008:0e6e  undefined2 0000h
1008:0e70  undefined2 0000h
1008:0e72  undefined2 0000h
; undefined 4 bytes at 1008:0e74
1008:0e78  undefined2 0000h
1008:0e7a  undefined2 0000h
1008:0e7c  undefined2 0000h
1008:0e7e  undefined2 0000h
1008:0e80  undefined2 0000h
1008:0e82  undefined2 0000h
1008:0e84  undefined2 0000h
1008:0e86  undefined4 00000000h
1008:0e8a  undefined2 0000h
1008:0e8c  undefined2 0000h
1008:0e8e  undefined2 0000h
1008:0e90  undefined2 0000h
1008:0e92  undefined2 0000h
; undefined 4 bytes at 1008:0e94
1008:0e98  undefined2 0000h
1008:0e9a  undefined2 0000h
1008:0e9c  undefined2 0000h
1008:0e9e  undefined2 0000h
1008:0ea0  undefined2 0000h
; undefined 1062 bytes at 1010:0000
1020:0026  ds "Even geduld...                        "
; undefined 443 bytes at 1020:004d
1028:0008  db 1h
1028:0009  ds "1"
; undefined 502 bytes at 1028:000a
1030:0000  db 1Ah
1030:0001  ds "Setup Initialization Error"
1030:001b  db 4h
1030:001c  ds "2000"
; undefined 493 bytes at 1030:0020
1038:000d  db 69h
1038:000e  ds "Setup is unable to locate the script file <%s> which is needed to complete the installation. \n\nError 107."
1038:0077  db 61h
1038:0078  ds "Setup is unable to run an intermediate file needed to proceed with the installation. \n\nError 105."
1038:00d9  db A6h
1038:00da  ds "Setup is unable to find a hard disk location to store temporary files.\n\nMake at least 500KB free disk space available and then try the installation again....
; undefined 128 bytes at 1038:0180
1040:0000  db 61h
1040:0001  ds "Setup is unable to run an intermediate file needed to proceed with the installation. \n\nError 106."
1040:0062  db 61h
1040:0063  ds "Setup is unable to run an intermediate file needed to proceed with the installation. \n\nError 104."
1040:00c4  db 6Eh
1040:00c5  ds "Setup was started with a command line argument that contained an incomplete parameter quote '%s'. \n\nError 110."
1040:0133  db 8Eh
1040:0134  ds "Insufficient memory available to run Setup. Close all other applications to make more memory available and try to run Setup again.\n\nError 111."
; undefined 66 bytes at 1040:01c2
1048:0004  db 2h
1048:0005  ds "10"
; undefined 509 bytes at 1048:0007
1050:0004  ds "VS_VERSION_INFO"
; undefined 56 bytes at 1050:0014
1050:004c  ds "StringFileInfo"
; undefined 20 bytes at 1050:005c
1050:0070  ds "CompanyName"
1050:007c  ds "Stirling Technologies, Inc."
; undefined 4 bytes at 1050:0098
1050:009c  ds "FileDescription"
1050:00ac  ds "Setup Launcher ( SETUP.EXE) "
; undefined 4 bytes at 1050:00cc
1050:00d0  ds "FileVersion"
; undefined 16 bytes at 1050:00dc
1050:00ec  ds "LegalCopyright"
1050:00fc  ds "Copyright Stirling Technologies, Inc. 1993 "
; undefined 4 bytes at 1050:0128
1050:012c  ds "ProductName"
1050:0138  ds "InstallSHIELD"
; undefined 4 bytes at 1050:0148
1050:014c  ds "ProductVersion"
; undefined 16 bytes at 1050:015c
1050:016c  ds "VarFileInfo"
; undefined 4 bytes at 1050:0178
1050:017c  ds "Translation"
; undefined 231456 bytes at 1050:0188
