
/* ==== FUN_1008_1534 @ 1008:1534 ==== 
 * signature: undefined __stdcall16far FUN_1008_1534(undefined2 * param_1, undefined2 param_2)
 * body: 1008:1534-1008:15b5
 */

void __stdcall16far FUN_1008_1534(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  *param_1 = 0xc9ee;
  param_1[1] = 0x1010;
  FUN_1008_15d0((int)param_1,param_2);
  if (param_1[0x13] != 0 || param_1[0x12] != 0) {
    puVar1 = (undefined2 *)((int)**(undefined4 **)(param_1 + 0x12) + 0x3c);
    (*(code *)*puVar1)(0x1008,param_1[0x12],param_1[0x13],param_1);
  }
  FUN_1000_576c(param_1 + 0x14,param_2);
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0xe));
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 10));
  FUN_1000_49c2(param_1,param_2);
  return;
}


