
/* ==== FUN_1000_c00c @ 1000:c00c ==== 
 * signature: undefined __stdcall16far FUN_1000_c00c(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:c00c-1000:c036
 */

void __stdcall16far
FUN_1000_c00c(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 *puVar1;
  
  FUN_1000_3ecc(param_1,param_2);
  if (param_5 != 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)(0x1000,param_1,param_2,1);
  }
  return;
}


