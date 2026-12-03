
/* ==== FUN_1020_b4ee @ 1020:b4ee ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_b4ee(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1020:b4ee-1020:b59d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __stdcall16far FUN_1020_b4ee(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  *param_1 = 0xb59e;
  param_1[1] = 0x1020;
  if (param_1[10] != 0) {
    FUN_1008_3074();
    uVar4 = *(undefined4 *)((int)_DAT_1048_80a0 + 0x1e);
    uVar5 = *(undefined2 *)((int)uVar4 + 0x14);
    ENABLEWINDOW(0x1008,1);
    if (param_1[9] != 0 || param_1[8] != 0) {
      puVar3 = (undefined2 *)((int)**(undefined4 **)(param_1 + 8) + 0x34);
      (*(code *)*puVar3)(0x1578,param_1[8],param_1[9],uVar5);
      puVar1 = (undefined4 *)param_1[8];
      iVar2 = param_1[9];
      if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
        puVar3 = (undefined2 *)((int)*puVar1 + 4);
        (*(code *)*puVar3)(0x1578,puVar1,iVar2,1);
      }
    }
  }
  FUN_1008_2efa((undefined4 *)(param_1 + 0xd),param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


