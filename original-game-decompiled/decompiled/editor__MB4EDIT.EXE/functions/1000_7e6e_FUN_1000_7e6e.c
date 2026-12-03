
/* ==== FUN_1000_7e6e @ 1000:7e6e ==== 
 * signature: undefined __stdcall16far FUN_1000_7e6e(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:7e6e-1000:7edc
 */

void __stdcall16far
FUN_1000_7e6e(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (param_4 < 0) {
    if (*(int *)&DAT_1018_16a8 == 0) {
      DEFHOOKPROC(unaff_CS,0x502,unaff_SS,param_1,param_2,param_3);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,*(undefined2 *)&DAT_1018_0502);
    }
  }
  else {
    puVar1 = (undefined2 *)(*(int *)*(undefined4 *)&DAT_1018_0512 + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}


