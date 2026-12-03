
/* ==== FUN_1008_2a4e @ 1008:2a4e ==== 
 * signature: undefined __stdcall16far FUN_1008_2a4e(undefined4 * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1008:2a4e-1008:2a96
 */

void __stdcall16far
FUN_1008_2a4e(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)(puVar1 + 0x21) == 0) {
    FUN_1008_7190(puVar1,uVar2,param_2,param_3);
  }
  else if (*(int *)((int)puVar1[0x15] + 0xc) != 0) {
    FUN_1008_7382(puVar1,uVar2,param_2,param_3,param_4,param_5);
  }
  return;
}


