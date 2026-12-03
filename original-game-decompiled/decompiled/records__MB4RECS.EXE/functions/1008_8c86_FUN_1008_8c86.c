
/* ==== FUN_1008_8c86 @ 1008:8c86 ==== 
 * signature: int __stdcall16near FUN_1008_8c86(int param_1)
 * body: 1008:8c86-1008:8cda;1008:8cdc-1008:8cf0
 */

int FUN_1008_8c86(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)0x734; piVar2 <= DAT_1010_0558; piVar2 = piVar2 + 6) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 5) & 0x83) != 0)) {
      iVar1 = FUN_1008_8b96((int *)CONCAT22(0x1010,piVar2));
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 5) & 2) != 0 &&
             (iVar1 = FUN_1008_8b96((int *)CONCAT22(0x1010,piVar2)), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}


