
/* ==== FUN_1010_e3a6 @ 1010:e3a6 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_e3a6(undefined4 * param_1, undefined2 param_2)
 * body: 1010:e3a6-1010:e3cc;1010:e3ce-1010:e3d9
 */

undefined4 __stdcall16far FUN_1010_e3a6(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x52) != 0) {
    uVar1 = SETFOCUS();
    uVar2 = FUN_1000_3f12(uVar1);
    return uVar2;
  }
  uVar2 = FUN_1000_3ecc(param_1,param_2);
  return uVar2;
}


