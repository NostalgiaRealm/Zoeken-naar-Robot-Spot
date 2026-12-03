
/* ==== FUN_1000_30a8 @ 1000:30a8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_30a8(void)
 * body: 1000:30a8-1000:30c8
 */

undefined2 __stdcall16far FUN_1000_30a8(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


