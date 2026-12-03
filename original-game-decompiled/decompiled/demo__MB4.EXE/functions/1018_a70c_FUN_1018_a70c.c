
/* ==== FUN_1018_a70c @ 1018:a70c ==== 
 * signature: undefined4 __stdcall16far FUN_1018_a70c(undefined4 * param_1, undefined2 param_2)
 * body: 1018:a70c-1018:a73d
 */

undefined4 __stdcall16far FUN_1018_a70c(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x21) != 0) {
    uVar1 = SETFOCUS();
    uVar2 = FUN_1000_3f12(uVar1);
    return uVar2;
  }
  uVar2 = FUN_1000_3ecc(param_1,param_2);
  return uVar2;
}


