
/* ==== FUN_1018_daa8 @ 1018:daa8 ==== 
 * signature: undefined __stdcall16far FUN_1018_daa8(int param_1, undefined2 param_2, undefined2 param_3, long param_4, int param_5)
 * body: 1018:daa8-1018:daea;1018:daec-1018:dba9
 */

void __stdcall16far
FUN_1018_daa8(int param_1,undefined2 param_2,undefined2 param_3,long param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  uint uVar5;
  int *piVar6;
  undefined2 *puVar7;
  int *piVar8;
  undefined2 uVar9;
  int local_10;
  undefined4 local_e;
  
  uVar9 = 0x1000;
  FUN_1000_675a();
  bVar4 = false;
  if (param_4 == 0) {
    uVar5 = GETDC(0x1000,*(undefined2 *)(param_1 + 0x14));
    uVar9 = 0x1008;
    param_4 = FUN_1008_2e34(uVar5);
    if (param_4 == 0) {
      param_3 = 0;
    }
    else {
      param_3 = *(undefined2 *)((int)param_4 + 4);
    }
    bVar4 = true;
  }
  uVar1 = *(undefined2 *)(param_1 + 0x3e);
  piVar6 = (int *)(*(int *)(param_1 + 0x3c) + param_5 * 0x44);
  local_e = (int *)CONCAT22(uVar1,piVar6);
  local_10 = 0;
  piVar8 = (int *)piVar6[1];
  iVar2 = piVar6[2];
  if (0 < *piVar6) {
    do {
      uVar3 = *(undefined2 *)(param_1 + 0x44);
      puVar7 = (undefined2 *)(*(int *)(param_1 + 0x42) + *piVar8 * 0x10);
      if (puVar7[4] == 0 && puVar7[3] == 0) {
        uVar9 = 0x1018;
        FUN_1018_dc1a(CONCAT22(param_2,param_1),param_3,param_4,piVar6[7],puVar7,uVar3);
      }
      piVar8 = piVar8 + 6;
      local_10 = local_10 + 1;
    } while (local_10 < *local_e);
  }
  if (bVar4) {
    RELEASEDC(uVar9,*(undefined2 *)((int)param_4 + 4));
  }
  FUN_1000_676c();
  return;
}


