
/* ==== FUN_1020_62fe @ 1020:62fe ==== 
 * signature: undefined __stdcall16far FUN_1020_62fe(undefined4 param_1)
 * body: 1020:62fe-1020:632a;1020:632c-1020:6371
 */

void __stdcall16far FUN_1020_62fe(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x2e) != 0) &&
     (iVar1 = *(int *)(iVar2 + 0x32), *(int *)(iVar2 + 0x32) = *(int *)(iVar2 + 0x32) + -1,
     iVar1 == 0)) {
    if (*(int *)(iVar2 + 0x1c) == 0x98) {
      unaff_CS = 0x1020;
      FUN_1020_5e82(iVar2,uVar3);
    }
    else {
      iVar1 = *(int *)(iVar2 + 0x34);
      if (-1 < iVar1) {
        if (iVar1 < 7) {
          *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 1;
        }
        else if (iVar1 == 7) {
          *(undefined2 *)(iVar2 + 0x2e) = 0;
          *(undefined2 *)(iVar2 + 0x30) = 1;
        }
      }
    }
    INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(iVar2 + 0x14));
    *(undefined2 *)(iVar2 + 0x32) = 3;
  }
  return;
}


