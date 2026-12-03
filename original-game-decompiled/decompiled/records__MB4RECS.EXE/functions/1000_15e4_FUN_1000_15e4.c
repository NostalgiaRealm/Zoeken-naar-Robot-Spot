
/* ==== FUN_1000_15e4 @ 1000:15e4 ==== 
 * signature: uint __stdcall16far FUN_1000_15e4(int param_1, undefined2 param_2)
 * body: 1000:15e4-1000:1613
 */

uint __stdcall16far FUN_1000_15e4(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 != 0) {
    FUN_1000_304e(0xc3e,uVar1);
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  return uVar1;
}


