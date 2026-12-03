
/* ==== FUN_1018_2490 @ 1018:2490 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_2490(undefined4 param_1, int * param_2, undefined2 param_3, int * param_4, int param_5, int param_6)
 * body: 1018:2490-1018:24a8;1018:24aa-1018:24d8;1018:24da-1018:25f8;1018:25fa-1018:2610
 */

undefined2 __stdcall16far
FUN_1018_2490(undefined4 param_1,int *param_2,undefined2 param_3,int *param_4,int param_5,
             int param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char local_86 [100];
  undefined1 local_22 [2];
  int local_20;
  undefined2 local_1e;
  undefined2 local_14;
  int local_12;
  undefined2 local_10;
  undefined2 *local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x146) != 0) {
    return 0;
  }
  local_12 = ((-(uint)(*(int *)(iVar1 + 0xa0) == 0) & 0xfffb) + 10) - *(int *)(iVar1 + 0x1ba);
  local_4 = *param_4;
  if (param_6 == 0 && param_5 == 0) {
    local_6 = 0;
  }
  else {
    local_6 = *(undefined2 *)(param_5 + 4);
  }
  local_8 = local_6;
  local_a = CREATECOMPATIBLEDC();
  iVar2 = *DAT_1048_3df6;
  local_c = (undefined2 *)&DAT_1048_1038;
  uVar6 = *(undefined2 *)(iVar2 * 0x10 + 10);
  GETOBJECT(0x1578,local_22,unaff_SS,0xe);
  uVar5 = local_a;
  local_10 = SELECTOBJECT(0x1578,*(undefined2 *)(iVar2 * 0x10 + 10));
  local_14 = 0;
  if (0 < local_12) {
    local_6 = local_12;
    iVar2 = local_4;
    do {
      if (iVar2 < ((int *)param_4)[2]) {
        if (local_20 + iVar2 <= ((int *)param_4)[2]) {
          BITBLT(0x1578,0x20,0xcc,0,0,local_a,local_1e,local_20,((int *)param_4)[1],iVar2);
        }
        iVar2 = iVar2 + local_20;
      }
      local_6 = local_6 + -1;
    } while (local_6 != 0);
    local_6 = 0;
    local_4 = iVar2;
  }
  uVar4 = local_a;
  SELECTOBJECT(0x1578,local_10);
  DELETEDC(0x1578,local_a,uVar4,uVar5,uVar6);
  *param_4 = local_20 / 2 + local_4;
  if (*(int *)(iVar1 + 0x172) == 0) {
    FUN_1000_6264(param_2,param_3,0x9d0d);
  }
  else {
    FUN_1000_6264(param_2,param_3,0x9d0e);
    _WSPRINTF(0x1000,local_86);
    FUN_1000_388e(param_2,param_3,local_86,unaff_SS);
  }
  return 1;
}


