
/* ==== FUN_1000_aba8 @ 1000:aba8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_aba8(int param_1, int param_2)
 * body: 1000:aba8-1000:ac1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_aba8(int param_1,int param_2)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  int local_6;
  int iStack_4;
  
  if (param_2 == 0 && param_1 == 0) {
    if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))();
    }
    iStack_4 = (int)((ulong)lVar2 >> 0x10);
    local_6 = (int)lVar2;
    if ((lVar2 == 0) || (*(int *)(local_6 + 0x14) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar3 = FUN_1000_23fa(local_6,iStack_4);
      uVar1 = GETLASTACTIVEPOPUP(0x1000,*(undefined2 *)((int)uVar3 + 0x14));
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x14);
  }
  return uVar1;
}


