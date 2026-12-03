
/* ==== FUN_1010_e148 @ 1010:e148 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_e148(undefined4 param_1)
 * body: 1010:e148-1010:e16c;1010:e16e-1010:e173
 */

undefined2 __stdcall16far FUN_1010_e148(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x220) == 0) &&
     ((*(int *)(iVar1 + 0x148) == 0 || (*(int *)(iVar1 + 0x218) == 0)))) {
    return 1;
  }
  return 0;
}


