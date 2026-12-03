
/* ==== FUN_1008_ac6a @ 1008:ac6a ==== 
 * signature: undefined __stdcall16far FUN_1008_ac6a(uint * param_1, uint param_2, int param_3)
 * body: 1008:ac6a-1008:ac89
 */

void __stdcall16far FUN_1008_ac6a(uint *param_1,uint param_2,int param_3)

{
  long lVar1;
  
  lVar1 = FUN_1008_ab8c(*param_1,param_1[1],param_2,param_3);
  *param_1 = (uint)lVar1;
  param_1[1] = (uint)((ulong)lVar1 >> 0x10);
  return;
}


