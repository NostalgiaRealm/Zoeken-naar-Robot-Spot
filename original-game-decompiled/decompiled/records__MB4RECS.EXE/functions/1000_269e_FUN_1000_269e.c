
/* ==== FUN_1000_269e @ 1000:269e ==== 
 * signature: undefined __stdcall16far FUN_1000_269e(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:269e-1000:26eb
 */

void __stdcall16far
FUN_1000_269e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 != 0) {
    param_6 = 2;
  }
  GETSCROLLRANGE(unaff_CS,param_2,param_3,param_4,param_5,param_6);
  return;
}


