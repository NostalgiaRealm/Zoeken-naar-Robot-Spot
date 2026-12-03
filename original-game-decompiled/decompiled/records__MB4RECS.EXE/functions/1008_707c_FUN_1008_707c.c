
/* ==== FUN_1008_707c @ 1008:707c ==== 
 * signature: undefined __stdcall16far FUN_1008_707c(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:707c-1008:70b0
 */

void __stdcall16far
FUN_1008_707c(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int in_DX;
  
  puVar1 = FUN_1008_6f66(param_1,param_2,0);
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)
            (0x1008,param_3,param_4,in_DX != 0 || puVar1 != (undefined4 *)0x0);
  return;
}


