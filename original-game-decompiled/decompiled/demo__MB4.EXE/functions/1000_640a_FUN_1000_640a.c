
/* ==== FUN_1000_640a @ 1000:640a ==== 
 * signature: uint __stdcall16far FUN_1000_640a(int param_1, undefined2 param_2)
 * body: 1000:640a-1000:6439
 */

uint __stdcall16far FUN_1000_640a(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_58d8(0x96c4,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


