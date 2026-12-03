
/* ==== FUN_1008_40c8 @ 1008:40c8 ==== 
 * signature: uint __stdcall16far FUN_1008_40c8(undefined4 * param_1, undefined2 param_2)
 * body: 1008:40c8-1008:4109
 */

uint __stdcall16far FUN_1008_40c8(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 != 0) {
    unaff_CS = 0x1000;
    FUN_1000_304e(0x14ee,uVar1);
  }
  puVar2 = (undefined2 *)((int)*param_1 + 0x1c);
  (*(code *)*puVar2)(unaff_CS,param_1,param_2);
  *(undefined2 *)(param_1 + 1) = 0;
  return uVar1;
}


