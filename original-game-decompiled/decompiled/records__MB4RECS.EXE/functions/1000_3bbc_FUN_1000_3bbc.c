
/* ==== FUN_1000_3bbc @ 1000:3bbc ==== 
 * signature: uint __stdcall16far FUN_1000_3bbc(int param_1, undefined2 param_2)
 * body: 1000:3bbc-1000:3beb
 */

uint __stdcall16far FUN_1000_3bbc(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    FUN_1000_304e(0x1560,uVar1);
  }
  *(undefined2 *)(param_1 + 4) = 0;
  return uVar1;
}


