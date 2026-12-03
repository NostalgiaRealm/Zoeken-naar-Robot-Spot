
/* ==== FUN_1020_7620 @ 1020:7620 ==== 
 * signature: undefined __stdcall16far FUN_1020_7620(int param_1, undefined2 param_2)
 * body: 1020:7620-1020:7649
 */

void __stdcall16far FUN_1020_7620(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  
  uVar3 = (uint)(*(int *)(param_1 + 0x9c) == 0);
  uVar2 = 1;
  puVar1 = FUN_1000_4d30(param_1,param_2);
  FUN_1010_4c90(puVar1,uVar2,uVar3);
  return;
}


