
/* ==== FUN_1000_63f8 @ 1000:63f8 ==== 
 * signature: uint __stdcall16far FUN_1000_63f8(int param_1, undefined2 param_2)
 * body: 1000:63f8-1000:6427
 */

uint __stdcall16far FUN_1000_63f8(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_58c6(0x96f4,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


