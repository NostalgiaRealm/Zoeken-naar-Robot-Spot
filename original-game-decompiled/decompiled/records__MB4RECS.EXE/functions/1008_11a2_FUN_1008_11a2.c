
/* ==== FUN_1008_11a2 @ 1008:11a2 ==== 
 * signature: undefined __stdcall16far FUN_1008_11a2(int param_1, undefined2 param_2, int param_3)
 * body: 1008:11a2-1008:133a
 */

/* WARNING: Removing unreachable block (ram,0x10081275) */
/* WARNING: Removing unreachable block (ram,0x100812d1) */

void __stdcall16far FUN_1008_11a2(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  uint local_6;
  int local_4;
  
  if (param_3 != 0) {
    uVar8 = *(undefined2 *)(param_1 + 6);
    uVar2 = GETVIEWPORTEXT();
    *(undefined2 *)(param_1 + 0x1e) = (int)uVar2;
    *(undefined2 *)(param_1 + 0x20) = (int)((ulong)uVar2 >> 0x10);
    uVar2 = GETWINDOWEXT(0x1190,*(undefined2 *)(param_1 + 6),uVar8);
    *(undefined2 *)(param_1 + 0x1a) = (int)uVar2;
    *(undefined2 *)(param_1 + 0x1c) = (int)((ulong)uVar2 >> 0x10);
    while ((((-0x4000 < *(int *)(param_1 + 0x1a) && (*(int *)(param_1 + 0x1a) < 0x4000)) &&
            (-0x4000 < *(int *)(param_1 + 0x1e))) && (*(int *)(param_1 + 0x1e) < 0x4000))) {
      *(int *)(param_1 + 0x1a) = *(int *)(param_1 + 0x1a) << 1;
      *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x1e) << 1;
    }
    while (((-0x4000 < *(int *)(param_1 + 0x1c) && (*(int *)(param_1 + 0x1c) < 0x4000)) &&
           ((-0x4000 < *(int *)(param_1 + 0x20) && (*(int *)(param_1 + 0x20) < 0x4000))))) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) << 1;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) << 1;
    }
    uVar7 = *(uint *)(param_1 + 10);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 6);
    iVar6 = DAT_1010_159e;
    iVar1 = GETDEVICECAPS(0x1190,0x58);
    uVar3 = FUN_1008_1542(iVar1,iVar4,iVar5,iVar6,uVar7);
    while( true ) {
      local_6 = (uint)uVar3;
      if (((-0x10001 < (long)uVar3) && ((uVar3 < 0x80000000 || (0x7fff < local_6)))) &&
         ((long)uVar3 < 0x8000)) break;
      uVar3 = CONCAT22((int)((long)uVar3 >> 0x11),
                       (int)(CONCAT12((uVar3 & 0x10000) != 0,local_6) >> 1));
      *(int *)(param_1 + 0x1a) = *(int *)(param_1 + 0x1a) >> 1;
    }
    *(uint *)(param_1 + 0x1e) = local_6;
    uVar7 = *(uint *)(param_1 + 10);
    iVar5 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 6);
    unaff_CS = 0x1190;
    iVar6 = DAT_1010_15a0;
    iVar1 = GETDEVICECAPS(0x1190,0x5a);
    uVar3 = FUN_1008_1542(iVar1,iVar4,iVar5,iVar6,uVar7);
    while( true ) {
      local_6 = (uint)uVar3;
      if ((-0x10001 < (long)uVar3) &&
         (((uVar3 < 0x80000000 || (0x7fff < local_6)) && ((long)uVar3 < 0x8000)))) break;
      uVar3 = CONCAT22((int)((long)uVar3 >> 0x11),
                       (int)(CONCAT12((uVar3 & 0x10000) != 0,local_6) >> 1));
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) >> 1;
    }
    *(uint *)(param_1 + 0x20) = local_6;
  }
  if (*(int *)(param_1 + 4) != 0) {
    SETMAPMODE(unaff_CS,8);
    SETWINDOWEXT(0x1190,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1a));
    SETVIEWPORTEXT(0x1190,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x1e));
    FUN_1008_133c(CONCAT22(param_2,param_1));
  }
  return;
}


