
/* ==== FUN_1000_ac7e @ 1000:ac7e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_ac7e(undefined4 * param_1, int param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:ac7e-1000:ad81
 */

undefined2 __stdcall16far
FUN_1000_ac7e(undefined4 *param_1,int param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined2 uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 local_6;
  
  uVar3 = FUN_1000_aba8(0,0);
  lVar8 = FUN_1000_1572(uVar3);
  FUN_1000_ac20((undefined4 *)param_1,param_1._2_2_);
  local_6 = (int *)CONCAT22(param_1._2_2_,(int *)((int)(undefined4 *)param_1 + 0x4e));
  if (lVar8 != 0) {
    puVar9 = (undefined4 *)FUN_1000_23fa((int)lVar8,(int)((ulong)lVar8 >> 0x10));
    puVar2 = (undefined2 *)((int)*puVar9 + 0x68);
    iVar4 = (*(code *)*puVar2)(0x1000,puVar9);
    if (iVar4 != 0) {
      local_6 = (int *)CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined4 *)puVar9 + 9);
    }
  }
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  piVar6 = (int *)local_6;
  iVar4 = *local_6;
  iVar1 = piVar6[1];
  if (param_2 != 0) {
    *local_6 = param_2;
    piVar6[1] = 3;
  }
  if ((param_3 & 0xf0) == 0) {
    if ((param_3 & 0xf) < 2) {
      param_3 = param_3 | 0x30;
    }
    else if ((1 < (param_3 & 0xf) - 1) && ((param_3 & 0xf) - 3 < 2)) {
      param_3 = param_3 | 0x20;
    }
  }
  uVar5 = MESSAGEBOX(0x1000,param_3,*(undefined2 *)((int)(undefined4 *)param_1 + 0x26),
                     *(undefined2 *)((undefined4 *)param_1 + 10),param_4,param_5);
  *local_6 = iVar4;
  piVar6[1] = iVar1;
  FUN_1000_ac20((undefined4 *)param_1,param_1._2_2_);
  return uVar5;
}


