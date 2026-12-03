
/* ==== FUN_1000_c860 @ 1000:c860 ==== 
 * signature: undefined __stdcall16far FUN_1000_c860(undefined4 param_1, int param_2)
 * body: 1000:c860-1000:c8a9
 */

void __stdcall16far FUN_1000_c860(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(int *)(iVar2 + 0x52) = *(int *)(iVar2 + 0x52) + param_2;
  if (*(int *)(iVar2 + 0x52) < 1) {
    *(undefined2 *)(iVar2 + 0x52) = 0;
    SETCURSOR();
  }
  else {
    iVar1 = SETCURSOR();
    if ((iVar1 != 0) && (DAT_1018_169a != iVar1)) {
      *(int *)(iVar2 + 0x54) = iVar1;
    }
  }
  return;
}


