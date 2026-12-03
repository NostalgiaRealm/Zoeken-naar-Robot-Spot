
/* ==== FUN_1008_6c66 @ 1008:6c66 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_6c66(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:6c66-1008:6caa
 */

undefined2 __stdcall16far FUN_1008_6c66(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1000_152c(param_1,param_2);
  if (iVar1 == -1) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    if (*(int *)(iVar1 + 6) != 0 || *(int *)(iVar1 + 4) != 0) {
      FUN_1008_5faa((undefined4 *)*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6),(int)param_1
                    ,param_2);
    }
    uVar2 = 0;
  }
  return uVar2;
}


