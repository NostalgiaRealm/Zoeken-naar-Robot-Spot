
/* ==== FUN_1000_0808 @ 1000:0808 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0808(void)
 * body: 1000:0808-1000:082d
 */

undefined2 __stdcall16far FUN_1000_0808(void)

{
  undefined2 uVar1;
  undefined1 in_CF;
  
  uVar1 = DOS3CALL();
  if (!(bool)in_CF) {
    uVar1 = 0;
  }
  return uVar1;
}


