
/* ==== FUN_1000_86ca @ 1000:86ca ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_86ca(uint * param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1000:86ca-1000:871d
 */

undefined2 * __stdcall16far FUN_1000_86ca(uint *param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int in_DX;
  undefined2 *puVar5;
  
  if (param_3 == (undefined2 *)0x0) {
    param_3._0_2_ = FUN_1008_905e((uint *)CONCAT22(param_2,param_1));
  }
  else {
    puVar3 = FUN_1008_905e((uint *)CONCAT22(param_2,param_1));
    if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
      param_3._0_2_ = (undefined2 *)0x0;
    }
    else {
      puVar5 = (undefined2 *)param_3;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar3;
        puVar3 = puVar3 + 1;
        *puVar2 = *puVar1;
      }
    }
  }
  return (undefined2 *)param_3;
}


