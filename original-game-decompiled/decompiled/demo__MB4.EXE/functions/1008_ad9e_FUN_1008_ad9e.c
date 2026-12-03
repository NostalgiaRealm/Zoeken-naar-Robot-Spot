
/* ==== FUN_1008_ad9e @ 1008:ad9e ==== 
 * signature: undefined __stdcall16far FUN_1008_ad9e(uint * param_1, uint param_2, int param_3)
 * body: 1008:ad9e-1008:adbd
 */

void __stdcall16far FUN_1008_ad9e(uint *param_1,uint param_2,int param_3)

{
  long lVar1;
  
  lVar1 = FUN_1008_acc0(*param_1,param_1[1],param_2,param_3);
  *param_1 = (uint)lVar1;
  param_1[1] = (uint)((ulong)lVar1 >> 0x10);
  return;
}


