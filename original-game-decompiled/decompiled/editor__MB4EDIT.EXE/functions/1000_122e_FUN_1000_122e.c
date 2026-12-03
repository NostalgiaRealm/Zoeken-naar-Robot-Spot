
/* ==== FUN_1000_122e @ 1000:122e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_122e(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:122e-1000:1274
 */

undefined2 __stdcall16far
FUN_1000_122e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
  while( true ) {
    uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
    if (lVar2 == 0) {
      return 0;
    }
    if (lVar2 == CONCAT22(param_4,param_3)) break;
    lVar2 = CONCAT22(*(undefined2 *)((int)lVar2 + 0xe),*(undefined2 *)((int)lVar2 + 0xc));
  }
  return 1;
}


