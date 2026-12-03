
/* ==== FUN_1000_30ca @ 1000:30ca ==== 
 * signature: undefined2 __stdcall16far FUN_1000_30ca(void)
 * body: 1000:30ca-1000:30f8
 */

undefined2 __stdcall16far FUN_1000_30ca(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


