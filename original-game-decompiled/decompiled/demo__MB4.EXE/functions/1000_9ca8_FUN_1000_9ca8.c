
/* ==== FUN_1000_9ca8 @ 1000:9ca8 ==== 
 * signature: undefined __stdcall16far FUN_1000_9ca8(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:9ca8-1000:9d1d
 */

void __stdcall16far
FUN_1000_9ca8(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((param_4 < 0) && (param_4 != -0x7fff)) {
    if (*(int *)&DAT_1048_973a == 0) {
      DEFHOOKPROC(unaff_CS,(undefined2 *)&DAT_1048_8060,unaff_SS,param_1,param_2,param_3);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,*(undefined2 *)&DAT_1048_8060);
    }
  }
  else {
    puVar1 = (undefined2 *)(*(int *)*(undefined4 *)&DAT_1048_8070 + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}


