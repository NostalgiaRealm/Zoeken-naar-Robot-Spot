
/* ==== FUN_1018_d2a6 @ 1018:d2a6 ==== 
 * signature: undefined4 __stdcall16far FUN_1018_d2a6(int param_1, undefined2 param_2)
 * body: 1018:d2a6-1018:d324
 */

undefined4 __stdcall16far FUN_1018_d2a6(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  FUN_1000_367a((undefined2 *)(param_1 + 0x24),param_2);
  FUN_1000_367a((undefined2 *)(param_1 + 0x2c),param_2);
  FUN_1000_367a((undefined2 *)(param_1 + 0x34),param_2);
  FUN_1000_367a((undefined2 *)(param_1 + 0x3c),param_2);
  FUN_1000_367a((undefined2 *)(param_1 + 0x44),param_2);
  iVar2 = 10;
  puVar1 = (undefined2 *)(param_1 + 0x92);
  do {
    FUN_1000_367a(puVar1,param_2);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT22(param_2,param_1);
}


