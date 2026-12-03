
/* ==== FUN_1000_b188 @ 1000:b188 ==== 
 * signature: undefined __stdcall16far FUN_1000_b188(undefined4 * param_1, int param_2)
 * body: 1000:b188-1000:b1ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_b188(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 8) != 0) {
    unaff_CS = 0x1590;
    iVar1 = GETMENU();
    if (*(int *)(param_1 + 8) != iVar1) {
      unaff_CS = 0x1590;
      SETMENU(0x1590,*(undefined2 *)(param_1 + 8));
    }
  }
  uVar2 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
  if (((undefined4 *)*(int *)((int)_DAT_1048_8070 + 0x1e) == param_1) &&
     (*(int *)((int)_DAT_1048_8070 + 0x20) == param_2)) {
    WINHELP(unaff_CS,0,0,2,0,0);
  }
  FUN_1000_3ecc(param_1,param_2);
  return;
}


