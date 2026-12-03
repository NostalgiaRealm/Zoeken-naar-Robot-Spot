
/* ==== FUN_1008_2e46 @ 1008:2e46 ==== 
 * signature: bool __stdcall16far FUN_1008_2e46(undefined4 * param_1, undefined2 param_2, uint param_3)
 * body: 1008:2e46-1008:2e8e
 */

bool __stdcall16far FUN_1008_2e46(undefined4 *param_1,undefined2 param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 1) = param_3;
    puVar2 = FUN_1000_a1dc(-0x697e,0x1048,param_3);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(0x1000,param_1,param_2,*(undefined2 *)(param_1 + 1));
  }
  return param_3 != 0;
}


