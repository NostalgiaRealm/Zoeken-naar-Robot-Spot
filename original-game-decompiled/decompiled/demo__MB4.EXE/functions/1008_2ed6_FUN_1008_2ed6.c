
/* ==== FUN_1008_2ed6 @ 1008:2ed6 ==== 
 * signature: uint __stdcall16far FUN_1008_2ed6(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2ed6-1008:2f17
 */

uint __stdcall16far FUN_1008_2ed6(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 != 0) {
    unaff_CS = 0x1000;
    FUN_1000_58d8(0x9652,uVar1);
  }
  puVar2 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar2)(unaff_CS,param_1,param_2);
  *(undefined2 *)(param_1 + 1) = 0;
  return uVar1;
}


