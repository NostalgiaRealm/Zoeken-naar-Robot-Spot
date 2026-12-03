
/* ==== FUN_1010_878a @ 1010:878a ==== 
 * signature: undefined __stdcall16far FUN_1010_878a(undefined4 * param_1, int param_2)
 * body: 1010:878a-1010:87c8
 */

void __stdcall16far FUN_1010_878a(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x2d) == -0x639a) &&
     (iVar1 = FUN_1010_677e((undefined4 *)CONCAT22(param_2,param_1),1), iVar1 == 0)) {
    return;
  }
  iVar1 = FUN_1008_208c(0xffff,4,0x9d1d);
  if (iVar1 == 6) {
    FUN_1000_ae1c(param_1,param_2);
  }
  return;
}


