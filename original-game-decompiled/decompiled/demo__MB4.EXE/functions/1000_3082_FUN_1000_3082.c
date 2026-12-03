
/* ==== FUN_1000_3082 @ 1000:3082 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3082(void)
 * body: 1000:3082-1000:30a7
 */

undefined2 __stdcall16far FUN_1000_3082(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


