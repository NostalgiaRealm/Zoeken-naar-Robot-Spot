
/* ==== FUN_1010_e956 @ 1010:e956 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_e956(undefined4 param_1)
 * body: 1010:e956-1010:e982;1010:e984-1010:e989
 */

undefined2 __stdcall16far FUN_1010_e956(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (((*(int *)(iVar1 + 0x146) == 0) && (*(int *)(iVar1 + 0x224) == 0)) &&
     ((*(int *)(iVar1 + 0x172) == 0 || (*(int *)(iVar1 + 0x1c8) == 0)))) {
    return 1;
  }
  return 0;
}


