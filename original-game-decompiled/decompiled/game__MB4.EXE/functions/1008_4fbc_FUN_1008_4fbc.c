
/* ==== FUN_1008_4fbc @ 1008:4fbc ==== 
 * signature: undefined __stdcall16far FUN_1008_4fbc(undefined4 param_1, int param_2, int * param_3, undefined2 param_4)
 * body: 1008:4fbc-1008:4fdd
 */

void __stdcall16far FUN_1008_4fbc(undefined4 param_1,int param_2,int *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1000_62b8('\n',param_2,(char *)*(undefined2 *)((int)param_1 + 0x3c),
                *(int *)((int)param_1 + 0x3e),param_3,param_4);
  return;
}


