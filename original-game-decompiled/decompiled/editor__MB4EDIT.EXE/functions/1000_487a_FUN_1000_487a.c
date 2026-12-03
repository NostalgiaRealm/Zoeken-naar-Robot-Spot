
/* ==== FUN_1000_487a @ 1000:487a ==== 
 * signature: uint __stdcall16far FUN_1000_487a(int param_1, undefined2 param_2)
 * body: 1000:487a-1000:48a9
 */

uint __stdcall16far FUN_1000_487a(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_3d48(0x1638,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


