
/* ==== FUN_1000_7c96 @ 1000:7c96 ==== 
 * signature: undefined __stdcall16far FUN_1000_7c96(int param_1, undefined2 param_2)
 * body: 1000:7c96-1000:7cbb
 */

void __stdcall16far FUN_1000_7c96(int param_1,undefined2 param_2)

{
  FUN_1000_7e76(CONCAT22(param_2,param_1));
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}


