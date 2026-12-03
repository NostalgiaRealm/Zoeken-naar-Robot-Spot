
/* ==== FUN_1008_ac04 @ 1008:ac04 ==== 
 * signature: undefined __stdcall16far FUN_1008_ac04(uint * param_1, uint param_2, uint param_3)
 * body: 1008:ac04-1008:ac25
 */

void __stdcall16far FUN_1008_ac04(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (uint *)param_1;
  uVar3 = FUN_1008_acf2(*param_1,puVar1[1],param_2,param_3);
  puVar1[1] = (uint)((ulong)uVar3 >> 0x10);
  *puVar1 = (uint)uVar3;
  return;
}


