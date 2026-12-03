
/* ==== FUN_1018_8ad2 @ 1018:8ad2 ==== 
 * signature: int __stdcall16far FUN_1018_8ad2(undefined4 param_1, int param_2, int param_3)
 * body: 1018:8ad2-1018:8b46;1018:8b48-1018:8b83
 */

int __stdcall16far FUN_1018_8ad2(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  int local_6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  bVar4 = false;
  if (param_2 == 0) {
    local_6 = *(int *)(iVar2 + 0x79a) + param_3;
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        local_6 = *(int *)(iVar2 + 0x79a) * param_3;
        bVar4 = true;
      }
      else if ((param_2 == 3) && (param_3 != 0)) {
        local_6 = *(int *)(iVar2 + 0x79a) / param_3;
        bVar4 = *(int *)(iVar2 + 0x79a) % param_3 == 0;
      }
      goto LAB_1018_8b1c;
    }
    local_6 = *(int *)(iVar2 + 0x79a) - param_3;
    if ((local_6 < 0) && (*(int *)(iVar2 + 0x96) + 0x6353 < 3)) goto LAB_1018_8b1c;
  }
  bVar4 = true;
LAB_1018_8b1c:
  if (((bVar4) && (-100 < local_6)) && (local_6 < 1000)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 != 0) {
    *(int *)(iVar2 + 0x79a) = local_6;
  }
  return iVar1;
}


