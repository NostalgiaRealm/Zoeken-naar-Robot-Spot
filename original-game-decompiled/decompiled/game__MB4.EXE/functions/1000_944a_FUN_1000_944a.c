
/* ==== FUN_1000_944a @ 1000:944a ==== 
 * signature: undefined __stdcall16far FUN_1000_944a(int param_1)
 * body: 1000:944a-1000:94a1
 */

void __stdcall16far FUN_1000_944a(int param_1)

{
  FUN_1000_9552(*(int *)(param_1 + 0xe));
  FUN_1000_9552(*(int *)(param_1 + 0x10));
  FUN_1000_9552(*(int *)(param_1 + 0x14));
  FUN_1000_9552(*(int *)(param_1 + 0x16));
  FUN_1000_9552(*(int *)(param_1 + 0x12));
  FUN_1000_9552(DAT_1048_80b0);
  FUN_1000_9552(*(int *)(param_1 + 0x32));
  FUN_1000_9552(*(int *)(param_1 + 0x34));
  if (*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x36) != 0) {
    (*(code *)*(undefined2 *)(param_1 + 0x36))(0x1000);
  }
  return;
}


