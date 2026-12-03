
/* ==== FUN_1008_0f7e @ 1008:0f7e ==== 
 * signature: undefined __stdcall16far FUN_1008_0f7e(undefined4 param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, int param_5)
 * body: 1008:0f7e-1008:0fbd
 */

void __stdcall16far
FUN_1008_0f7e(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
             int param_5)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x2c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  puVar2 = (undefined2 *)((int)uVar1 + param_5 * 10);
  *param_4 = *puVar2;
  *param_3 = puVar2[1];
  *param_2 = puVar2[2];
  return;
}


