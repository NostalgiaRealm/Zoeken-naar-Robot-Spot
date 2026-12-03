
/* ==== FUN_1000_3f84 @ 1000:3f84 ==== 
 * signature: uint __stdcall16far FUN_1000_3f84(int param_1, undefined2 param_2)
 * body: 1000:3f84-1000:3fb3
 */

uint __stdcall16far FUN_1000_3f84(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 != 0) {
    FUN_1000_58d8(0x8d86,uVar1);
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  return uVar1;
}


