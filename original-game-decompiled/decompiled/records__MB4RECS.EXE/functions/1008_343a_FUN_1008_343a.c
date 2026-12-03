
/* ==== FUN_1008_343a @ 1008:343a ==== 
 * signature: undefined __stdcall16far FUN_1008_343a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1008:343a-1008:3462
 */

void __stdcall16far
FUN_1008_343a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((undefined4 *)param_1 + 0x21) != param_5) {
    *(int *)((undefined4 *)param_1 + 0x21) = param_5;
    FUN_1008_34d0(param_1,param_2,param_3,param_4);
  }
  return;
}


