
/* ==== FUN_1000_5f20 @ 1000:5f20 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5f20(undefined4 * param_1, undefined2 param_2)
 * body: 1000:5f20-1000:5fa3
 */

undefined2 __stdcall16far FUN_1000_5f20(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  iVar1 = FUN_1000_540e((undefined4 *)CONCAT22(param_2,param_1),*(int *)((int)param_1 + 0x1e),
                        *(int *)(param_1 + 8));
  if (iVar1 != 0) {
    iVar1 = FUN_1000_5346(param_1,param_2,0);
    if (iVar1 != 0) {
      uVar2 = GETDLGITEM();
      lVar3 = FUN_1000_3f12(uVar2);
      if (lVar3 != 0) {
        iVar1 = FUN_1000_5e80();
        SHOWWINDOW(0x1000,-(iVar1 != 0) & 5);
      }
      return 1;
    }
    ENDDIALOG();
  }
  return 0;
}


