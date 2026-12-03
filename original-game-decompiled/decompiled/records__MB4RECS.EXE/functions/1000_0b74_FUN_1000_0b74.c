
/* ==== FUN_1000_0b74 @ 1000:0b74 ==== 
 * signature: undefined __stdcall16far FUN_1000_0b74(undefined4 param_1)
 * body: 1000:0b74-1000:0b9f
 */

void __stdcall16far FUN_1000_0b74(undefined4 param_1)

{
  uint uVar1;
  
  if (*(int *)((int)param_1 + 4) != -1) {
    uVar1 = FUN_1008_a4fc();
    if (uVar1 != 0) {
      FUN_1000_5888(uVar1,0);
    }
  }
  return;
}


