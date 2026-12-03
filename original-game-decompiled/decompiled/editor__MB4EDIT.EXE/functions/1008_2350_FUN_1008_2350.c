
/* ==== FUN_1008_2350 @ 1008:2350 ==== 
 * signature: undefined __stdcall16far FUN_1008_2350(undefined2 * param_1, undefined2 param_2)
 * body: 1008:2350-1008:23fa
 */

void __stdcall16far FUN_1008_2350(undefined2 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  
  *param_1 = 0xca62;
  param_1[1] = 0x1010;
  if (param_1[0xc] != 0) {
    unaff_CS = 0x1208;
    DESTROYMENU();
  }
  uVar1 = unaff_CS;
  if (param_1[0xd] != 0) {
    uVar1 = 0x1208;
    FREERESOURCE(unaff_CS);
  }
  uVar2 = uVar1;
  if (param_1[0xe] != 0) {
    uVar2 = 0x1208;
    DESTROYMENU(uVar1);
  }
  uVar1 = uVar2;
  if (param_1[0xf] != 0) {
    uVar1 = 0x1208;
    FREERESOURCE(uVar2);
  }
  uVar2 = uVar1;
  if (param_1[0x10] != 0) {
    uVar2 = 0x1208;
    DESTROYMENU(uVar1);
  }
  if (param_1[0x11] != 0) {
    FREERESOURCE(uVar2);
  }
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x1e));
  FUN_1000_49c2(param_1,param_2);
  return;
}


