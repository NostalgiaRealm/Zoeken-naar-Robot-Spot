
/* ==== FUN_1010_01b4 @ 1010:01b4 ==== 
 * signature: undefined __stdcall16far FUN_1010_01b4(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:01b4-1010:01d5
 */

void __stdcall16far
FUN_1010_01b4(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *param_3;
  GLOBALUNLOCK();
  FREERESOURCE(0x1590,*param_3,uVar1);
  return;
}


