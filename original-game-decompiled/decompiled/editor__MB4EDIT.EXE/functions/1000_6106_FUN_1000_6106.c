
/* ==== FUN_1000_6106 @ 1000:6106 ==== 
 * signature: undefined __stdcall16far FUN_1000_6106(int param_1, undefined2 param_2)
 * body: 1000:6106-1000:612b
 */

void __stdcall16far FUN_1000_6106(int param_1,undefined2 param_2)

{
  FUN_1000_62e6(CONCAT22(param_2,param_1));
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}


