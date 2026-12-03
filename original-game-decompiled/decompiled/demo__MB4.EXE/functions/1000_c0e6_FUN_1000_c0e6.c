
/* ==== FUN_1000_c0e6 @ 1000:c0e6 ==== 
 * signature: undefined __stdcall16far FUN_1000_c0e6(undefined4 * param_1, undefined2 param_2)
 * body: 1000:c0e6-1000:c171
 */

void __stdcall16far FUN_1000_c0e6(undefined4 *param_1,undefined2 param_2)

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
    unaff_CS = 0x1590;
    UPDATEWINDOW();
  }
  if (*(int *)(param_1 + 0xf) != *(int *)((int)param_1 + 0x3e)) {
    SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(param_1 + 0xf),0x362);
  }
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


