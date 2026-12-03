
/* ==== FUN_1008_6874 @ 1008:6874 ==== 
 * signature: undefined __stdcall16far FUN_1008_6874(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:6874-1008:68ac
 */

void __stdcall16far
FUN_1008_6874(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1008_6326(param_1,param_2,CONCAT22(param_4,param_3));
  *(undefined2 *)(param_1 + 0x44) = param_3;
  *(undefined2 *)(param_1 + 0x46) = param_4;
  return;
}


