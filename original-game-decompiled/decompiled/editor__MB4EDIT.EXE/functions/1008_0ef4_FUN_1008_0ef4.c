
/* ==== FUN_1008_0ef4 @ 1008:0ef4 ==== 
 * signature: uint __stdcall16far FUN_1008_0ef4(int param_1, undefined2 param_2)
 * body: 1008:0ef4-1008:0f23
 */

uint __stdcall16far FUN_1008_0ef4(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_3d48(0x15fe,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


