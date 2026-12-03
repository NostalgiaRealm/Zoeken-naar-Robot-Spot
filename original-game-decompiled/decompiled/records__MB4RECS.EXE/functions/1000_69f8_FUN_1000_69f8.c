
/* ==== FUN_1000_69f8 @ 1000:69f8 ==== 
 * signature: undefined __stdcall16far FUN_1000_69f8(int param_1)
 * body: 1000:69f8-1000:6a4f
 */

void __stdcall16far FUN_1000_69f8(int param_1)

{
  FUN_1000_6b00(*(int *)(param_1 + 0xe));
  FUN_1000_6b00(*(int *)(param_1 + 0x10));
  FUN_1000_6b00(*(int *)(param_1 + 0x14));
  FUN_1000_6b00(*(int *)(param_1 + 0x16));
  FUN_1000_6b00(*(int *)(param_1 + 0x12));
  FUN_1000_6b00(DAT_1010_04aa);
  FUN_1000_6b00(*(int *)(param_1 + 0x32));
  FUN_1000_6b00(*(int *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x36) != 0) {
    (*(code *)*(undefined2 *)(param_1 + 0x36))(0x1000);
  }
  return;
}


