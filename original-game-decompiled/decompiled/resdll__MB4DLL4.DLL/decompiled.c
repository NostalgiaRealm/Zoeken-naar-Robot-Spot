/* Ghidra 12.1.4 generated C-like pseudocode for MB4DLL4.DLL.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00de
 */

/* WARNING: Removing unreachable block (ram,0x10000099) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  DAT_1008_0014 = 0x1008;
  uVar3 = unaff_CS;
  DAT_1008_0012 = unaff_DI;
  DAT_1008_0016 = in_CX;
  DAT_1008_0018 = in_BX;
  DAT_1008_001a = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x16b0;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar3 = GETVERSION(uVar3);
  DAT_1008_0038 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_003c = (*pcVar1)();
  DAT_1008_003a = CONCAT11((char)DAT_1008_003c,(char)((uint)DAT_1008_003c >> 8));
  DAT_1008_003f = 0;
  FUN_1000_012c();
  FUN_1000_0216();
  DAT_1008_001c = DAT_1008_001c + '\x01';
  FUN_1000_010e();
  return;
}



/* ==== FUN_1000_00df @ 1000:00df ==== 
 * signature: undefined2 __stdcall16far FUN_1000_00df(void)
 * body: 1000:00df-1000:00f6
 */

undefined2 __stdcall16far FUN_1000_00df(void)

{
  return 1;
}



/* ==== FUN_1000_00f8 @ 1000:00f8 ==== 
 * signature: undefined __cdecl16far FUN_1000_00f8(void)
 * body: 1000:00f8-1000:010d
 */

void __cdecl16far FUN_1000_00f8(void)

{
  FUN_1000_0162();
  return;
}



/* ==== FUN_1000_010e @ 1000:010e ==== 
 * signature: undefined __cdecl16near FUN_1000_010e(void)
 * body: 1000:010e-1000:012b
 */

void __cdecl16near FUN_1000_010e(void)

{
  FUN_1000_05a0(DAT_1008_0018,DAT_1008_001a,DAT_1008_0016);
  return;
}



/* ==== FUN_1000_012c @ 1000:012c ==== 
 * signature: undefined __cdecl16near FUN_1000_012c(void)
 * body: 1000:012c-1000:0161
 */

void __cdecl16near FUN_1000_012c(void)

{
  bool bVar1;
  
  if (DAT_1008_0070 != 0) {
    bVar1 = false;
    (*DAT_1008_006e)();
    if (bVar1) {
      FUN_1000_02b6();
      return;
    }
  }
  FUN_1000_01ed();
  FUN_1000_01de();
  FUN_1000_01ed();
  return;
}



/* ==== FUN_1000_0162 @ 1000:0162 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0162(void)
 * body: 1000:0162-1000:016b
 */

undefined2 __cdecl16near FUN_1000_0162(void)

{
  DAT_1008_0065 = 1;
  FUN_1000_01de();
  FUN_1000_01ed();
  FUN_1000_01de();
  FUN_1000_01de();
  FUN_1000_01ed();
  FUN_1000_02e8();
  FUN_1000_02e8();
  return 0x100;
}



/* ==== FUN_1000_016c @ 1000:016c ==== 
 * signature: undefined2 __cdecl16near FUN_1000_016c(void)
 * body: 1000:016c-1000:01b4
 */

/* WARNING: Removing unreachable block (ram,0x1000017d) */

undefined2 __cdecl16near FUN_1000_016c(void)

{
  DAT_1008_0065 = 1;
  FUN_1000_01de();
  FUN_1000_01ed();
  FUN_1000_02e8();
  FUN_1000_02e8();
  return 0x101;
}



/* ==== FUN_1000_01de @ 1000:01de ==== 
 * signature: undefined __cdecl16near FUN_1000_01de(void)
 * body: 1000:01de-1000:01ec
 */

void __cdecl16near FUN_1000_01de(void)

{
  int *unaff_SI;
  int *unaff_DI;
  
  while (unaff_SI < unaff_DI) {
    unaff_DI = unaff_DI + -1;
    if ((code *)*unaff_DI != (code *)0x0) {
      (*(code *)*unaff_DI)();
    }
  }
  return;
}



/* ==== FUN_1000_01ed @ 1000:01ed ==== 
 * signature: undefined __cdecl16near FUN_1000_01ed(void)
 * body: 1000:01ed-1000:01ff
 */

void __cdecl16near FUN_1000_01ed(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1000_0200 @ 1000:0200 ==== 
 * signature: undefined __cdecl16near FUN_1000_0200(void)
 * body: 1000:0200-1000:0214
 */

void __cdecl16near FUN_1000_0200(void)

{
  FUN_1000_02ab();
  FUN_1000_02ab();
  return;
}



/* ==== FUN_1000_0216 @ 1000:0216 ==== 
 * signature: undefined __cdecl16near FUN_1000_0216(void)
 * body: 1000:0216-1000:027e
 */

void __cdecl16near FUN_1000_0216(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  uVar9 = GETDOSENVIRONMENT();
  iVar6 = (int)((ulong)uVar9 >> 0x10);
  if ((int)uVar9 != 0) {
    iVar6 = 0;
  }
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  iVar5 = -1;
  if (iVar6 != 0) {
    cVar2 = *(char *)0x0;
    while (cVar2 != '\0') {
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      iVar7 = iVar7 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    }
  }
  pcVar3 = (char *)FUN_1000_02bc();
  puVar4 = (undefined2 *)FUN_1000_02bc();
  pcVar8 = (char *)0x0;
  DAT_1008_005c = puVar4;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar4 = pcVar3;
    puVar4 = puVar4 + 1;
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
      *pcVar1 = cVar2;
    } while (cVar2 != '\0');
  }
  *puVar4 = 0;
  return;
}



/* ==== FUN_1000_0280 @ 1000:0280 ==== 
 * signature: int * __stdcall16near FUN_1000_0280(int param_1)
 * body: 1000:0280-1000:02aa
 */

int * FUN_1000_0280(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1008_0082;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if ((*piVar1 == param_1) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1000_02ab @ 1000:02ab ==== 
 * signature: undefined __stdcall16near FUN_1000_02ab(void)
 * body: 1000:02ab-1000:02b5
 */

void FUN_1000_02ab(void)

{
  return;
}



/* ==== FUN_1000_02b6 @ 1000:02b6 ==== 
 * signature: undefined __stdcall16near FUN_1000_02b6(void)
 * body: 1000:02b6-1000:02bb
 */

void FUN_1000_02b6(void)

{
  FUN_1000_02f2();
  return;
}



/* ==== FUN_1000_02bc @ 1000:02bc ==== 
 * signature: undefined __cdecl16near FUN_1000_02bc(void)
 * body: 1000:02bc-1000:02e6
 */

void __cdecl16near FUN_1000_02bc(void)

{
  undefined2 uVar1;
  int in_AX;
  int iVar2;
  
  uVar1 = DAT_1008_0068;
  LOCK();
  DAT_1008_0068 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_0458(in_AX);
  DAT_1008_0068 = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1000_02f2();
  return;
}



/* ==== FUN_1000_02e8 @ 1000:02e8 ==== 
 * signature: undefined __cdecl16near FUN_1000_02e8(void)
 * body: 1000:02e8-1000:02e8
 */

void __cdecl16near FUN_1000_02e8(void)

{
  return;
}



/* ==== FUN_1000_02f2 @ 1000:02f2 ==== 
 * signature: uint __cdecl16near FUN_1000_02f2(void)
 * body: 1000:02f2-1000:03c0
 */

uint __cdecl16near FUN_1000_02f2(void)

{
  char *pcVar1;
  int *piVar2;
  int in_AX;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int in_CX;
  char extraout_DL;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *unaff_SI;
  undefined2 *puVar9;
  int *unaff_DI;
  undefined2 unaff_CS;
  bool bVar10;
  undefined2 uVar11;
  
  FUN_1000_0200();
  FUN_1000_02ab();
  piVar3 = FUN_1000_0280(in_AX);
  iVar8 = 0;
  if (piVar3 != (int *)0x0) {
    iVar4 = 9;
    if ((char)*piVar3 == 'M') {
      iVar4 = 0xf;
    }
    piVar3 = (int *)((int)piVar3 + iVar4);
    in_CX = 0x22;
    unaff_DI = piVar3;
    do {
      if (in_CX == 0) break;
      in_CX = in_CX + -1;
      piVar2 = unaff_DI;
      unaff_DI = (int *)((int)unaff_DI + 1);
    } while ((char)*piVar2 != '\r');
    *(char *)((int)unaff_DI + -1) = '\0';
  }
  uVar11 = 0;
  FATALAPPEXIT(unaff_CS,piVar3,0x1008);
  uVar5 = FATALEXIT(0x16b0,0xff,uVar11);
  pcVar1 = (char *)((int)unaff_DI + iVar8 + 0x57);
  *pcVar1 = *pcVar1 + extraout_DL;
  if ((*(byte *)(iVar8 + 2) & 1) != 0) {
    FUN_1000_0427();
    uVar5 = *unaff_SI;
    if ((uVar5 & 1) != 0) {
      in_CX = (in_CX - uVar5) + -1;
    }
    uVar7 = *(uint *)(iVar8 + 4);
    if (uVar7 != 0) {
      if (!CARRY2(in_CX + 2U,uVar7)) {
        uVar11 = FUN_1000_0448();
        uVar5 = *(uint *)&DAT_1008_0068;
        if (uVar5 == 0x1000) goto LAB_1000_0382;
        uVar7 = 0x8000;
        while (uVar5 <= uVar7) {
          uVar7 = uVar7 >> 1;
          if (uVar7 == 0) goto LAB_1000_039b;
        }
        if (uVar7 < 8) goto LAB_1000_039b;
        uVar5 = uVar7 << 1;
        goto LAB_1000_0382;
      }
      uVar5 = 0;
      uVar6 = 0xfff0;
      if (in_CX + 2U + uVar7 == 0) {
        while( true ) {
          bVar10 = false;
          uVar5 = FUN_1000_03c1();
          if (!bVar10) break;
          if (uVar6 == 0xfff0) {
            return uVar5;
          }
LAB_1000_039b:
          uVar5 = 0x10;
LAB_1000_0382:
          uVar6 = ~(uVar5 - 1);
        }
        iVar4 = uVar5 - *(int *)(iVar8 + 4);
        *(uint *)(iVar8 + 4) = uVar5;
        *(undefined2 *)(iVar8 + 10) = unaff_SI;
        piVar3 = (int *)*(int *)(iVar8 + 0xc);
        *piVar3 = iVar4 + -1;
        puVar9 = (undefined2 *)((int)piVar3 + iVar4);
        *puVar9 = 0xfffe;
        *(undefined2 *)(iVar8 + 0xc) = puVar9;
      }
    }
  }
  return uVar5;
}



/* ==== FUN_1000_03c1 @ 1000:03c1 ==== 
 * signature: undefined __cdecl16near FUN_1000_03c1(void)
 * body: 1000:03c1-1000:0426
 */

void __cdecl16near FUN_1000_03c1(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1000,0x2020,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x16b0,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_041c;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_041c:
  FUN_1000_02f2();
  return;
}



/* ==== FUN_1000_0427 @ 1000:0427 ==== 
 * signature: undefined __cdecl16near FUN_1000_0427(void)
 * body: 1000:0427-1000:0446
 */

void __cdecl16near FUN_1000_0427(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}



/* ==== FUN_1000_0448 @ 1000:0448 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0448(void)
 * body: 1000:0448-1000:0457
 */

undefined2 __cdecl16near FUN_1000_0448(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam10000537;
}



/* ==== FUN_1000_0458 @ 1000:0458 ==== 
 * signature: int __cdecl16near FUN_1000_0458(int param_1)
 * body: 1000:0458-1000:04ab
 */

int __cdecl16near FUN_1000_0458(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    LOCKSEGMENT(unaff_CS,0xffff);
    uVar2 = 0x20;
    iVar1 = LOCALALLOC(0x16b0,param_1);
    UNLOCKSEGMENT(0x16b0,0xffff,uVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1008_006a == (code *)0x0) break;
    unaff_CS = 0x1000;
    iVar1 = (*DAT_1008_006a)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000_04ac @ 1000:04ac ==== 
 * signature: undefined __cdecl16near FUN_1000_04ac(int param_1)
 * body: 1000:04ac-1000:04c0
 */

void __cdecl16near FUN_1000_04ac(int param_1)

{
  if (param_1 != 0) {
    LOCALFREE();
  }
  return;
}



/* ==== FUN_1000_04c2 @ 1000:04c2 ==== 
 * signature: int __cdecl16near FUN_1000_04c2(int param_1, int param_2)
 * body: 1000:04c2-1000:04d8;1000:04da-1000:04ec;1000:04ee-1000:0504;1000:0506-1000:0525
 */

int __cdecl16near FUN_1000_04c2(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1000_0458(param_2);
  }
  else if (param_2 == 0) {
    FUN_1000_04ac(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x16b0,0x62,param_2);
    UNLOCKSEGMENT(0x16b0,0xffff,param_1,uVar2);
  }
  return iVar1;
}



/* ==== FUN_1000_0526 @ 1000:0526 ==== 
 * signature: undefined __cdecl16near FUN_1000_0526(void)
 * body: 1000:0526-1000:0534
 */

void __cdecl16near FUN_1000_0526(void)

{
  LOCALSIZE();
  return;
}



/* ==== ___EXPORTEDSTUB @ 1000:0536 ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:0536-1000:0548
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== WEP @ 1000:054a ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:054a-1000:0585
 */

/* WARNING: Removing unreachable block (ram,0x10000560) */
/* WARNING: Removing unreachable block (ram,0x10000567) */

undefined2 __stdcall16far WEP(void)

{
  return 1;
}



/* ==== FUN_1000_0586 @ 1000:0586 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0586(void)
 * body: 1000:0586-1000:059d
 */

undefined2 __stdcall16far FUN_1000_0586(void)

{
  return 1;
}



/* ==== FUN_1000_05a0 @ 1000:05a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_05a0(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:05a0-1000:05bd
 */

undefined2 __stdcall16far FUN_1000_05a0(undefined2 param_1,undefined2 param_2,int param_3)

{
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}



/* ==== KERNEL::FATALEXIT @ 16b0:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 16b0:0000-16b0:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 16b0:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 16b0:0004-16b0:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 16b0:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 16b0:0008-16b0:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 16b0:000c ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 16b0:000c-16b0:000f
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALREALLOC @ 16b0:0010 ==== 
 * signature: undefined LOCALREALLOC(void)
 * body: 16b0:0010-16b0:0013
 * thunk to: KERNEL::LOCALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 16b0:0014 ==== 
 * signature: undefined LOCALFREE(void)
 * body: 16b0:0014-16b0:0017
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSIZE @ 16b0:0018 ==== 
 * signature: undefined LOCALSIZE(void)
 * body: 16b0:0018-16b0:001b
 * thunk to: KERNEL::LOCALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 16b0:001c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 16b0:001c-16b0:001f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 16b0:0020 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 16b0:0020-16b0:0023
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 16b0:0024 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 16b0:0024-16b0:0027
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 16b0:0028 ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 16b0:0028-16b0:002b
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 16b0:002c ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 16b0:002c-16b0:002f
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 16b0:0030 ==== 
 * signature: undefined INITTASK(void)
 * body: 16b0:0030-16b0:0033
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 16b0:0034 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 16b0:0034-16b0:0037
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 16b0:0038 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 16b0:0038-16b0:003b
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 16b0:003c ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 16b0:003c-16b0:003f
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 16b0:0040 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 16b0:0040-16b0:0043
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


