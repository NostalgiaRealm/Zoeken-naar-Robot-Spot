
/* ==== FUN_1000_9ae0 @ 1000:9ae0 ==== 
 * signature: undefined __stdcall16far FUN_1000_9ae0(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:9ae0-1000:9b4e
 */

void __stdcall16far
FUN_1000_9ae0(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if (param_4 < 0) {
    if (*(int *)&DAT_1048_9764 == 0) {
      DEFHOOKPROC(unaff_CS,(undefined2 *)&DAT_1048_8090,unaff_SS,param_1,param_2,param_3);
    }
    else {
      CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,*(undefined2 *)&DAT_1048_8090);
    }
  }
  else {
    puVar1 = (undefined2 *)(*(int *)*(undefined4 *)&DAT_1048_80a0 + 0x58);
    (*(code *)*puVar1)();
  }
  return;
}


