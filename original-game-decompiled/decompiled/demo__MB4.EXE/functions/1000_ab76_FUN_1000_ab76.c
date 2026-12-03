
/* ==== FUN_1000_ab76 @ 1000:ab76 ==== 
 * signature: undefined __stdcall16far FUN_1000_ab76(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1000:ab76-1000:abbd
 */

void __stdcall16far FUN_1000_ab76(undefined4 *param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_1 + 5);
    iVar1 = GETPROP(unaff_CS,0x919e,0x1020);
    if (iVar1 != 0) {
      uVar2 = *(undefined2 *)(param_1 + 5);
      ENABLEWINDOW(0x1590,0);
      SETFOCUS(0x1590,0,uVar2,uVar3);
      return;
    }
  }
  FUN_1000_3ecc(param_1,param_2);
  return;
}


