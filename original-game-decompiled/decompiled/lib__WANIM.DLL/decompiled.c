/* Ghidra 12.1.4 generated C-like pseudocode for WANIM.DLL.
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
    uVar3 = 0x1010;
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
  FUN_1000_1370(DAT_1008_0018,DAT_1008_001a,DAT_1008_0016);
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
  uVar5 = FATALEXIT(0x1010,0xff,uVar11);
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
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1010,iVar3,iVar4), lVar2 == 0))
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
    iVar1 = LOCALALLOC(0x1010,param_1);
    UNLOCKSEGMENT(0x1010,0xffff,uVar2);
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
    iVar1 = LOCALREALLOC(0x1010,0x62,param_2);
    UNLOCKSEGMENT(0x1010,0xffff,param_1,uVar2);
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



/* ==== ATTACHANIMOB @ 1000:054a ==== 
 * signature: undefined2 __stdcall16far ATTACHANIMOB(int param_1, int param_2)
 * body: 1000:054a-1000:05ac
 */

undefined2 __stdcall16far ATTACHANIMOB(int param_1,int param_2)

{
  if (*(int *)(param_1 + 6) == 0) {
    if (*(int *)(param_2 + 0x16) < 200) {
      *(int *)(*(int *)(param_2 + 0x16) * 2 + param_2 + 0x18) = param_1;
      *(int *)(param_2 + 0x16) = *(int *)(param_2 + 0x16) + 1;
      FUN_1000_05ae(param_2 + 0x18,*(int *)(param_2 + 0x16));
      *(int *)(param_1 + 6) = param_2;
      DAT_1008_02f0 = 0;
      return 1;
    }
    DAT_1008_02f0 = 0xe;
  }
  else {
    DAT_1008_02f0 = 0xb;
  }
  return 0;
}



/* ==== FUN_1000_05ae @ 1000:05ae ==== 
 * signature: undefined __cdecl16near FUN_1000_05ae(int param_1, int param_2)
 * body: 1000:05ae-1000:060e
 */

void __cdecl16near FUN_1000_05ae(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(iVar2 * 2 + param_1);
    iVar3 = iVar2;
    while ((iVar3 = iVar3 + -1, -1 < iVar3 &&
           (*(int *)(iVar1 + 4) < *(int *)(*(int *)(iVar3 * 2 + param_1) + 4)))) {
      puVar4 = (undefined2 *)(iVar3 * 2 + param_1);
      puVar4[1] = *puVar4;
    }
    *(int *)(iVar3 * 2 + param_1 + 2) = iVar1;
  }
  return;
}



/* ==== UPDATEANIMZONE @ 1000:0610 ==== 
 * signature: undefined __stdcall16far UPDATEANIMZONE(int param_1, undefined2 param_2)
 * body: 1000:0610-1000:0acc
 */

void __stdcall16far UPDATEANIMZONE(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_CS;
  int local_4a;
  int local_48;
  int local_46;
  int local_44;
  int local_42;
  int local_40;
  int local_3e;
  int local_3c;
  int local_3a;
  int local_38;
  int local_36;
  undefined2 local_34;
  int local_32;
  int local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  int local_2a;
  int local_28;
  undefined2 local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  code *local_e;
  code *local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    local_36 = *(int *)(param_1 + 6);
    local_24 = *(int *)(param_1 + 0x16);
    local_22 = param_1 + 0x18;
    local_2e = *(undefined2 *)(local_36 + 6);
    local_26 = *(undefined2 *)(local_36 + 4);
    local_2c = *(undefined2 *)(local_36 + 8);
    local_34 = *(undefined2 *)(local_36 + 0xc);
    local_30 = *(int *)(param_1 + 0xe);
    local_32 = *(int *)(param_1 + 0x10);
    local_38 = *(int *)(param_1 + 0x12);
    local_3a = *(int *)(param_1 + 0x14);
    SELECTOBJECT(unaff_CS,*(undefined2 *)(param_1 + 0xc));
    local_20 = 0;
    for (iVar8 = 0; local_24 != iVar8; iVar8 = iVar8 + 1) {
      iVar2 = *(int *)(local_22 + iVar8 * 2);
      if ((*(byte *)(iVar2 + 2) & 2) != 0) {
        *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) | 4;
        local_1e = 1;
        local_4a = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x18);
        local_48 = *(int *)(iVar2 + 0xe) - *(int *)(iVar2 + 0x1a);
        local_1a = *(int *)(iVar2 + 0x14);
        local_1c = *(int *)(iVar2 + 0x16);
        local_46 = local_4a + local_1a;
        local_44 = local_48 + local_1c;
        DAT_1008_0160 = iVar2;
        local_20 = iVar8;
        for (iVar9 = 0; iVar9 < local_24; iVar9 = iVar9 + 1) {
          if (local_20 != iVar9) {
            piVar5 = (int *)(iVar9 * 2 + local_22);
            iVar8 = *piVar5;
            iVar2 = *piVar5;
            if (((*(byte *)(iVar2 + 2) & 2) != 0) && ((*(uint *)(iVar2 + 2) & 4) == 0)) {
              local_4 = local_1a;
              local_a = local_1c;
              iVar3 = *(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 0x18);
              iVar6 = *(int *)(iVar8 + 0xe) - *(int *)(iVar8 + 0x1a);
              local_6 = *(int *)(iVar8 + 0x14);
              local_8 = *(int *)(iVar8 + 0x16);
              iVar4 = iVar3 + *(int *)(iVar8 + 0x14);
              iVar7 = iVar6 + local_8;
              iVar2 = FUN_1000_0f5e(local_4a,local_48,local_1a,local_1c,iVar3,iVar6,local_6,local_8)
              ;
              if (iVar2 != 0) {
                if (iVar3 < local_4a) {
                  local_4a = iVar3;
                }
                if (local_46 < iVar4) {
                  local_46 = iVar4;
                }
                local_1a = local_46 - local_4a;
                if (iVar6 < local_48) {
                  local_48 = iVar6;
                }
                if (local_44 < iVar7) {
                  local_44 = iVar7;
                }
                local_1c = local_44 - local_48;
                *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) | 4;
                *(int *)(local_1e * 2 + 0x160) = iVar8;
                local_1e = local_1e + 1;
              }
              if ((local_4 != local_1a) || (local_a != local_1c)) {
                iVar9 = 0;
              }
            }
          }
        }
        local_28 = *(int *)(param_1 + 8);
        local_2a = *(int *)(param_1 + 10);
        local_6 = 1;
        iVar8 = local_4a - local_30;
        if (iVar8 < 1) {
          if (iVar8 < 0) {
            if (local_1a <= -iVar8) goto LAB_1000_07ea;
            local_4a = local_30;
            if (local_30 + local_38 < local_46) {
              local_1a = local_38;
            }
            else {
              local_1a = local_1a + iVar8;
            }
          }
        }
        else if (iVar8 < local_38) {
          local_28 = local_28 + iVar8;
          if (local_30 + local_38 < local_46) {
            local_1a = local_38 - iVar8;
          }
        }
        else {
LAB_1000_07ea:
          local_6 = 0;
        }
        if (local_6 != 0) {
          iVar8 = local_48 - local_32;
          if (iVar8 < 1) {
            if (local_1c <= -iVar8) goto LAB_1000_0843;
            local_48 = local_32;
            local_4 = iVar8;
            if (local_32 + local_3a < local_44) {
              local_1c = local_3a;
            }
            else {
              local_1c = local_1c + iVar8;
            }
          }
          else if (iVar8 < local_3a) {
            local_2a = local_2a + iVar8;
            if (local_32 + local_3a < local_44) {
              local_1c = local_3a - iVar8;
            }
          }
          else {
LAB_1000_0843:
            local_6 = 0;
          }
        }
        iVar8 = local_20;
        if (local_6 != 0) {
          local_c = (code *)0x0;
          for (iVar8 = 0; uVar1 = local_34, iVar8 < local_24; iVar8 = iVar8 + 1) {
            if (local_20 != iVar8) {
              piVar5 = (int *)(iVar8 * 2 + local_22);
              iVar2 = *piVar5;
              iVar9 = *piVar5;
              if ((((*(byte *)(iVar9 + 2) & 1) != 0) && ((*(uint *)(iVar9 + 2) & 6) == 0)) &&
                 (iVar9 = FUN_1000_0f5e(local_4a,local_48,local_1a,local_1c,
                                        *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x18),
                                        *(int *)(iVar2 + 0xe) - *(int *)(iVar2 + 0x1a),
                                        *(int *)(iVar2 + 0x14),*(int *)(iVar2 + 0x16)), iVar9 != 0))
              {
                *(byte *)(iVar2 + 2) = *(byte *)(iVar2 + 2) | 4;
                *(int *)(local_1e * 2 + 0x160) = iVar2;
                local_1e = local_1e + 1;
              }
            }
          }
          iVar8 = 1;
          while (iVar2 = iVar8, iVar2 < local_1e) {
            local_4 = *(int *)(iVar2 * 2 + 0x160);
            iVar8 = iVar2;
            while ((iVar8 = iVar8 + -1, -1 < iVar8 &&
                   (*(int *)(local_4 + 4) < *(int *)(*(int *)(iVar8 * 2 + 0x160) + 4)))) {
              *(undefined2 *)(iVar8 * 2 + 0x162) = *(undefined2 *)(iVar8 * 2 + 0x160);
            }
            *(int *)(iVar8 * 2 + 0x162) = local_4;
            local_6 = iVar2;
            iVar8 = iVar2 + 1;
          }
          SETRECTRGN(0x1010,local_1c,local_1a,0,0);
          SELECTCLIPRGN(0x1010,uVar1);
          BITBLT(0x1010,0x20,0xcc,local_48,local_4a,local_2e,local_1c,local_1a,0,0);
          local_18 = 0;
          for (iVar8 = 0; iVar8 < local_1e; iVar8 = iVar8 + 1) {
            iVar2 = *(int *)(iVar8 * 2 + 0x160);
            if ((*(byte *)(iVar2 + 2) & 8) == 0) {
              local_e = (code *)*(undefined2 *)(iVar2 + 0x24);
              local_c = (code *)*(int *)(iVar2 + 0x26);
              local_14 = *(undefined2 *)(iVar2 + 0x28);
              local_12 = *(undefined2 *)(iVar2 + 0x2a);
              local_16 = *(undefined2 *)(iVar2 + 0x2c);
              local_10 = *(int *)(iVar2 + 8);
              local_4 = *(int *)(iVar2 + 0xc) - local_4a;
              local_6 = *(int *)(iVar2 + 0xe) - local_48;
              local_8 = *(int *)(iVar2 + 0x10);
              local_a = *(int *)(iVar2 + 0x12);
              if (local_10 != 0) {
                SELECTOBJECT(0x1010,*(undefined2 *)(iVar2 + 10));
                BITBLT(0x1010,0xc6,0x88,0,0,local_2c,local_a,local_8,local_6,local_4);
                SELECTOBJECT(0x1010,local_10);
                BITBLT(0x1010,0x86,0xee,0,0,local_2c,local_a,local_8,local_6,local_4);
              }
              if (local_c != (code *)0x0 || local_e != (code *)0x0) {
                local_42 = local_4;
                local_40 = local_6;
                local_3e = local_4 + local_8;
                local_3c = local_6 + local_a;
                (*local_e)(0x1010,local_16,local_14,local_12,&local_42);
              }
              *(undefined2 *)(iVar2 + 2) = 1;
              uVar1 = *(undefined2 *)(iVar2 + 0xe);
              *(undefined2 *)(iVar2 + 0x1c) = *(undefined2 *)(iVar2 + 0xc);
              *(undefined2 *)(iVar2 + 0x1e) = uVar1;
              uVar1 = *(undefined2 *)(iVar2 + 0x12);
              *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(iVar2 + 0x10);
              *(undefined2 *)(iVar2 + 0x22) = uVar1;
            }
            else {
              *(undefined2 *)(iVar2 + 2) = 0;
            }
          }
          BITBLT(0x1010,0x20,0xcc,0,0,local_26,local_1c,local_1a,local_2a,local_28);
          iVar8 = local_20;
        }
      }
    }
    SELECTOBJECT(0x1010,*(undefined2 *)(local_36 + 0x14));
  }
  else {
    FUN_1000_0ae8(param_2,param_1);
  }
  return;
}



/* ==== REFRESHANIMZONE @ 1000:0ace ==== 
 * signature: undefined __stdcall16far REFRESHANIMZONE(int param_1, undefined2 param_2)
 * body: 1000:0ace-1000:0ae7
 */

void __stdcall16far REFRESHANIMZONE(int param_1,undefined2 param_2)

{
  FUN_1000_0ae8(param_2,param_1);
  return;
}



/* ==== FUN_1000_0ae8 @ 1000:0ae8 ==== 
 * signature: undefined __cdecl16near FUN_1000_0ae8(undefined2 param_1, int param_2)
 * body: 1000:0ae8-1000:0d22
 */

void __cdecl16near FUN_1000_0ae8(undefined2 param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_CS;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  code *local_e;
  code *local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_28 = *(int *)(param_2 + 6);
  local_26 = *(int *)(param_2 + 0x16);
  local_24 = param_2 + 0x18;
  local_8 = *(int *)(local_28 + 6);
  local_1c = *(undefined2 *)(local_28 + 4);
  local_1e = *(undefined2 *)(local_28 + 8);
  local_6 = *(int *)(local_28 + 0xc);
  iVar7 = *(int *)(param_2 + 0xe);
  iVar2 = *(int *)(param_2 + 0x10);
  local_20 = *(undefined2 *)(param_2 + 0x12);
  local_22 = *(undefined2 *)(param_2 + 0x14);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(param_2 + 0xc));
  iVar8 = local_6;
  local_1a = 0;
  local_4 = 0;
  for (iVar6 = 0; iVar6 < local_26; iVar6 = iVar6 + 1) {
    iVar3 = *(int *)(iVar6 * 2 + local_24);
    if ((*(byte *)(iVar3 + 2) & 3) != 0) {
      iVar5 = local_1a * 2;
      local_1a = local_1a + 1;
      *(int *)(iVar5 + 0x160) = iVar3;
    }
  }
  SETRECTRGN(0x1010,local_22,local_20,0,0);
  SELECTCLIPRGN(0x1010,iVar8);
  BITBLT(0x1010,0x20,0xcc,iVar2,iVar7,local_8,local_22,local_20,0,0);
  local_18 = 0;
  for (iVar8 = 0; iVar8 < local_1a; iVar8 = iVar8 + 1) {
    iVar6 = *(int *)(iVar8 * 2 + 0x160);
    if ((*(byte *)(iVar6 + 2) & 8) == 0) {
      local_e = (code *)*(undefined2 *)(iVar6 + 0x24);
      local_c = (code *)*(int *)(iVar6 + 0x26);
      local_14 = *(undefined2 *)(iVar6 + 0x28);
      local_12 = *(undefined2 *)(iVar6 + 0x2a);
      local_16 = *(undefined2 *)(iVar6 + 0x2c);
      local_10 = *(int *)(iVar6 + 8);
      local_4 = *(int *)(iVar6 + 0xc) - iVar7;
      local_6 = *(int *)(iVar6 + 0xe) - iVar2;
      local_8 = *(int *)(iVar6 + 0x10);
      local_a = *(int *)(iVar6 + 0x12);
      if (local_10 != 0) {
        SELECTOBJECT(0x1010,*(undefined2 *)(iVar6 + 10));
        BITBLT(0x1010,0xc6,0x88,0,0,local_1e,local_a,local_8,local_6,local_4);
        SELECTOBJECT(0x1010,local_10);
        BITBLT(0x1010,0x86,0xee,0,0,local_1e,local_a,local_8,local_6,local_4);
      }
      if (local_c != (code *)0x0 || local_e != (code *)0x0) {
        local_30 = local_4;
        local_2e = local_6;
        local_2c = local_4 + local_8;
        local_2a = local_6 + local_a;
        (*local_e)(0x1010,local_16,local_14,local_12,&local_30);
      }
      *(undefined2 *)(iVar6 + 2) = 1;
      uVar4 = *(undefined2 *)(iVar6 + 0xe);
      *(undefined2 *)(iVar6 + 0x1c) = *(undefined2 *)(iVar6 + 0xc);
      *(undefined2 *)(iVar6 + 0x1e) = uVar4;
      uVar4 = *(undefined2 *)(iVar6 + 0x12);
      *(undefined2 *)(iVar6 + 0x20) = *(undefined2 *)(iVar6 + 0x10);
      *(undefined2 *)(iVar6 + 0x22) = uVar4;
    }
    else {
      *(undefined2 *)(iVar6 + 2) = 0;
    }
  }
  BITBLT(0x1010,0x20,0xcc,0,0,local_1c,local_22,local_20,*(undefined2 *)(param_2 + 10),
         *(undefined2 *)(param_2 + 8));
  SELECTOBJECT(0x1010,*(undefined2 *)(local_28 + 0x14));
  *(undefined2 *)(param_2 + 2) = 0;
  for (iVar7 = 0; iVar7 < local_26; iVar7 = iVar7 + 1) {
    pbVar1 = (byte *)(*(int *)(local_24 + iVar7 * 2) + 2);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  return;
}



/* ==== MOVEANIMOB @ 1000:0d24 ==== 
 * signature: undefined __stdcall16far MOVEANIMOB(int param_1, int param_2, int param_3)
 * body: 1000:0d24-1000:0d45
 */

void __stdcall16far MOVEANIMOB(int param_1,int param_2,int param_3)

{
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + param_2;
  *(int *)(param_3 + 0xe) = *(int *)(param_3 + 0xe) + param_1;
  FUN_1000_0e22(param_3);
  return;
}



/* ==== MOVEALGOANIMATE @ 1000:0d46 ==== 
 * signature: undefined __stdcall16far MOVEALGOANIMATE(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:0d46-1000:0d73
 */

void __stdcall16far
MOVEALGOANIMATE(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + param_2;
  *(int *)(param_5 + 0xe) = *(int *)(param_5 + 0xe) + param_1;
  *(undefined2 *)(param_5 + 0x10) = param_4;
  *(undefined2 *)(param_5 + 0x12) = param_3;
  FUN_1000_0e22(param_5);
  return;
}



/* ==== SETANIMOBFRAME @ 1000:0d74 ==== 
 * signature: undefined __stdcall16far SETANIMOBFRAME(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0d74-1000:0db3
 */

void __stdcall16far SETANIMOBFRAME(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  
  GETOBJECT(unaff_CS,local_10,unaff_SS,0xe);
  *(undefined2 *)(param_3 + 8) = param_2;
  *(undefined2 *)(param_3 + 10) = param_1;
  *(undefined2 *)(param_3 + 0x10) = local_e;
  *(undefined2 *)(param_3 + 0x12) = local_c;
  FUN_1000_0e22(param_3);
  return;
}



/* ==== SETALGOANIMOBSIZE @ 1000:0db4 ==== 
 * signature: undefined __stdcall16far SETALGOANIMOBSIZE(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0db4-1000:0dd5
 */

void __stdcall16far SETALGOANIMOBSIZE(undefined2 param_1,undefined2 param_2,int param_3)

{
  *(undefined2 *)(param_3 + 0x10) = param_2;
  *(undefined2 *)(param_3 + 0x12) = param_1;
  FUN_1000_0e22(param_3);
  return;
}



/* ==== MOVEANIMATE @ 1000:0dd6 ==== 
 * signature: undefined __stdcall16far MOVEANIMATE(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:0dd6-1000:0e21
 */

void __stdcall16far
MOVEANIMATE(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  
  GETOBJECT(unaff_CS,local_10,unaff_SS,0xe);
  *(undefined2 *)(param_5 + 8) = param_4;
  *(undefined2 *)(param_5 + 10) = param_3;
  *(undefined2 *)(param_5 + 0x10) = local_e;
  *(undefined2 *)(param_5 + 0x12) = local_c;
  *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + param_2;
  *(int *)(param_5 + 0xe) = *(int *)(param_5 + 0xe) + param_1;
  FUN_1000_0e22(param_5);
  return;
}



/* ==== FUN_1000_0e22 @ 1000:0e22 ==== 
 * signature: undefined __cdecl16near FUN_1000_0e22(int param_1)
 * body: 1000:0e22-1000:0ef6
 */

void __cdecl16near FUN_1000_0e22(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 local_c;
  undefined2 local_6;
  undefined2 local_4;
  
  if (((*(byte *)(param_1 + 2) & 1) == 0) || ((*(byte *)(param_1 + 2) & 8) != 0)) {
    uVar1 = *(undefined2 *)(param_1 + 0x12);
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_1 + 0x10);
    *(undefined2 *)(param_1 + 0x16) = uVar1;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
  }
  else {
    local_4 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x1c);
    local_c = *(int *)(param_1 + 0xe) - *(int *)(param_1 + 0x1e);
    if (local_4 < 1) {
      if (local_4 < 0) {
        local_6 = -local_4;
        local_4 = 0;
      }
      else {
        local_6 = 0;
        local_4 = 0;
      }
    }
    else {
      local_6 = 0;
    }
    if (local_c < 1) {
      if (local_c < 0) {
        iVar2 = -local_c;
        local_c = 0;
      }
      else {
        local_c = 0;
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
    local_6 = local_6 + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x10));
    if (local_6 < 0) {
      local_6 = 0;
    }
    iVar2 = iVar2 + (*(int *)(param_1 + 0x22) - *(int *)(param_1 + 0x12));
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x14) = local_4 + local_6 + *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x16) = local_c + *(int *)(param_1 + 0x12) + iVar2;
    *(int *)(param_1 + 0x18) = local_4;
    *(int *)(param_1 + 0x1a) = local_c;
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
  }
  return;
}



/* ==== RESETANIMOBPROC @ 1000:0ef8 ==== 
 * signature: undefined __stdcall16far RESETANIMOBPROC(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1000:0ef8-1000:0f33
 */

void __stdcall16far
RESETANIMOBPROC(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,int param_6)

{
  *(undefined2 *)(param_6 + 0x24) = param_4;
  *(undefined2 *)(param_6 + 0x26) = param_5;
  *(undefined2 *)(param_6 + 0x28) = param_2;
  *(undefined2 *)(param_6 + 0x2a) = param_3;
  *(undefined2 *)(param_6 + 0x2c) = param_1;
  *(byte *)(param_6 + 2) = *(byte *)(param_6 + 2) | 2;
  *(byte *)(param_6 + 2) = *(byte *)(param_6 + 2) & 0xf7;
  FUN_1000_0e22(param_6);
  return;
}



/* ==== DISPLAYANIMOB @ 1000:0f34 ==== 
 * signature: undefined __stdcall16far DISPLAYANIMOB(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0f34-1000:0f5d
 */

void __stdcall16far DISPLAYANIMOB(undefined2 param_1,undefined2 param_2,int param_3)

{
  *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) | 2;
  *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) & 0xf7;
  *(undefined2 *)(param_3 + 0xc) = param_2;
  *(undefined2 *)(param_3 + 0xe) = param_1;
  FUN_1000_0e22(param_3);
  return;
}



/* ==== FUN_1000_0f5e @ 1000:0f5e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0f5e(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1000:0f5e-1000:0f9f
 */

undefined2 __cdecl16near
FUN_1000_0f5e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  iVar2 = param_5 - param_1;
  if (iVar2 < 1) {
    if (param_7 <= -iVar2) {
      return 0;
    }
  }
  else if (param_3 <= iVar2) {
    return 0;
  }
  iVar2 = param_6 - param_2;
  if (iVar2 < 1) {
    bVar4 = SBORROW2(param_8,-iVar2);
    iVar1 = param_8 + iVar2;
    bVar3 = iVar1 == 0;
  }
  else {
    bVar4 = SBORROW2(param_4,iVar2);
    iVar1 = param_4 - iVar2;
    bVar3 = param_4 == iVar2;
  }
  if (bVar3 || bVar4 != iVar1 < 0) {
    return 0;
  }
  return 1;
}



/* ==== ANIMOBCOLLIDE @ 1000:0fa0 ==== 
 * signature: undefined __stdcall16far ANIMOBCOLLIDE(int param_1, int param_2)
 * body: 1000:0fa0-1000:0fd5
 */

void __stdcall16far ANIMOBCOLLIDE(int param_1,int param_2)

{
  FUN_1000_0f5e(*(int *)(param_2 + 0xc),*(int *)(param_2 + 0xe),*(int *)(param_2 + 0x10),
                *(int *)(param_2 + 0x12),*(int *)(param_1 + 0xc),*(int *)(param_1 + 0xe),
                *(int *)(param_1 + 0x10),*(int *)(param_1 + 0x12));
  return;
}



/* ==== ANIMOBRECTCOLLIDE @ 1000:0fd6 ==== 
 * signature: undefined __stdcall16far ANIMOBRECTCOLLIDE(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:0fd6-1000:1024
 */

void __stdcall16far ANIMOBRECTCOLLIDE(int *param_1,undefined2 param_2,int param_3)

{
  FUN_1000_0f5e(*(int *)(param_3 + 0xc),*(int *)(param_3 + 0xe),*(int *)(param_3 + 0x10),
                *(int *)(param_3 + 0x12),*param_1,param_1[1],-(*param_1 - param_1[2]),
                -(param_1[1] - param_1[3]));
  return;
}



/* ==== CREATEMASK @ 1000:1026 ==== 
 * signature: undefined __stdcall16far CREATEMASK(uint param_1, uint param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:1026-1000:104f
 */

void __stdcall16far CREATEMASK(uint param_1,uint param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_10d2(param_4,param_3,param_1,param_2,0,0,0,0,0);
  return;
}



/* ==== CREATEMASKXY @ 1000:1050 ==== 
 * signature: undefined __stdcall16far CREATEMASKXY(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:1050-1000:1079
 */

void __stdcall16far
CREATEMASKXY(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_10d2(param_4,param_3,0,0,param_2,param_1,1,0,0);
  return;
}



/* ==== CREATEMASKWITHPALETTE @ 1000:107a ==== 
 * signature: undefined __stdcall16far CREATEMASKWITHPALETTE(uint param_1, int param_2, uint param_3, uint param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:107a-1000:10a5
 */

void __stdcall16far
CREATEMASKWITHPALETTE
          (uint param_1,int param_2,uint param_3,uint param_4,undefined2 param_5,undefined2 param_6)

{
  FUN_1000_10d2(param_6,param_5,param_3,param_4,0,0,0,param_2,param_1);
  return;
}



/* ==== CREATEMASKXYWITHPALETTE @ 1000:10a6 ==== 
 * signature: undefined __stdcall16far CREATEMASKXYWITHPALETTE(uint param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:10a6-1000:10d1
 */

void __stdcall16far
CREATEMASKXYWITHPALETTE
          (uint param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
          undefined2 param_6)

{
  FUN_1000_10d2(param_6,param_5,0,0,param_4,param_3,1,param_2,param_1);
  return;
}



/* ==== FUN_1000_10d2 @ 1000:10d2 ==== 
 * signature: int __cdecl16near FUN_1000_10d2(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8, uint param_9)
 * body: 1000:10d2-1000:1312
 */

int __cdecl16near
FUN_1000_10d2(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,undefined2 param_5,
             undefined2 param_6,int param_7,int param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_1e [2];
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  uVar12 = 0x1008;
  uVar4 = param_2;
  GETOBJECT(unaff_CS,local_1e,unaff_SS,0xe);
  uVar3 = param_1;
  iVar1 = CREATECOMPATIBLEBITMAP(0x1010,local_1a,local_1c);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 0x10;
  }
  else {
    uVar11 = local_1c;
    local_6 = CREATEBITMAP(0x1010,0,0,1,1,local_1a);
    if (local_6 == 0) {
      DAT_1008_02f0 = 0x10;
    }
    else {
      uVar10 = 0x1129;
      local_4 = CREATECOMPATIBLEDC(0x1010,param_1,uVar11,uVar3,uVar4,uVar12);
      if (local_4 == 0) {
        DAT_1008_02f0 = 0xf;
      }
      else {
        iVar2 = CREATECOMPATIBLEDC(0x1010,param_1);
        if (iVar2 != 0) {
          if (param_8 != 0) {
            iVar7 = iVar2;
            local_8 = SELECTPALETTE(0x1010,0,param_8);
            REALIZEPALETTE(0x1010,iVar2,iVar7);
          }
          local_e = SELECTOBJECT(0x1010,local_6);
          local_10 = SELECTOBJECT(0x1010,param_2);
          if (param_7 != 0) {
            uVar5 = GETPIXEL(0x1010,param_6,param_5);
            param_3 = (uint)uVar5;
            param_4 = (uint)((ulong)uVar5 >> 0x10) | 0x200;
          }
          SETBKCOLOR(0x1010,param_3,param_4);
          iVar7 = iVar2;
          SETTEXTCOLOR(0x1010,param_3,param_4);
          if (param_9 == 0) {
            uVar3 = 0x20;
            uVar4 = 0xcc;
            uVar10 = local_4;
          }
          else {
            param_3 = param_9 & 0xff;
            param_4 = local_4;
            local_a = CREATESOLIDBRUSH(0x1010,CONCAT11((undefined1)param_9,(undefined1)param_9));
            local_c = SELECTOBJECT(0x1010,local_a);
            uVar3 = 0x8a;
            uVar4 = 0xfc;
            uVar10 = local_4;
          }
          local_4 = uVar10;
          BITBLT(0x1010,uVar3,uVar4,0,0,iVar2,local_1a,local_1c,0,0);
          if (param_9 != 0) {
            uVar9 = local_4;
            SELECTOBJECT(0x1010,local_c);
            DELETEOBJECT(0x1010,local_a,uVar9,uVar10,param_3,param_4,iVar7);
          }
          SELECTOBJECT(0x1010,iVar1);
          SETTEXTCOLOR(0x1010,0,0x200);
          SETBKCOLOR(0x1010,0xffff,0x2ff);
          BITBLT(0x1010,0x20,0xcc,0,0,local_4,local_1a,local_1c,0,0);
          SELECTOBJECT(0x1010,param_2);
          SETTEXTCOLOR(0x1010,0xffff,0x2ff);
          SETBKCOLOR(0x1010,0,0x200);
          iVar7 = 0;
          iVar8 = iVar2;
          BITBLT(0x1010,0xc6,0x88,0,0,local_4,local_1a,local_1c,0,0);
          if ((param_8 != 0) && (local_8 != 0)) {
            iVar7 = iVar2;
            SELECTPALETTE(0x1010,1,local_8);
          }
          uVar10 = local_4;
          SELECTOBJECT(0x1010,local_e);
          iVar6 = iVar2;
          SELECTOBJECT(0x1010,local_10);
          DELETEDC(0x1010,local_4,iVar6,uVar10,iVar7,iVar8);
          DELETEDC(0x1010,iVar2);
          DELETEOBJECT(0x1010,local_6);
          DAT_1008_02f0 = 0;
          return iVar1;
        }
        DAT_1008_02f0 = 0xf;
        uVar10 = local_4;
        DELETEDC(0x1010,local_4);
      }
      DELETEOBJECT(0x1010,local_6,uVar10);
    }
    DELETEOBJECT(0x1010,iVar1);
  }
  return 0;
}



/* ==== WEP @ 1000:1314 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:1314-1000:134f
 */

/* WARNING: Removing unreachable block (ram,0x1000132a) */
/* WARNING: Removing unreachable block (ram,0x10001331) */

undefined2 __stdcall16far WEP(void)

{
  return 1;
}



/* ==== FUN_1000_1350 @ 1000:1350 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1350(void)
 * body: 1000:1350-1000:1367
 */

undefined2 __stdcall16far FUN_1000_1350(void)

{
  return 1;
}



/* ==== FUN_1000_1370 @ 1000:1370 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1370(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:1370-1000:138d
 */

undefined2 __stdcall16far FUN_1000_1370(undefined2 param_1,undefined2 param_2,int param_3)

{
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}



/* ==== GETLASTWANIMERROR @ 1000:138e ==== 
 * signature: undefined2 __cdecl16far GETLASTWANIMERROR(void)
 * body: 1000:138e-1000:1398
 */

undefined2 __cdecl16far GETLASTWANIMERROR(void)

{
  return DAT_1008_02f0;
}



/* ==== CREATEANIMCONTEXT @ 1000:139a ==== 
 * signature: int * __stdcall16far CREATEANIMCONTEXT(int param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:139a-1000:159d
 */

int * __stdcall16far
CREATEANIMCONTEXT(int param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_CS;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  
  uVar12 = 0x1008;
  iVar4 = param_4;
  iVar1 = CREATECOMPATIBLEBITMAP(unaff_CS,1,1);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 5;
    return (int *)0x0;
  }
  uVar11 = 0x40;
  iVar2 = LOCALALLOC(0x1010,0x16);
  if (iVar2 == 0) {
    DAT_1008_02f0 = 8;
    DELETEOBJECT(0x1010,iVar1);
    return (int *)0x0;
  }
  piVar3 = (int *)LOCALLOCK(0x1010,iVar2,uVar11,iVar4,uVar12);
  *piVar3 = iVar2;
  iVar4 = CREATECOMPATIBLEDC(0x1010,param_4);
  if (iVar4 == 0) {
    DAT_1008_02f0 = 1;
    DELETEOBJECT(0x1010,iVar1);
    goto LAB_1000_1503;
  }
  iVar9 = param_4;
  iVar5 = CREATECOMPATIBLEBITMAP(0x1010,param_2,param_3);
  if (iVar5 == 0) {
    DAT_1008_02f0 = 6;
LAB_1000_1562:
    DELETEOBJECT(0x1010,iVar1);
    iVar9 = iVar4;
  }
  else {
    piVar3[1] = iVar5;
    piVar3[2] = iVar4;
    iVar7 = iVar4;
    iVar6 = SELECTOBJECT(0x1010,iVar5);
    piVar3[8] = iVar6;
    uVar12 = 0;
    iVar6 = CREATERECTRGN(0x1010,param_2,param_3,0);
    if (iVar6 == 0) {
      DAT_1008_02f0 = 4;
      DELETEOBJECT(0x1010,iVar5);
      goto LAB_1000_1562;
    }
    piVar3[6] = iVar6;
    iVar10 = iVar4;
    SELECTCLIPRGN(0x1010,iVar6);
    iVar7 = CREATECOMPATIBLEDC(0x1010,param_4,iVar10,uVar12,iVar7,iVar9);
    if (iVar7 == 0) {
      DAT_1008_02f0 = 2;
      iVar7 = iVar4;
      SELECTOBJECT(0x1010,piVar3[8]);
      SELECTCLIPRGN(0x1010,0);
      DELETEOBJECT(0x1010,iVar6,iVar4,iVar7);
      DELETEOBJECT(0x1010,iVar5);
      DELETEOBJECT(0x1010,iVar1);
    }
    else {
      piVar3[3] = iVar7;
      iVar10 = iVar7;
      iVar8 = SELECTOBJECT(0x1010,iVar1);
      piVar3[9] = iVar8;
      SELECTOBJECT(0x1010,iVar8);
      iVar7 = CREATECOMPATIBLEDC(0x1010,param_4,iVar7,iVar10);
      if (iVar7 != 0) {
        piVar3[4] = iVar7;
        iVar4 = iVar7;
        iVar9 = SELECTOBJECT(0x1010,iVar1);
        piVar3[10] = iVar9;
        piVar3[5] = param_1;
        SELECTOBJECT(0x1010,piVar3[10]);
        DELETEOBJECT(0x1010,iVar1,iVar7,iVar4);
        LOCALUNLOCK(0x1010,iVar2);
        DAT_1008_02f0 = 0;
        return piVar3;
      }
      DAT_1008_02f0 = 3;
      iVar10 = iVar4;
      SELECTOBJECT(0x1010,piVar3[8]);
      iVar7 = iVar4;
      SELECTCLIPRGN(0x1010,0);
      DELETEOBJECT(0x1010,iVar6,iVar7,iVar10);
      DELETEOBJECT(0x1010,iVar5);
      DELETEDC(0x1010,iVar4);
      DELETEOBJECT(0x1010,iVar1);
    }
  }
  DELETEDC(0x1010,iVar9);
LAB_1000_1503:
  LOCALUNLOCK(0x1010,iVar2);
  LOCALFREE(0x1010,iVar2);
  return (int *)0x0;
}



/* ==== FREEANIMCONTEXT @ 1000:159e ==== 
 * signature: undefined __stdcall16far FREEANIMCONTEXT(undefined2 * param_1)
 * body: 1000:159e-1000:160e
 */

void __stdcall16far FREEANIMCONTEXT(undefined2 *param_1)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = 0x1008;
  if (param_1 != (undefined2 *)0x0) {
    uVar2 = param_1[2];
    SELECTOBJECT(unaff_CS,param_1[8]);
    uVar1 = param_1[2];
    SELECTCLIPRGN(0x1010,0);
    DELETEOBJECT(0x1010,param_1[6],uVar1,uVar2,uVar3);
    DELETEOBJECT(0x1010,param_1[1]);
    DELETEDC(0x1010,param_1[2]);
    uVar3 = param_1[3];
    SELECTOBJECT(0x1010,param_1[9]);
    DELETEDC(0x1010,param_1[3],uVar3);
    uVar3 = param_1[4];
    SELECTOBJECT(0x1010,param_1[10]);
    DELETEDC(0x1010,param_1[4],uVar3);
    LOCALFREE(0x1010,*param_1);
  }
  return;
}



/* ==== DERIVEANIMZONE @ 1000:1610 ==== 
 * signature: int * __stdcall16far DERIVEANIMZONE(int * param_1, int param_2, undefined2 param_3)
 * body: 1000:1610-1000:16fc
 */

int * __stdcall16far DERIVEANIMZONE(int *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar10 = 0x1008;
  uVar9 = 0x40;
  iVar3 = LOCALALLOC(unaff_CS,0x1a8);
  if (iVar3 == 0) {
    DAT_1008_02f0 = 9;
    piVar7 = (int *)0x0;
  }
  else {
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    piVar7 = (int *)param_1;
    iVar1 = *param_1;
    iVar2 = piVar7[1];
    iVar4 = -(iVar1 - piVar7[2]);
    iVar6 = -(iVar2 - piVar7[3]);
    piVar7 = (int *)LOCALLOCK(0x1010,iVar3,uVar9,uVar10);
    *piVar7 = iVar3;
    piVar7[2] = 1;
    piVar7[3] = param_2;
    piVar7[4] = iVar1;
    piVar7[5] = iVar2;
    piVar7[8] = 0;
    piVar7[7] = 0;
    piVar7[9] = iVar4;
    piVar7[10] = iVar6;
    uVar9 = param_3;
    iVar5 = CREATECOMPATIBLEBITMAP(0x1010,iVar6,iVar4);
    if (iVar5 == 0) {
      DAT_1008_02f0 = 7;
      LOCALUNLOCK(0x1010,iVar3,uVar9);
      LOCALFREE(0x1010,iVar3);
      piVar7 = (int *)0x0;
    }
    else {
      piVar7[6] = iVar5;
      uVar9 = *(undefined2 *)(param_2 + 6);
      SELECTOBJECT(0x1010,iVar5);
      uVar10 = *(undefined2 *)(param_2 + 6);
      BITBLT(0x1010,0x20,0xcc,iVar2,iVar1,param_3,iVar6,iVar4,0,0);
      LOCALUNLOCK(0x1010,iVar3,uVar10,uVar9);
      DAT_1008_02f0 = 0;
    }
  }
  return piVar7;
}



/* ==== CREATEANIMZONE @ 1000:16fe ==== 
 * signature: int * __stdcall16far CREATEANIMZONE(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1000:16fe-1000:1776
 */

int * __stdcall16far
CREATEANIMZONE(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
              int param_8)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1008;
  uVar3 = 0x40;
  iVar1 = LOCALALLOC(unaff_CS,0x1a8);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 9;
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LOCALLOCK(0x1010,iVar1,uVar3,uVar4);
    *piVar2 = iVar1;
    piVar2[2] = 2;
    piVar2[3] = param_8;
    piVar2[4] = param_6;
    piVar2[5] = param_5;
    piVar2[7] = param_4;
    piVar2[8] = param_3;
    piVar2[9] = param_2;
    piVar2[10] = param_1;
    piVar2[6] = param_7;
    LOCALUNLOCK(0x1010,iVar1);
    DAT_1008_02f0 = 0;
  }
  return piVar2;
}



/* ==== FREEANIMZONE @ 1000:1778 ==== 
 * signature: undefined __stdcall16far FREEANIMZONE(undefined2 * param_1)
 * body: 1000:1778-1000:17e5
 */

void __stdcall16far FREEANIMZONE(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  if (param_1 != (undefined2 *)0x0) {
    if ((param_1[6] != 0) && (param_1[2] == 1)) {
      uVar3 = *(undefined2 *)(param_1[3] + 6);
      SELECTOBJECT(unaff_CS,*(undefined2 *)(param_1[3] + 0x12));
      unaff_CS = 0x1010;
      DELETEOBJECT(0x1010,param_1[6],uVar3);
    }
    iVar1 = param_1[0xb];
    if (iVar1 != 0) {
      for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
        *(undefined2 *)(param_1[iVar2 + 0xc] + 6) = 0;
      }
    }
    LOCALFREE(unaff_CS,*param_1);
  }
  return;
}



/* ==== FREEANIMOB @ 1000:17e6 ==== 
 * signature: undefined __stdcall16far FREEANIMOB(undefined2 * param_1)
 * body: 1000:17e6-1000:1825
 */

void __stdcall16far FREEANIMOB(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1008;
  if (param_1 != (undefined2 *)0x0) {
    uVar1 = 0x1000;
    DETACHANIMOB((int)param_1);
    if (param_1[4] != 0) {
      uVar1 = 0x1010;
      DELETEOBJECT(0x1000,param_1[4],uVar2);
    }
    uVar2 = uVar1;
    if (param_1[5] != 0) {
      uVar2 = 0x1010;
      DELETEOBJECT(uVar1,param_1[5]);
    }
    LOCALFREE(uVar2,*param_1);
  }
  return;
}



/* ==== FREEANIMOBSTRUCT @ 1000:1826 ==== 
 * signature: undefined __stdcall16far FREEANIMOBSTRUCT(undefined2 * param_1)
 * body: 1000:1826-1000:1849
 */

void __stdcall16far FREEANIMOBSTRUCT(undefined2 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = 0x1008;
  if (param_1 != (undefined2 *)0x0) {
    DETACHANIMOB((int)param_1);
    LOCALFREE(0x1000,*param_1,uVar1);
  }
  return;
}



/* ==== CREATEBITMAPANIMOB @ 1000:184a ==== 
 * signature: int * __stdcall16far CREATEBITMAPANIMOB(int param_1, int param_2, int param_3)
 * body: 1000:184a-1000:18ba
 */

int * __stdcall16far CREATEBITMAPANIMOB(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  
  uVar5 = 0x1008;
  uVar4 = 0x40;
  iVar1 = LOCALALLOC(unaff_CS,0x2e);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 10;
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LOCALLOCK(0x1010,iVar1,uVar4,uVar5);
    *piVar2 = iVar1;
    piVar2[2] = param_1;
    iVar3 = param_3;
    GETOBJECT(0x1010,local_10,unaff_SS,0xe);
    piVar2[8] = local_e;
    piVar2[9] = local_c;
    piVar2[4] = param_3;
    piVar2[5] = param_2;
    LOCALUNLOCK(0x1010,iVar1,iVar3);
    DAT_1008_02f0 = 0;
  }
  return piVar2;
}



/* ==== CREATEALGOANIMOB @ 1000:18bc ==== 
 * signature: int * __stdcall16far CREATEALGOANIMOB(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1000:18bc-1000:192e
 */

int * __stdcall16far
CREATEALGOANIMOB(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1008;
  uVar3 = 0x40;
  iVar1 = LOCALALLOC(unaff_CS,0x2e);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 10;
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LOCALLOCK(0x1010,iVar1,uVar3,uVar4);
    *piVar2 = iVar1;
    piVar2[2] = param_6;
    piVar2[0x12] = param_4;
    piVar2[0x13] = param_5;
    piVar2[0x14] = param_2;
    piVar2[0x15] = param_3;
    piVar2[0x16] = param_1;
    piVar2[8] = param_8;
    piVar2[9] = param_7;
    LOCALUNLOCK(0x1010,iVar1);
    DAT_1008_02f0 = 0;
  }
  return piVar2;
}



/* ==== CREATECOMBANIMOB @ 1000:1930 ==== 
 * signature: int * __stdcall16far CREATECOMBANIMOB(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1000:1930-1000:19be
 */

int * __stdcall16far
CREATECOMBANIMOB(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  
  uVar5 = 0x1008;
  uVar4 = 0x40;
  iVar1 = LOCALALLOC(unaff_CS,0x2e);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 10;
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LOCALLOCK(0x1010,iVar1,uVar4,uVar5);
    *piVar2 = iVar1;
    piVar2[2] = param_6;
    piVar2[0x12] = param_4;
    piVar2[0x13] = param_5;
    piVar2[0x14] = param_2;
    piVar2[0x15] = param_3;
    piVar2[0x16] = param_1;
    iVar3 = param_8;
    GETOBJECT(0x1010,local_10,unaff_SS,0xe);
    piVar2[8] = local_e;
    piVar2[9] = local_c;
    piVar2[4] = param_8;
    piVar2[5] = param_7;
    LOCALUNLOCK(0x1010,iVar1,iVar3);
    DAT_1008_02f0 = 0;
  }
  return piVar2;
}



/* ==== ANIMOBISATTACHED @ 1000:19c0 ==== 
 * signature: bool __stdcall16far ANIMOBISATTACHED(int param_1)
 * body: 1000:19c0-1000:19d7
 */

bool __stdcall16far ANIMOBISATTACHED(int param_1)

{
  return (bool)('\x01' - (*(int *)(param_1 + 6) == 0));
}



/* ==== DETACHANIMOB @ 1000:19d8 ==== 
 * signature: int __stdcall16far DETACHANIMOB(int param_1)
 * body: 1000:19d8-1000:1a73
 */

int __stdcall16far DETACHANIMOB(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  iVar1 = *(int *)(param_1 + 6);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 0xd;
    return 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  iVar2 = *(int *)(iVar1 + 0x16);
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    if (*(int *)(iVar3 * 2 + iVar1 + 0x18) == param_1) goto LAB_1000_1a40;
  }
  iVar2 = 0;
LAB_1000_1a56:
  if (iVar2 == 0) {
    DAT_1008_02f0 = 0xc;
  }
  return iVar2;
LAB_1000_1a40:
  for (; iVar3 < iVar2 + -1; iVar3 = iVar3 + 1) {
    puVar4 = (undefined2 *)(iVar3 * 2 + iVar1 + 0x18);
    *puVar4 = puVar4[1];
  }
  iVar2 = 1;
  *(int *)(iVar1 + 0x16) = *(int *)(iVar1 + 0x16) + -1;
  DAT_1008_02f0 = 0;
  goto LAB_1000_1a56;
}



/* ==== PAINTANIMZONE @ 1000:1a74 ==== 
 * signature: undefined __stdcall16far PAINTANIMZONE(int param_1)
 * body: 1000:1a74-1000:1ab7
 */

void __stdcall16far PAINTANIMZONE(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 6) + 6);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(param_1 + 0xc));
  BITBLT(0x1010,0x20,0xcc,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0xe),uVar1,
         *(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x12),
         *(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 8));
  return;
}



/* ==== PAINTANIMOBBITMAP @ 1000:1ab8 ==== 
 * signature: undefined __stdcall16far PAINTANIMOBBITMAP(int param_1, int param_2, int param_3)
 * body: 1000:1ab8-1000:1be6
 */

void __stdcall16far PAINTANIMOBBITMAP(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  code *local_c;
  code *local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_e = *(int *)(param_3 + 6);
  local_10 = *(int *)(local_e + 6);
  local_a = (code *)*(undefined2 *)(local_10 + 6);
  local_4 = *(undefined2 *)(local_10 + 4);
  uVar1 = *(undefined2 *)(local_10 + 8);
  local_6 = *(undefined2 *)(param_3 + 0x10);
  local_8 = *(undefined2 *)(param_3 + 0x12);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(local_e + 0xc));
  BITBLT(0x1010,0x20,0xcc,param_1,param_2,local_a,local_8,local_6,0,0);
  local_c = (code *)*(int *)(param_3 + 8);
  if (local_c != (code *)0x0) {
    SELECTOBJECT(0x1010,*(undefined2 *)(param_3 + 10));
    BITBLT(0x1010,0xc6,0x88,0,0,uVar1,local_8,local_6,0,0);
    SELECTOBJECT(0x1010,local_c);
    BITBLT(0x1010,0x86,0xee,0,0,uVar1,local_8,local_6,0,0);
  }
  local_c = (code *)*(int *)(param_3 + 0x24);
  local_a = (code *)*(int *)(param_3 + 0x26);
  if (local_a != (code *)0x0 || local_c != (code *)0x0) {
    local_18 = 0;
    local_16 = 0;
    local_14 = local_6;
    local_12 = local_8;
    (*local_c)(0x1010,*(undefined2 *)(param_3 + 0x2c),*(undefined2 *)(param_3 + 0x28),
               *(undefined2 *)(param_3 + 0x2a),&local_18);
  }
  BITBLT(0x1010,0x20,0xcc,0,0,local_4,local_8,local_6,*(int *)(local_e + 10) + param_1,
         *(int *)(local_e + 8) + param_2);
  SELECTOBJECT(0x1010,*(undefined2 *)(local_10 + 0x14));
  return;
}



/* ==== ERASEANIMOBBITMAP @ 1000:1be8 ==== 
 * signature: undefined __stdcall16far ERASEANIMOBBITMAP(int param_1, int param_2, int param_3)
 * body: 1000:1be8-1000:1c40
 */

void __stdcall16far ERASEANIMOBBITMAP(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  iVar1 = *(int *)(param_3 + 6);
  uVar2 = *(undefined2 *)(*(int *)(iVar1 + 6) + 6);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 0xc));
  BITBLT(0x1010,0x20,0xcc,param_1,param_2,uVar2,*(undefined2 *)(param_3 + 0x12),
         *(undefined2 *)(param_3 + 0x10),*(int *)(iVar1 + 10) + param_1,
         *(int *)(iVar1 + 8) + param_2);
  return;
}



/* ==== RESTORERECT @ 1000:1c42 ==== 
 * signature: undefined __stdcall16far RESTORERECT(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:1c42-1000:1cb8
 */

void __stdcall16far RESTORERECT(int *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  uVar5 = *(undefined2 *)(*(int *)(param_3 + 6) + 6);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(param_3 + 0xc));
  BITBLT(0x1010,0x20,0xcc,iVar2,iVar1,uVar5,-(iVar2 - iVar4),-(iVar1 - iVar3),
         *(int *)(param_3 + 10) + iVar2,*(int *)(param_3 + 8) + iVar1);
  return;
}



/* ==== MODIFYANIMZONECLIP @ 1000:1cba ==== 
 * signature: undefined __stdcall16far MODIFYANIMZONECLIP(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:1cba-1000:1ce6
 */

void __stdcall16far
MODIFYANIMZONECLIP(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  int param_5)

{
  *(undefined2 *)(param_5 + 0xe) = param_4;
  *(undefined2 *)(param_5 + 0x10) = param_3;
  *(undefined2 *)(param_5 + 0x12) = param_2;
  *(undefined2 *)(param_5 + 0x14) = param_1;
  *(byte *)(param_5 + 2) = *(byte *)(param_5 + 2) | 1;
  return;
}



/* ==== MODIFYANIMZONELOC @ 1000:1ce8 ==== 
 * signature: undefined __stdcall16far MODIFYANIMZONELOC(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:1ce8-1000:1d08
 */

void __stdcall16far MODIFYANIMZONELOC(undefined2 param_1,undefined2 param_2,int param_3)

{
  *(undefined2 *)(param_3 + 8) = param_2;
  *(undefined2 *)(param_3 + 10) = param_1;
  *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) | 1;
  return;
}



/* ==== NEWANIMZONEBITMAP @ 1000:1d0a ==== 
 * signature: undefined __stdcall16far NEWANIMZONEBITMAP(undefined2 param_1, int param_2)
 * body: 1000:1d0a-1000:1d24
 */

void __stdcall16far NEWANIMZONEBITMAP(undefined2 param_1,int param_2)

{
  *(undefined2 *)(param_2 + 0xc) = param_1;
  *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) | 1;
  return;
}



/* ==== ERASEANIMOB @ 1000:1d26 ==== 
 * signature: undefined __stdcall16far ERASEANIMOB(int param_1)
 * body: 1000:1d26-1000:1d47
 */

void __stdcall16far ERASEANIMOB(int param_1)

{
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    *(undefined2 *)(param_1 + 2) = 0;
  }
  else {
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 10;
  }
  return;
}



/* ==== ANIMOBALIVE @ 1000:1d48 ==== 
 * signature: undefined2 __stdcall16far ANIMOBALIVE(int param_1)
 * body: 1000:1d48-1000:1d6f
 */

undefined2 __stdcall16far ANIMOBALIVE(int param_1)

{
  undefined2 uVar1;
  
  if (((*(uint *)(param_1 + 2) & 1) == 0) && (((byte)*(uint *)(param_1 + 2) & 10) != 2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== GETANIMOBPOS @ 1000:1d70 ==== 
 * signature: undefined __stdcall16far GETANIMOBPOS(undefined2 * param_1, undefined2 param_2, int param_3)
 * body: 1000:1d70-1000:1d95
 */

void __stdcall16far GETANIMOBPOS(undefined2 *param_1,undefined2 param_2,int param_3)

{
  *param_1 = *(undefined2 *)(param_3 + 0xc);
  param_1[1] = *(undefined2 *)(param_3 + 0xe);
  return;
}



/* ==== RESETANIMOBPRIORITY @ 1000:1d96 ==== 
 * signature: undefined __stdcall16far RESETANIMOBPRIORITY(undefined2 param_1, int param_2)
 * body: 1000:1d96-1000:1dcc
 */

void __stdcall16far RESETANIMOBPRIORITY(undefined2 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 2);
  *(undefined2 *)(param_2 + 4) = param_1;
  *(undefined2 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 0x1a) = 0;
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_2 + 0x16) = *(undefined2 *)(param_2 + 0x12);
  *(uint *)(param_2 + 2) = uVar1 & 0xfff7 | 2;
  return;
}



/* ==== RESETANIMOBPROCDATA @ 1000:1dce ==== 
 * signature: undefined __stdcall16far RESETANIMOBPROCDATA(undefined2 param_1, int param_2)
 * body: 1000:1dce-1000:1de4
 */

void __stdcall16far RESETANIMOBPROCDATA(undefined2 param_1,int param_2)

{
  *(undefined2 *)(param_2 + 0x2c) = param_1;
  return;
}



/* ==== KERNEL::FATALEXIT @ 1010:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1010:0000-1010:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1010:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1010:0004-1010:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1010:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1010:0008-1010:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 1010:000c ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 1010:000c-1010:000f
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALREALLOC @ 1010:0010 ==== 
 * signature: undefined LOCALREALLOC(void)
 * body: 1010:0010-1010:0013
 * thunk to: KERNEL::LOCALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 1010:0014 ==== 
 * signature: undefined LOCALFREE(void)
 * body: 1010:0014-1010:0017
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALLOCK @ 1010:0018 ==== 
 * signature: undefined LOCALLOCK(void)
 * body: 1010:0018-1010:001b
 * thunk to: KERNEL::LOCALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALUNLOCK @ 1010:001c ==== 
 * signature: undefined LOCALUNLOCK(void)
 * body: 1010:001c-1010:001f
 * thunk to: KERNEL::LOCALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSIZE @ 1010:0020 ==== 
 * signature: undefined LOCALSIZE(void)
 * body: 1010:0020-1010:0023
 * thunk to: KERNEL::LOCALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1010:0024 ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1010:0024-1010:0027
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1010:0028 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1010:0028-1010:002b
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1010:002c ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1010:002c-1010:002f
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 1010:0030 ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 1010:0030-1010:0033
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1010:0034 ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1010:0034-1010:0037
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1010:0038 ==== 
 * signature: undefined INITTASK(void)
 * body: 1010:0038-1010:003b
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1010:003c ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1010:003c-1010:003f
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1010:0040 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1010:0040-1010:0043
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1010:0044 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1010:0044-1010:0047
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1010:0048 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1010:0048-1010:004b
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKCOLOR @ 1010:004c ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 1010:004c-1010:004f
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTCOLOR @ 1010:0050 ==== 
 * signature: undefined SETTEXTCOLOR(void)
 * body: 1010:0050-1010:0053
 * thunk to: GDI::SETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::BITBLT @ 1010:0054 ==== 
 * signature: undefined BITBLT(void)
 * body: 1010:0054-1010:0057
 * thunk to: GDI::BITBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void BITBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTCLIPRGN @ 1010:0058 ==== 
 * signature: undefined SELECTCLIPRGN(void)
 * body: 1010:0058-1010:005b
 * thunk to: GDI::SELECTCLIPRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTCLIPRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1010:005c ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1010:005c-1010:005f
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEBITMAP @ 1010:0060 ==== 
 * signature: undefined CREATEBITMAP(void)
 * body: 1010:0060-1010:0063
 * thunk to: GDI::CREATEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEBITMAP @ 1010:0064 ==== 
 * signature: undefined CREATECOMPATIBLEBITMAP(void)
 * body: 1010:0064-1010:0067
 * thunk to: GDI::CREATECOMPATIBLEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 1010:0068 ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 1010:0068-1010:006b
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATERECTRGN @ 1010:006c ==== 
 * signature: undefined CREATERECTRGN(void)
 * body: 1010:006c-1010:006f
 * thunk to: GDI::CREATERECTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATERECTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1010:0070 ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1010:0070-1010:0073
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 1010:0074 ==== 
 * signature: undefined DELETEDC(void)
 * body: 1010:0074-1010:0077
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1010:0078 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1010:0078-1010:007b
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOBJECT @ 1010:007c ==== 
 * signature: undefined GETOBJECT(void)
 * body: 1010:007c-1010:007f
 * thunk to: GDI::GETOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETPIXEL @ 1010:0080 ==== 
 * signature: undefined GETPIXEL(void)
 * body: 1010:0080-1010:0083
 * thunk to: GDI::GETPIXEL
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPIXEL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETRECTRGN @ 1010:0084 ==== 
 * signature: undefined SETRECTRGN(void)
 * body: 1010:0084-1010:0087
 * thunk to: GDI::SETRECTRGN
 */

/* WARNING: Control flow encountered bad instruction data */

void SETRECTRGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 1010:0088 ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 1010:0088-1010:008b
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 1010:008c ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 1010:008c-1010:008f
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


