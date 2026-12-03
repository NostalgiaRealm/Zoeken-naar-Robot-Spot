
/* ==== FUN_1020_6f78 @ 1020:6f78 ==== 
 * signature: undefined __stdcall16far FUN_1020_6f78(undefined4 param_1)
 * body: 1020:6f78-1020:6faa;1020:6fac-1020:6ff1
 */

void __stdcall16far FUN_1020_6f78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x5c) != 0) &&
     (iVar1 = *(int *)(iVar2 + 0x60), *(int *)(iVar2 + 0x60) = *(int *)(iVar2 + 0x60) + -1,
     iVar1 == 0)) {
    if (*(int *)(iVar2 + 0x4a) == 0x98) {
      unaff_CS = 0x1020;
      FUN_1020_5e82(iVar2 + 0x2e,uVar3);
    }
    else {
      iVar1 = *(int *)(iVar2 + 0x62);
      if (-1 < iVar1) {
        if (iVar1 < 7) {
          *(int *)(iVar2 + 0x62) = *(int *)(iVar2 + 0x62) + 1;
        }
        else if (iVar1 == 7) {
          *(undefined2 *)(iVar2 + 0x5c) = 0;
          *(undefined2 *)(iVar2 + 0x5e) = 1;
        }
      }
    }
    INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(iVar2 + 0x42));
    *(undefined2 *)(iVar2 + 0x60) = 3;
  }
  return;
}


