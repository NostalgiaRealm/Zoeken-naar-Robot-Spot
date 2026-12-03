
/* ==== FUN_1018_7376 @ 1018:7376 ==== 
 * signature: undefined __stdcall16far FUN_1018_7376(int param_1, undefined2 param_2)
 * body: 1018:7376-1018:73f0;1018:73f2-1018:7421
 */

void __stdcall16far FUN_1018_7376(int param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1018_7422(CONCAT22(param_2,param_1),2);
  FUN_1018_7422(CONCAT22(param_2,param_1),1);
  if (*(int *)(param_1 + 0x166) - *(int *)(param_1 + 0x164) == 1) {
    FUN_1018_ea10(CONCAT22(param_2,param_1),0x27);
    *(undefined2 *)(param_1 + 0x182) = 0x7f;
  }
  else {
    FUN_1018_e844(CONCAT22(param_2,param_1),0x27);
    iVar1 = FUN_1018_7422(CONCAT22(param_2,param_1),0);
    *(int *)(param_1 + 0x182) = iVar1;
  }
  if (*(int *)(param_1 + 0x166) - *(int *)(param_1 + 0x164) == 2) {
    FUN_1018_ea10(CONCAT22(param_2,param_1),9);
  }
  else {
    FUN_1018_e844(CONCAT22(param_2,param_1),9);
  }
  if (*(int *)(param_1 + 0x164) == 0) {
    FUN_1018_ea10(CONCAT22(param_2,param_1),8);
    return;
  }
  FUN_1018_e844(CONCAT22(param_2,param_1),8);
  return;
}


