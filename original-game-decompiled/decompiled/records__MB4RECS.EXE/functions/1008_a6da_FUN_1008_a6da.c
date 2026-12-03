
/* ==== FUN_1008_a6da @ 1008:a6da ==== 
 * signature: undefined __stdcall16far FUN_1008_a6da(uint * param_1, uint param_2, int param_3)
 * body: 1008:a6da-1008:a6f9
 */

void __stdcall16far FUN_1008_a6da(uint *param_1,uint param_2,int param_3)

{
  long lVar1;
  
  lVar1 = FUN_1008_a69c(*param_1,param_1[1],param_2,param_3);
  *param_1 = (uint)lVar1;
  param_1[1] = (uint)((ulong)lVar1 >> 0x10);
  return;
}


