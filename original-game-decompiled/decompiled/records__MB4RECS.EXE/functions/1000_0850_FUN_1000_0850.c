
/* ==== FUN_1000_0850 @ 1000:0850 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0850(void)
 * body: 1000:0850-1000:087e
 */

undefined2 __stdcall16far FUN_1000_0850(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


