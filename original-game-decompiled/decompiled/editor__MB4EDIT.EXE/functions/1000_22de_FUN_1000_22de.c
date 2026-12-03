
/* ==== FUN_1000_22de @ 1000:22de ==== 
 * signature: uint __stdcall16far FUN_1000_22de(int param_1, undefined2 param_2)
 * body: 1000:22de-1000:230d
 */

uint __stdcall16far FUN_1000_22de(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 != 0) {
    FUN_1000_3d48(0xcfa,uVar1);
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  return uVar1;
}


