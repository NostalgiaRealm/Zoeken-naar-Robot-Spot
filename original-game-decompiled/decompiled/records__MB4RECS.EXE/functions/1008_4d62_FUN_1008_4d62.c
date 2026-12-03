
/* ==== FUN_1008_4d62 @ 1008:4d62 ==== 
 * signature: uint __stdcall16far FUN_1008_4d62(int param_1, undefined2 param_2)
 * body: 1008:4d62-1008:4d91
 */

uint __stdcall16far FUN_1008_4d62(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_304e(0x1526,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


