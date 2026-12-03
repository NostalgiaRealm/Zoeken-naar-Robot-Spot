
/* ==== FUN_1000_1aba @ 1000:1aba ==== 
 * signature: undefined __stdcall16far FUN_1000_1aba(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:1aba-1000:1b1c
 */

void __stdcall16far
FUN_1000_1aba(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  int *piVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
  piVar2 = (int *)(*(code *)*puVar1)();
  if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
    DEFWINDOWPROC(unaff_CS,param_3,param_4,param_5,param_6);
  }
  else {
    CALLWINDOWPROC(unaff_CS,param_3,param_4,param_5,param_6,*(undefined2 *)(param_1 + 5),*piVar2);
  }
  return;
}


