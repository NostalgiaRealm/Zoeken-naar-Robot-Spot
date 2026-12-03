
/* ==== FUN_1010_ba8a @ 1010:ba8a ==== 
 * signature: undefined2 __stdcall16far FUN_1010_ba8a(undefined4 * param_1, undefined2 param_2)
 * body: 1010:ba8a-1010:badb
 */

undefined2 __stdcall16far FUN_1010_ba8a(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  long lVar2;
  
  FUN_1010_bcac((undefined4 *)CONCAT22(param_2,param_1));
  uVar1 = GETDLGITEM(0x1010,0x75);
  lVar2 = FUN_1000_226c(uVar1);
  if (lVar2 != 0) {
    SENDMESSAGE(0x1000,0,0,200,0x415);
  }
  return 1;
}


