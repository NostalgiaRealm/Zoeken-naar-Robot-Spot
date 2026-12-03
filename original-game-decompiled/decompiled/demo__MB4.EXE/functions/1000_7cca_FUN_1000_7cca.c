
/* ==== FUN_1000_7cca @ 1000:7cca ==== 
 * signature: undefined __stdcall16far FUN_1000_7cca(int param_1, undefined2 param_2)
 * body: 1000:7cca-1000:7cef
 */

void __stdcall16far FUN_1000_7cca(int param_1,undefined2 param_2)

{
  FUN_1000_7eaa(CONCAT22(param_2,param_1));
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}


