
/* ==== FUN_1008_53d0 @ 1008:53d0 ==== 
 * signature: undefined __stdcall16far FUN_1008_53d0(undefined2 * param_1, undefined2 param_2)
 * body: 1008:53d0-1008:5451
 */

void __stdcall16far FUN_1008_53d0(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xe5ac;
  param_1[1] = 0x1008;
  FUN_1008_546c((int)param_1,param_2);
  if (param_1[0x13] != 0 || param_1[0x12] != 0) {
    puVar1 = (undefined2 *)((int)**(undefined4 **)(param_1 + 0x12) + 0x3c);
    (*(code *)*puVar1)(0x1008,param_1[0x12],param_1[0x13],param_1);
  }
  FUN_1000_4ac0(param_1 + 0x14,param_2);
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0xe));
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 10));
  FUN_1000_3d04(param_1,param_2);
  return;
}


