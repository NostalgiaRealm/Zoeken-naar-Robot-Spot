
/* ==== FUN_1008_40f4 @ 1008:40f4 ==== 
 * signature: undefined __stdcall16far FUN_1008_40f4(undefined2 * param_1, undefined2 param_2)
 * body: 1008:40f4-1008:4175
 */

void __stdcall16far FUN_1008_40f4(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xc1b8;
  param_1[1] = 0x1020;
  FUN_1008_4190((int)param_1,param_2);
  if (param_1[0x13] != 0 || param_1[0x12] != 0) {
    puVar1 = (undefined2 *)((int)**(undefined4 **)(param_1 + 0x12) + 0x3c);
    (*(code *)*puVar1)(0x1008,param_1[0x12],param_1[0x13],param_1);
  }
  FUN_1000_72fc(param_1 + 0x14,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xe));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 10));
  FUN_1000_6540(param_1,param_2);
  return;
}


