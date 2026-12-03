
/* ==== FUN_1000_514c @ 1000:514c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_514c(undefined4 param_1)
 * body: 1000:514c-1000:5195
 */

undefined2 __stdcall16far FUN_1000_514c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((((*(int *)(iVar1 + 2) == 0x100) && (*(int *)(iVar1 + 4) == 0x70)) &&
      ((*(byte *)(iVar1 + 9) & 0x40) == 0)) &&
     (((iVar1 = GETKEYSTATE(), -1 < iVar1 && (iVar1 = GETKEYSTATE(0x1208,0x11), -1 < iVar1)) &&
      (iVar1 = GETKEYSTATE(0x1208,0x12), -1 < iVar1)))) {
    return 1;
  }
  return 0;
}


