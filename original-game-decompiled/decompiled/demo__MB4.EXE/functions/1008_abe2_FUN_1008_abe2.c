
/* ==== FUN_1008_abe2 @ 1008:abe2 ==== 
 * signature: undefined __stdcall16far FUN_1008_abe2(uint * param_1, uint param_2, int param_3)
 * body: 1008:abe2-1008:ac03
 */

void __stdcall16far FUN_1008_abe2(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (uint *)param_1;
  lVar3 = FUN_1008_acc0(*param_1,puVar1[1],param_2,param_3);
  *puVar1 = (uint)lVar3;
  puVar1[1] = (uint)((ulong)lVar3 >> 0x10);
  return;
}


