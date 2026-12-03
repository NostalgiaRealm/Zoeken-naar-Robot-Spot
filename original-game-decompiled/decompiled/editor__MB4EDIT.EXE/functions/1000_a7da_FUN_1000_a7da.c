
/* ==== FUN_1000_a7da @ 1000:a7da ==== 
 * signature: undefined __stdcall16far FUN_1000_a7da(undefined2 * param_1, int param_2)
 * body: 1000:a7da-1000:a805
 */

void __stdcall16far FUN_1000_a7da(undefined2 *param_1,int param_2)

{
  *param_1 = 0xbf4a;
  param_1[1] = 0x1010;
  FUN_1000_2766((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1000_2640(param_1,param_2);
  return;
}


