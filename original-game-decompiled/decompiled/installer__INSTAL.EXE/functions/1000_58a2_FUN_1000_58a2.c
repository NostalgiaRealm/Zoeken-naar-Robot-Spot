
/* ==== FUN_1000_58a2 @ 1000:58a2 ==== 
 * signature: int __stdcall16near FUN_1000_58a2(int param_1)
 * body: 1000:58a2-1000:58f0;1000:58f2-1000:5906
 */

int FUN_1000_58a2(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)0xa9c; piVar2 <= DAT_1008_0a7c; piVar2 = piVar2 + 4) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 3) & 0x83) != 0)) {
      iVar1 = FUN_1000_57d0(piVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 3) & 2) != 0 && (iVar1 = FUN_1000_57d0(piVar2), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}


