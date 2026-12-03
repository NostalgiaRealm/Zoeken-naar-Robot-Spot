
/* ==== FUN_1018_bb16 @ 1018:bb16 ==== 
 * signature: undefined __stdcall16far FUN_1018_bb16(undefined4 param_1)
 * body: 1018:bb16-1018:bb40;1018:bb42-1018:bb69;1018:bb6c-1018:bbdd
 */

void __stdcall16far FUN_1018_bb16(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x7bc) != 0) {
    iVar1 = *(int *)(iVar2 + 0x7ba);
    if (iVar1 == 1) {
      if ((*(int *)(iVar2 + 0x7d2) != 0) ||
         (iVar2 = FUN_1018_e8da(param_1,*(int *)(iVar2 + 0x7bc)), iVar2 == 0)) {
        FUN_1018_aae0(param_1,0);
        return;
      }
    }
    else if (iVar1 == 2) {
      if ((*(int *)(iVar2 + 0x7d2) != 0) ||
         (iVar2 = FUN_1018_e8da(param_1,*(int *)(iVar2 + 0x7bc)), iVar2 == 0)) {
        FUN_1018_b00e(param_1);
        return;
      }
    }
    else if (iVar1 == 3) {
      if ((*(int *)(iVar2 + 0x7d2) != 0) ||
         ((iVar1 = FUN_1018_e8da(param_1,*(int *)(iVar2 + 0x7bc)), iVar1 == 0 &&
          ((*(int *)(iVar2 + 0x7e6) == 0 ||
           (iVar2 = FUN_1018_e8da(param_1,*(int *)(iVar2 + 0x7e6)), iVar2 == 0)))))) {
        FUN_1018_b234(param_1);
        return;
      }
    }
    else {
      if (iVar1 != 4) {
        return;
      }
      FUN_1018_b68c(param_1);
    }
  }
  return;
}


