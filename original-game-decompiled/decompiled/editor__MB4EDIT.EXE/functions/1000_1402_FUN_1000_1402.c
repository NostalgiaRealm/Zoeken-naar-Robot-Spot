
/* ==== FUN_1000_1402 @ 1000:1402 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1402(void)
 * body: 1000:1402-1000:1422
 */

undefined2 __stdcall16far FUN_1000_1402(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


