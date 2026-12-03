
/* ==== FUN_1000_a89c @ 1000:a89c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a89c(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:a89c-1000:a949
 */

undefined2 __stdcall16far
FUN_1000_a89c(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar2 = *(undefined2 *)(param_1 + 5);
  uVar1 = GETPARENT();
  uVar6 = 0x1578;
  lVar3 = FUN_1000_3f12(uVar1);
  if (((lVar3 == 0) && (param_4 == -2)) &&
     ((param_3 == 0x201 || ((param_3 == 0x207 || (param_3 == 0x204)))))) {
    uVar6 = GETLASTACTIVEPOPUP(0x1000,*(undefined2 *)(param_1 + 5),uVar2);
    lVar3 = FUN_1000_3f12(uVar6);
    if (lVar3 != 0) {
      uVar6 = 0x1000;
      uVar1 = GETACTIVEWINDOW(0x1000);
      lVar4 = FUN_1000_3f12(uVar1);
      if (lVar3 != lVar4) {
        uVar1 = SETACTIVEWINDOW(0x1000);
        FUN_1000_3f12(uVar1);
        return 1;
      }
    }
  }
  puVar5 = FUN_1000_4dd8((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)((undefined4 *)puVar5 + 10) != 0) {
    SETCURSOR(0x1000,DAT_1048_975a,uVar6);
    return 1;
  }
  uVar2 = FUN_1000_3ecc(param_1,param_2);
  return uVar2;
}


