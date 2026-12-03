
/* ==== FUN_1008_5d34 @ 1008:5d34 ==== 
 * signature: undefined __stdcall16far FUN_1008_5d34(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:5d34-1008:5d68
 */

void __stdcall16far
FUN_1008_5d34(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int in_DX;
  
  puVar1 = FUN_1008_5c1e(param_1,param_2,0);
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)
            (0x1008,param_3,param_4,in_DX != 0 || puVar1 != (undefined4 *)0x0);
  return;
}


