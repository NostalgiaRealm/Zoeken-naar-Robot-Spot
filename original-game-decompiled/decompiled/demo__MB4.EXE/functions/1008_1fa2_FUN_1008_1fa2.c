
/* ==== FUN_1008_1fa2 @ 1008:1fa2 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1fa2(undefined4 * param_1, int param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1008:1fa2-1008:20a5
 */

undefined2 __stdcall16far
FUN_1008_1fa2(undefined4 *param_1,int param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 local_6;
  
  uVar3 = FUN_1008_1ecc(0,0);
  lVar9 = FUN_1000_3f12(uVar3);
  puVar8 = (undefined2 *)&DAT_1048_1008;
  FUN_1008_1f44((undefined4 *)param_1,param_1._2_2_);
  local_6 = (int *)CONCAT22(param_1._2_2_,(int *)((int)(undefined4 *)param_1 + 0x4e));
  if (lVar9 != 0) {
    puVar8 = (undefined2 *)0x1000;
    puVar10 = (undefined4 *)FUN_1000_4dac((int)lVar9,(int)((ulong)lVar9 >> 0x10));
    puVar2 = (undefined2 *)((int)*puVar10 + 0x68);
    iVar4 = (*(code *)*puVar2)(0x1000,puVar10);
    if (iVar4 != 0) {
      local_6 = (int *)CONCAT22((int)((ulong)puVar10 >> 0x10),(undefined4 *)puVar10 + 9);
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
  uVar5 = MESSAGEBOX(puVar8,param_3,*(undefined2 *)((int)(undefined4 *)param_1 + 0x26),
                     *(undefined2 *)((undefined4 *)param_1 + 10),param_4,param_5);
  *local_6 = iVar4;
  piVar6[1] = iVar1;
  FUN_1008_1f44((undefined4 *)param_1,param_1._2_2_);
  return uVar5;
}


