
/* ==== FUN_1000_708e @ 1000:708e ==== 
 * signature: undefined __stdcall16far FUN_1000_708e(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:708e-1000:70fc
 */

void __stdcall16far
FUN_1000_708e(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (param_4 < 0) {
    if (*(int *)&DAT_1010_15d0 == 0) {
      DEFHOOKPROC(unaff_CS,0x48a,unaff_SS,param_1,param_2,param_3);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,*(undefined2 *)&DAT_1010_048a);
    }
  }
  else {
    puVar1 = (undefined2 *)(*(int *)*(undefined4 *)&DAT_1010_049a + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}


