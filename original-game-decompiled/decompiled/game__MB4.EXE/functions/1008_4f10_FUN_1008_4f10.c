
/* ==== FUN_1008_4f10 @ 1008:4f10 ==== 
 * signature: undefined __stdcall16far FUN_1008_4f10(undefined2 * param_1, undefined2 param_2)
 * body: 1008:4f10-1008:4fba
 */

void __stdcall16far FUN_1008_4f10(undefined2 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  
  *param_1 = 0xc22c;
  param_1[1] = 0x1020;
  if (param_1[0xc] != 0) {
    unaff_CS = 0x1578;
    DESTROYMENU();
  }
  uVar1 = unaff_CS;
  if (param_1[0xd] != 0) {
    uVar1 = 0x1578;
    FREERESOURCE(unaff_CS);
  }
  uVar2 = uVar1;
  if (param_1[0xe] != 0) {
    uVar2 = 0x1578;
    DESTROYMENU(uVar1);
  }
  uVar1 = uVar2;
  if (param_1[0xf] != 0) {
    uVar1 = 0x1578;
    FREERESOURCE(uVar2);
  }
  uVar2 = uVar1;
  if (param_1[0x10] != 0) {
    uVar2 = 0x1578;
    DESTROYMENU(uVar1);
  }
  if (param_1[0x11] != 0) {
    FREERESOURCE(uVar2);
  }
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x1e));
  FUN_1000_6540(param_1,param_2);
  return;
}


