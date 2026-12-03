
/* ==== FUN_1000_aab0 @ 1000:aab0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_aab0(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1000:aab0-1000:ab75
 */

undefined2 __stdcall16far
FUN_1000_aab0(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar3 = *(undefined2 *)(param_1 + 5);
  uVar1 = GETPARENT();
  uVar8 = 0x1590;
  uVar7 = 0xaacb;
  lVar4 = FUN_1000_3f12(uVar1);
  if (((lVar4 == 0) && (param_4 == -2)) &&
     ((param_3 == 0x201 || ((param_3 == 0x207 || (param_3 == 0x204)))))) {
    uVar9 = *(undefined2 *)(param_1 + 5);
    uVar8 = 0x1020;
    uVar7 = 0x919e;
    iVar2 = GETPROP();
    if (iVar2 == 0) {
      uVar8 = *(undefined2 *)(param_1 + 5);
      uVar7 = GETLASTACTIVEPOPUP(0x1590,uVar8,uVar9,uVar3);
      lVar4 = FUN_1000_3f12(uVar7);
      if (lVar4 != 0) {
        uVar7 = 0x1000;
        uVar1 = GETACTIVEWINDOW(0x1000);
        lVar5 = FUN_1000_3f12(uVar1);
        if (lVar4 != lVar5) {
          uVar1 = SETACTIVEWINDOW(0x1000);
          FUN_1000_3f12(uVar1);
          return 1;
        }
      }
    }
  }
  puVar6 = FUN_1000_4dea((undefined4 *)CONCAT22(param_2,param_1));
  if (*(int *)((undefined4 *)puVar6 + 10) != 0) {
    SETCURSOR(0x1000,DAT_1048_9730,uVar7,uVar8);
    return 1;
  }
  uVar3 = FUN_1000_3ecc(param_1,param_2);
  return uVar3;
}


