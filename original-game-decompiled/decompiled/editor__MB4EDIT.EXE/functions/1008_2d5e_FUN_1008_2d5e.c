
/* ==== FUN_1008_2d5e @ 1008:2d5e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2d5e(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:2d5e-1008:2da2
 */

undefined2 __stdcall16far FUN_1008_2d5e(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1000_2226(param_1,param_2);
  if (iVar1 == -1) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    if (*(int *)(iVar1 + 6) != 0 || *(int *)(iVar1 + 4) != 0) {
      FUN_1008_210e((undefined4 *)*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6),(int)param_1
                    ,param_2);
    }
    uVar2 = 0;
  }
  return uVar2;
}


