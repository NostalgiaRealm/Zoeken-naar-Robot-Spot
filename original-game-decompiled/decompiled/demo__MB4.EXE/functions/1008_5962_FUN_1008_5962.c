
/* ==== FUN_1008_5962 @ 1008:5962 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5962(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:5962-1008:59a6
 */

undefined2 __stdcall16far FUN_1008_5962(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1000_3ecc(param_1,param_2);
  if (iVar1 == -1) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    if (*(int *)(iVar1 + 6) != 0 || *(int *)(iVar1 + 4) != 0) {
      FUN_1008_4d12((undefined4 *)*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6),(int)param_1
                    ,param_2);
    }
    uVar2 = 0;
  }
  return uVar2;
}


