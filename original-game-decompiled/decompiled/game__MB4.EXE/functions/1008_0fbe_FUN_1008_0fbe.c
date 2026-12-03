
/* ==== FUN_1008_0fbe @ 1008:0fbe ==== 
 * signature: undefined __stdcall16far FUN_1008_0fbe(undefined4 param_1, int param_2, int param_3, undefined2 param_4, int param_5)
 * body: 1008:0fbe-1008:1011
 */

void __stdcall16far
FUN_1008_0fbe(undefined4 param_1,int param_2,int param_3,undefined2 param_4,int param_5)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x2c);
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  puVar2 = (undefined2 *)((int)uVar1 + param_5 * 10);
  *puVar2 = param_4;
  FUN_1008_0f2c(param_1,param_3,param_5);
  if (puVar2[2] != param_2) {
    puVar2[2] = param_2;
    INVALIDATERECT(0x1008,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  }
  return;
}


