
/* ==== FUN_1000_97fa @ 1000:97fa ==== 
 * signature: undefined __stdcall16far FUN_1000_97fa(undefined2 * param_1, int param_2)
 * body: 1000:97fa-1000:9840
 */

void __stdcall16far FUN_1000_97fa(undefined2 *param_1,int param_2)

{
  *param_1 = 0xdef6;
  param_1[1] = 0x1008;
  FUN_1000_1a6c((undefined2 *)CONCAT22(param_2,param_1));
  if (param_1[0x17] != 0 || param_1[0x16] != 0) {
    FUN_1008_9a5c(CONCAT22(param_1[0x17],param_1[0x16]));
  }
  FUN_1000_1946(param_1,param_2);
  return;
}


