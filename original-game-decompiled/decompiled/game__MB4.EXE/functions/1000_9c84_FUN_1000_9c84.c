
/* ==== FUN_1000_9c84 @ 1000:9c84 ==== 
 * signature: undefined __stdcall16far FUN_1000_9c84(int param_1, undefined2 param_2)
 * body: 1000:9c84-1000:9cbc
 */

void __stdcall16far FUN_1000_9c84(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GLOBALADDATOM(unaff_CS,*(undefined2 *)(param_1 + 0x2c));
  *(undefined2 *)(param_1 + 0x8e) = uVar1;
  uVar1 = GLOBALADDATOM(0x1578,0x2d22);
  *(undefined2 *)(param_1 + 0x90) = uVar1;
  return;
}


