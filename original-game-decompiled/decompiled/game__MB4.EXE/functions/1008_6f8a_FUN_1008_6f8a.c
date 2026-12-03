
/* ==== FUN_1008_6f8a @ 1008:6f8a ==== 
 * signature: int __stdcall16near FUN_1008_6f8a(int param_1)
 * body: 1008:6f8a-1008:6fde;1008:6fe0-1008:6ff4
 */

int FUN_1008_6f8a(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)0x85d0; piVar2 <= DAT_1048_815e; piVar2 = piVar2 + 6) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 5) & 0x83) != 0)) {
      iVar1 = FUN_1008_6e9a((int *)CONCAT22(0x1048,piVar2));
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 5) & 2) != 0 &&
             (iVar1 = FUN_1008_6e9a((int *)CONCAT22(0x1048,piVar2)), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}


