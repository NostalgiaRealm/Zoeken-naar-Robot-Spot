
/* ==== FUN_1000_26ec @ 1000:26ec ==== 
 * signature: undefined __stdcall16far FUN_1000_26ec(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:26ec-1000:2767
 */

void __stdcall16far
FUN_1000_26ec(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  if (param_4 == 3) {
    FUN_1000_26ec(param_1,param_2,param_3,0);
    FUN_1000_26ec(param_1,param_2,param_3,1);
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x40);
    lVar2 = (*(code *)*puVar1)();
    if (lVar2 == 0) {
      SHOWSCROLLBAR(unaff_CS,param_3,param_4);
    }
    else {
      ENABLEWINDOW(unaff_CS,param_3);
    }
  }
  return;
}


