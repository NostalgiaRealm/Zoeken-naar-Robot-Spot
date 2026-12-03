
/* ==== FUN_1000_4148 @ 1000:4148 ==== 
 * signature: undefined __stdcall16far FUN_1000_4148(undefined4 * param_1, undefined2 param_2)
 * body: 1000:4148-1000:41b4
 */

void __stdcall16far FUN_1000_4148(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  (*(code *)*puVar1)();
  if ((*(int *)((int)param_1 + 10) != 0 || *(int *)(param_1 + 2) != 0) &&
     (*(int *)((int)param_1 + 0xe) == 0 && *(int *)(param_1 + 3) == 0)) {
    if (DAT_1010_15ca == 0) {
      unaff_CS = 0x1000;
      FUN_1000_6b3a();
    }
    if (DAT_1010_15ca != 0) {
      SETMENUITEMBITMAPS(unaff_CS,DAT_1010_15ca,0,0x400,*(undefined2 *)((int)param_1 + 6));
    }
  }
  return;
}


