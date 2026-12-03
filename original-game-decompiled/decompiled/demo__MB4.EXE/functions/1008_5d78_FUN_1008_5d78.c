
/* ==== FUN_1008_5d78 @ 1008:5d78 ==== 
 * signature: undefined __stdcall16far FUN_1008_5d78(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:5d78-1008:5dac
 */

void __stdcall16far
FUN_1008_5d78(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int in_DX;
  
  puVar1 = FUN_1008_5c62(param_1,param_2,0);
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)
            ((undefined2 *)&DAT_1048_1008,param_3,param_4,in_DX != 0 || puVar1 != (undefined4 *)0x0)
  ;
  return;
}


