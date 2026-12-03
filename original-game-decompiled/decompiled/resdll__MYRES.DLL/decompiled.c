/* Ghidra 12.1.4 generated C-like pseudocode for MYRES.DLL.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_1000_0010 @ 1000:0010 ==== 
 * signature: undefined __stdcall16far FUN_1000_0010(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0010-1000:0037
 */

void __stdcall16far FUN_1000_0010(undefined2 param_1,undefined2 param_2,int param_3)

{
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  DAT_1008_0160 = 1;
  return;
}



/* ==== WEP @ 1000:0038 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:0038-1000:004d
 */

undefined2 __stdcall16far WEP(void)

{
  return 1;
}



/* ==== FUN_1000_0116 @ 1000:0116 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0116(void)
 * body: 1000:0116-1000:012d
 */

undefined2 __stdcall16far FUN_1000_0116(void)

{
  return 1;
}



/* ==== FUN_1000_012e @ 1000:012e ==== 
 * signature: undefined __cdecl16near FUN_1000_012e(void)
 * body: 1000:012e-1000:014b
 */

void __cdecl16near FUN_1000_012e(void)

{
  FUN_1000_0010(DAT_1008_0018,DAT_1008_001a,DAT_1008_0016);
  return;
}



/* ==== FUN_1000_0182 @ 1000:0182 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0182(void)
 * body: 1000:0182-1000:018b
 */

undefined2 __cdecl16near FUN_1000_0182(void)

{
  DAT_1008_0063 = 1;
  FUN_1000_01e6();
  FUN_1000_01f5();
  FUN_1000_01e6();
  FUN_1000_01e6();
  FUN_1000_01f5();
  FUN_1000_01d8();
  FUN_1000_02ee();
  FUN_1000_02ee();
  return 0x100;
}



/* ==== FUN_1000_018c @ 1000:018c ==== 
 * signature: undefined2 __cdecl16near FUN_1000_018c(void)
 * body: 1000:018c-1000:01d7
 */

/* WARNING: Removing unreachable block (ram,0x1000019d) */

undefined2 __cdecl16near FUN_1000_018c(void)

{
  DAT_1008_0063 = 1;
  FUN_1000_01e6();
  FUN_1000_01f5();
  FUN_1000_01d8();
  FUN_1000_02ee();
  FUN_1000_02ee();
  return 0x101;
}



/* ==== FUN_1000_01d8 @ 1000:01d8 ==== 
 * signature: undefined __cdecl16near FUN_1000_01d8(void)
 * body: 1000:01d8-1000:01e5
 */

void __cdecl16near FUN_1000_01d8(void)

{
  if (DAT_1008_006e != 0) {
    (*DAT_1008_006c)();
  }
  return;
}



/* ==== FUN_1000_01e6 @ 1000:01e6 ==== 
 * signature: undefined __cdecl16near FUN_1000_01e6(void)
 * body: 1000:01e6-1000:01f4
 */

void __cdecl16near FUN_1000_01e6(void)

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



/* ==== FUN_1000_01f5 @ 1000:01f5 ==== 
 * signature: undefined __cdecl16near FUN_1000_01f5(void)
 * body: 1000:01f5-1000:0207
 */

void __cdecl16near FUN_1000_01f5(void)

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



/* ==== FUN_1000_0208 @ 1000:0208 ==== 
 * signature: undefined __cdecl16near FUN_1000_0208(void)
 * body: 1000:0208-1000:021c
 */

void __cdecl16near FUN_1000_0208(void)

{
  FUN_1000_02b1();
  FUN_1000_02b1();
  return;
}



/* ==== FUN_1000_021e @ 1000:021e ==== 
 * signature: undefined __cdecl16near FUN_1000_021e(void)
 * body: 1000:021e-1000:0285
 */

void __cdecl16near FUN_1000_021e(void)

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
    iVar6 = (int)uVar9;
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
  pcVar3 = (char *)FUN_1000_02c2();
  puVar4 = (undefined2 *)FUN_1000_02c2();
  pcVar8 = (char *)0x0;
  DAT_1008_005a = puVar4;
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



/* ==== FUN_1000_0286 @ 1000:0286 ==== 
 * signature: int * __stdcall16near FUN_1000_0286(int param_1)
 * body: 1000:0286-1000:02b0
 */

int * FUN_1000_0286(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1008_0080;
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



/* ==== FUN_1000_02b1 @ 1000:02b1 ==== 
 * signature: undefined __stdcall16near FUN_1000_02b1(void)
 * body: 1000:02b1-1000:02bb
 */

void FUN_1000_02b1(void)

{
  return;
}



/* ==== FUN_1000_02c2 @ 1000:02c2 ==== 
 * signature: undefined __cdecl16near FUN_1000_02c2(void)
 * body: 1000:02c2-1000:02ec
 */

void __cdecl16near FUN_1000_02c2(void)

{
  undefined2 uVar1;
  int in_AX;
  int iVar2;
  
  uVar1 = DAT_1008_0066;
  LOCK();
  DAT_1008_0066 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_045e(in_AX);
  DAT_1008_0066 = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1000_02f8();
  return;
}



/* ==== FUN_1000_02ee @ 1000:02ee ==== 
 * signature: undefined __cdecl16near FUN_1000_02ee(void)
 * body: 1000:02ee-1000:02ee
 */

void __cdecl16near FUN_1000_02ee(void)

{
  return;
}



/* ==== FUN_1000_02f8 @ 1000:02f8 ==== 
 * signature: uint __cdecl16near FUN_1000_02f8(void)
 * body: 1000:02f8-1000:03c6
 */

uint __cdecl16near FUN_1000_02f8(void)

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
  
  FUN_1000_0208();
  FUN_1000_02b1();
  piVar3 = FUN_1000_0286(in_AX);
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
  uVar5 = FATALEXIT(0x1028,0xff,uVar11);
  pcVar1 = (char *)((int)unaff_DI + iVar8 + 0x57);
  *pcVar1 = *pcVar1 + extraout_DL;
  if ((*(byte *)(iVar8 + 2) & 1) != 0) {
    FUN_1000_042d();
    uVar5 = *unaff_SI;
    if ((uVar5 & 1) != 0) {
      in_CX = (in_CX - uVar5) + -1;
    }
    uVar7 = *(uint *)(iVar8 + 4);
    if (uVar7 != 0) {
      if (!CARRY2(in_CX + 2U,uVar7)) {
        uVar11 = FUN_1000_044e();
        uVar5 = *(uint *)&DAT_1008_0066;
        if (uVar5 == 0x1000) goto LAB_1000_0388;
        uVar7 = 0x8000;
        while (uVar5 <= uVar7) {
          uVar7 = uVar7 >> 1;
          if (uVar7 == 0) goto LAB_1000_03a1;
        }
        if (uVar7 < 8) goto LAB_1000_03a1;
        uVar5 = uVar7 << 1;
        goto LAB_1000_0388;
      }
      uVar5 = 0;
      uVar6 = 0xfff0;
      if (in_CX + 2U + uVar7 == 0) {
        while( true ) {
          bVar10 = false;
          uVar5 = FUN_1000_03c7();
          if (!bVar10) break;
          if (uVar6 == 0xfff0) {
            return uVar5;
          }
LAB_1000_03a1:
          uVar5 = 0x10;
LAB_1000_0388:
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



/* ==== FUN_1000_03c7 @ 1000:03c7 ==== 
 * signature: undefined __cdecl16near FUN_1000_03c7(void)
 * body: 1000:03c7-1000:042c
 */

void __cdecl16near FUN_1000_03c7(void)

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
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1028,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_0422;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_0422:
  FUN_1000_02f8();
  return;
}



/* ==== FUN_1000_042d @ 1000:042d ==== 
 * signature: undefined __cdecl16near FUN_1000_042d(void)
 * body: 1000:042d-1000:044c
 */

void __cdecl16near FUN_1000_042d(void)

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



/* ==== FUN_1000_044e @ 1000:044e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_044e(void)
 * body: 1000:044e-1000:045d
 */

undefined2 __cdecl16near FUN_1000_044e(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam1000053d;
}



/* ==== FUN_1000_045e @ 1000:045e ==== 
 * signature: int __cdecl16near FUN_1000_045e(int param_1)
 * body: 1000:045e-1000:04b1
 */

int __cdecl16near FUN_1000_045e(int param_1)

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
    iVar1 = LOCALALLOC(0x1028,param_1);
    UNLOCKSEGMENT(0x1028,0xffff,uVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1008_0068 == (code *)0x0) break;
    unaff_CS = 0x1000;
    iVar1 = (*DAT_1008_0068)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000_04b2 @ 1000:04b2 ==== 
 * signature: undefined __cdecl16near FUN_1000_04b2(int param_1)
 * body: 1000:04b2-1000:04c6
 */

void __cdecl16near FUN_1000_04b2(int param_1)

{
  if (param_1 != 0) {
    LOCALFREE();
  }
  return;
}



/* ==== FUN_1000_04c8 @ 1000:04c8 ==== 
 * signature: int __cdecl16near FUN_1000_04c8(int param_1, int param_2)
 * body: 1000:04c8-1000:04de;1000:04e0-1000:04f2;1000:04f4-1000:050a;1000:050c-1000:052b
 */

int __cdecl16near FUN_1000_04c8(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1000_045e(param_2);
  }
  else if (param_2 == 0) {
    FUN_1000_04b2(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x1028,0x62,param_2);
    UNLOCKSEGMENT(0x1028,0xffff,param_1,uVar2);
  }
  return iVar1;
}



/* ==== FUN_1000_052c @ 1000:052c ==== 
 * signature: undefined __cdecl16near FUN_1000_052c(void)
 * body: 1000:052c-1000:053a
 */

void __cdecl16near FUN_1000_052c(void)

{
  LOCALSIZE();
  return;
}



/* ==== ___EXPORTEDSTUB @ 1000:053c ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:053c-1000:054e
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== entry @ 1000:0550 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0550-1000:0571
 */

void __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  undefined2 unaff_SI;
  int unaff_ES;
  undefined2 unaff_CS;
  undefined2 in_stack_0000fff4;
  
  if (in_CX != 0) {
    in_stack_0000fff4 = 0x1008;
    iVar1 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_1000_0010(in_stack_0000fff4,unaff_SI,unaff_ES);
  return;
}



/* ==== KERNEL::FATALEXIT @ 1028:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1028:0000-1028:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1028:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1028:0004-1028:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1028:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1028:0008-1028:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 1028:000c ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 1028:000c-1028:000f
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALREALLOC @ 1028:0010 ==== 
 * signature: undefined LOCALREALLOC(void)
 * body: 1028:0010-1028:0013
 * thunk to: KERNEL::LOCALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 1028:0014 ==== 
 * signature: undefined LOCALFREE(void)
 * body: 1028:0014-1028:0017
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSIZE @ 1028:0018 ==== 
 * signature: undefined LOCALSIZE(void)
 * body: 1028:0018-1028:001b
 * thunk to: KERNEL::LOCALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1028:001c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1028:001c-1028:001f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1028:0020 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1028:0020-1028:0023
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1028:0024 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1028:0024-1028:0027
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 1028:0028 ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 1028:0028-1028:002b
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1028:002c ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1028:002c-1028:002f
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1028:0030 ==== 
 * signature: undefined INITTASK(void)
 * body: 1028:0030-1028:0033
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1028:0034 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1028:0034-1028:0037
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1028:0038 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1028:0038-1028:003b
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1028:003c ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1028:003c-1028:003f
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1028:0040 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1028:0040-1028:0043
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


