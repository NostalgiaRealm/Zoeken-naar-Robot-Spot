
/* ==== FUN_1008_1732 @ 1008:1732 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1732(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:1732-1008:1829
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1008_1732(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (*(int *)(param_3 + 1) == 0) {
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(iVar2 + 0x14);
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x12) = *(undefined2 *)(iVar2 + 0x16);
    iVar2 = FUN_1008_3bee(_DAT_1010_049a,*(undefined4 **)param_3,*(undefined2 *)((int)param_3 + 2));
    if (iVar2 != 1) {
      return 0;
    }
  }
  else {
    uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar2 = (int)*param_3;
    iVar2 = FUN_1008_39e4(DAT_1010_049a,(int)((ulong)_DAT_1010_049a >> 0x10),
                          CONCAT22(*(undefined2 *)(iVar2 + 0x2a),*(undefined2 *)(iVar2 + 0x28)));
    if ((iVar2 == 0) &&
       (iVar2 = FUN_1008_3bee(_DAT_1010_049a,*(undefined4 **)param_3,
                              *(undefined2 *)((int)param_3 + 2)), iVar2 != 0)) {
      return 0;
    }
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    if ((*(int *)((int)uVar1 + 10) == 0) &&
       (iVar2 = FUN_1000_624e(CONCAT22(*(undefined2 *)((int)param_3 + 2),*(undefined2 *)param_3)),
       iVar2 == 0)) {
      return 0;
    }
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(iVar2 + 0x14);
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x12) = *(undefined2 *)(iVar2 + 0x16);
  }
  *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)((int)_DAT_1010_049a + 0x92);
  FUN_1000_3a28((int *)(param_3 + 3),param_4,0xf044);
  return 1;
}


