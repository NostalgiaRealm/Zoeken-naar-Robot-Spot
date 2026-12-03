
/* ==== FUN_1010_60ac @ 1010:60ac ==== 
 * signature: undefined2 __stdcall16far FUN_1010_60ac(undefined4 * param_1, undefined2 param_2)
 * body: 1010:60ac-1010:6145
 */

undefined2 __stdcall16far FUN_1010_60ac(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_1018_d528((undefined4 *)CONCAT22(param_2,param_1));
  iVar1 = FUN_1000_c83c((undefined4 *)((int)param_1 + 0x4e),param_2);
  if (iVar1 != 0) {
    uVar2 = SETFOCUS(0x1000);
    FUN_1000_3f12(uVar2);
    SENDMESSAGE(0x1000,0,0,3,0x415);
    SENDMESSAGE(0x1590,0,0xffff,0,0x401);
  }
  iVar1 = FUN_1000_c83c((undefined4 *)((int)param_1 + 0x32),param_2);
  if (iVar1 != 0) {
    SENDMESSAGE(0x1000,0,0,3,0x415);
  }
  return 0;
}


