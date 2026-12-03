
/* ==== FUN_1000_082e @ 1000:082e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_082e(void)
 * body: 1000:082e-1000:084e
 */

undefined2 __stdcall16far FUN_1000_082e(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


