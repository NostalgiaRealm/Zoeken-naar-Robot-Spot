
/* ==== FUN_1000_13dc @ 1000:13dc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_13dc(void)
 * body: 1000:13dc-1000:1401
 */

undefined2 __stdcall16far FUN_1000_13dc(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


