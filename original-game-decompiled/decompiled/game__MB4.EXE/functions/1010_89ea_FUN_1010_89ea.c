
/* ==== FUN_1010_89ea @ 1010:89ea ==== 
 * signature: undefined2 __stdcall16far FUN_1010_89ea(undefined4 * param_1, undefined2 param_2)
 * body: 1010:89ea-1010:8a83
 */

undefined2 __stdcall16far FUN_1010_89ea(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_1020_0eaa((undefined4 *)CONCAT22(param_2,param_1));
  iVar1 = FUN_1000_c552((undefined4 *)((int)param_1 + 0x4e),param_2);
  if (iVar1 != 0) {
    uVar2 = SETFOCUS(0x1000);
    FUN_1000_3f12(uVar2);
    SENDMESSAGE(0x1000,0,0,3,0x415);
    SENDMESSAGE(0x1578,0,0xffff,0,0x401);
  }
  iVar1 = FUN_1000_c552((undefined4 *)((int)param_1 + 0x32),param_2);
  if (iVar1 != 0) {
    SENDMESSAGE(0x1000,0,0,3,0x415);
  }
  return 0;
}


