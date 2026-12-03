
/* ==== FUN_1000_a18a @ 1000:a18a ==== 
 * signature: undefined __stdcall16far FUN_1000_a18a(undefined4 * param_1, undefined2 param_2)
 * body: 1000:a18a-1000:a215
 */

void __stdcall16far FUN_1000_a18a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  
  if ((*(byte *)(param_1 + 0x16) & 1) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x90);
    (*(code *)*puVar1)();
  }
  if ((*(byte *)(param_1 + 0x16) & 2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x8c);
    (*(code *)*puVar1)();
  }
  if ((*(byte *)(param_1 + 0x16) & 8) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)();
    unaff_CS = 0x1208;
    UPDATEWINDOW();
  }
  if (*(int *)(param_1 + 0xf) != *(int *)((int)param_1 + 0x3e)) {
    SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(param_1 + 0xf),0x362);
  }
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


