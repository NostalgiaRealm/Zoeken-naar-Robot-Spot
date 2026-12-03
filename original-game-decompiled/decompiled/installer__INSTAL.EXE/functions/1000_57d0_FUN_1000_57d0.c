
/* ==== FUN_1000_57d0 @ 1000:57d0 ==== 
 * signature: int __cdecl16near FUN_1000_57d0(int * param_1)
 * body: 1000:57d0-1000:581d
 */

int __cdecl16near FUN_1000_57d0(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1000_58a2(0);
  }
  else {
    iVar1 = FUN_1000_581e(param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)(param_1 + 0x50) & 0x40) != 0) {
        iVar1 = FUN_1000_6172((uint)*(byte *)((int)param_1 + 7));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


