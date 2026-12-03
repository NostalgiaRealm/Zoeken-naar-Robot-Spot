
/* ==== FUN_1008_3ae0 @ 1008:3ae0 ==== 
 * signature: uint __stdcall16far FUN_1008_3ae0(int param_1, undefined2 param_2)
 * body: 1008:3ae0-1008:3b0f
 */

uint __stdcall16far FUN_1008_3ae0(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_58c6(0x96ba,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


