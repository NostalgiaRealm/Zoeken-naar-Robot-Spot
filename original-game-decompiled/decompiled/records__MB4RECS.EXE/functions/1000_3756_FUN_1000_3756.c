
/* ==== FUN_1000_3756 @ 1000:3756 ==== 
 * signature: undefined __stdcall16far FUN_1000_3756(undefined4 * param_1, undefined2 param_2)
 * body: 1000:3756-1000:377e
 */

void __stdcall16far FUN_1000_3756(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000_2abc(param_1,param_2,1);
  if (iVar1 != 0) {
    ENDDIALOG(0x1000,1);
  }
  return;
}


