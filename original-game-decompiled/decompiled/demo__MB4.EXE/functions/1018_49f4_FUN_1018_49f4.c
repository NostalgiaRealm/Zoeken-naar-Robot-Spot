
/* ==== FUN_1018_49f4 @ 1018:49f4 ==== 
 * signature: undefined __stdcall16far FUN_1018_49f4(int param_1, undefined2 param_2)
 * body: 1018:49f4-1018:4a6e;1018:4a70-1018:4a9f
 */

void __stdcall16far FUN_1018_49f4(int param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1018_4aa0(CONCAT22(param_2,param_1),2);
  FUN_1018_4aa0(CONCAT22(param_2,param_1),1);
  if (*(int *)(param_1 + 0x166) - *(int *)(param_1 + 0x164) == 1) {
    FUN_1018_c08e(CONCAT22(param_2,param_1),0x27);
    *(undefined2 *)(param_1 + 0x182) = 0x7f;
  }
  else {
    FUN_1018_bec2(CONCAT22(param_2,param_1),0x27);
    iVar1 = FUN_1018_4aa0(CONCAT22(param_2,param_1),0);
    *(int *)(param_1 + 0x182) = iVar1;
  }
  if (*(int *)(param_1 + 0x166) - *(int *)(param_1 + 0x164) == 2) {
    FUN_1018_c08e(CONCAT22(param_2,param_1),9);
  }
  else {
    FUN_1018_bec2(CONCAT22(param_2,param_1),9);
  }
  if (*(int *)(param_1 + 0x164) == 0) {
    FUN_1018_c08e(CONCAT22(param_2,param_1),8);
    return;
  }
  FUN_1018_bec2(CONCAT22(param_2,param_1),8);
  return;
}


