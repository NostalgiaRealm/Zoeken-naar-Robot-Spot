
/* ==== FUN_1000_a4fe @ 1000:a4fe ==== 
 * signature: undefined __stdcall16far FUN_1000_a4fe(undefined2 * param_1, int param_2)
 * body: 1000:a4fe-1000:a529
 */

void __stdcall16far FUN_1000_a4fe(undefined2 *param_1,int param_2)

{
  *param_1 = 0xc3f4;
  param_1[1] = 0x1010;
  FUN_1000_2766((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1000_2640(param_1,param_2);
  return;
}


