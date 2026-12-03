
/* ==== FUN_1008_1f5c @ 1008:1f5c ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1f5c(undefined4 * param_1, int param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1008:1f5c-1008:205f
 */

undefined2 __stdcall16far
FUN_1008_1f5c(undefined4 *param_1,int param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 local_6;
  
  uVar3 = FUN_1008_1e86(0,0);
  lVar8 = FUN_1000_3f12(uVar3);
  uVar7 = 0x1008;
  FUN_1008_1efe((undefined4 *)param_1,param_1._2_2_);
  local_6 = (int *)CONCAT22(param_1._2_2_,(int *)((int)(undefined4 *)param_1 + 0x4e));
  if (lVar8 != 0) {
    uVar7 = 0x1000;
    puVar9 = (undefined4 *)FUN_1000_4d9a((int)lVar8,(int)((ulong)lVar8 >> 0x10));
    puVar2 = (undefined2 *)((int)*puVar9 + 0x68);
    iVar4 = (*(code *)*puVar2)(0x1000,puVar9);
    if (iVar4 != 0) {
      local_6 = (int *)CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined4 *)puVar9 + 9);
    }
  }
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  piVar5 = (int *)local_6;
  iVar4 = *local_6;
  iVar1 = piVar5[1];
  if (param_2 != 0) {
    *local_6 = param_2;
    piVar5[1] = 3;
  }
  if ((param_3 & 0xf0) == 0) {
    if ((param_3 & 0xf) < 2) {
      param_3 = param_3 | 0x30;
    }
    else if ((1 < (param_3 & 0xf) - 1) && ((param_3 & 0xf) - 3 < 2)) {
      param_3 = param_3 | 0x20;
    }
  }
  uVar7 = MESSAGEBOX(uVar7,param_3,*(undefined2 *)((int)(undefined4 *)param_1 + 0x26),
                     *(undefined2 *)((undefined4 *)param_1 + 10),param_4,param_5);
  *local_6 = iVar4;
  piVar5[1] = iVar1;
  FUN_1008_1efe((undefined4 *)param_1,param_1._2_2_);
  return uVar7;
}


