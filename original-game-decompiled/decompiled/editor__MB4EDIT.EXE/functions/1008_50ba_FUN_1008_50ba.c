
/* ==== FUN_1008_50ba @ 1008:50ba ==== 
 * signature: int __stdcall16near FUN_1008_50ba(int param_1)
 * body: 1008:50ba-1008:510e;1008:5110-1008:5124
 */

int FUN_1008_50ba(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)0x810; piVar2 <= DAT_1018_05d0; piVar2 = piVar2 + 6) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 5) & 0x83) != 0)) {
      iVar1 = FUN_1008_4fca((int *)CONCAT22(0x1018,piVar2));
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 5) & 2) != 0 &&
             (iVar1 = FUN_1008_4fca((int *)CONCAT22(0x1018,piVar2)), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}


