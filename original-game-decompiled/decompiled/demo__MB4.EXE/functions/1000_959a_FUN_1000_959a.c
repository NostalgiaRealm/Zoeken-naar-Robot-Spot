
/* ==== FUN_1000_959a @ 1000:959a ==== 
 * signature: undefined __stdcall16far FUN_1000_959a(int param_1)
 * body: 1000:959a-1000:9609
 */

void __stdcall16far FUN_1000_959a(int param_1)

{
  FUN_1000_971a(*(int *)(param_1 + 0xe));
  FUN_1000_971a(*(int *)(param_1 + 0x10));
  FUN_1000_971a(*(int *)(param_1 + 0x14));
  FUN_1000_971a(*(int *)(param_1 + 0x16));
  FUN_1000_971a(*(int *)(param_1 + 0x12));
  FUN_1000_971a(DAT_1048_8080);
  FUN_1000_971a(*(int *)(param_1 + 0x1a));
  FUN_1000_971a(*(int *)(param_1 + 0x18));
  FUN_1000_971a(*(int *)(param_1 + 0x1c));
  FUN_1000_971a(*(int *)(param_1 + 0x38));
  FUN_1000_971a(*(int *)(param_1 + 0x3a));
  if (*(int *)(param_1 + 0x3e) != 0 || *(int *)(param_1 + 0x3c) != 0) {
    (*(code *)*(undefined2 *)(param_1 + 0x3c))(0x1000);
  }
  return;
}


