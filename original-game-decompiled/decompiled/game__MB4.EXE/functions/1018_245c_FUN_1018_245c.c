
/* ==== FUN_1018_245c @ 1018:245c ==== 
 * signature: undefined2 __stdcall16far FUN_1018_245c(undefined4 param_1)
 * body: 1018:245c-1018:2488;1018:248a-1018:248f
 */

undefined2 __stdcall16far FUN_1018_245c(undefined4 param_1)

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


