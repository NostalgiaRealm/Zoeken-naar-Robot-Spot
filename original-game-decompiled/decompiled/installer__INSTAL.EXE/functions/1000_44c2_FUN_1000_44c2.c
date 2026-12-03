
/* ==== FUN_1000_44c2 @ 1000:44c2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_44c2(void)
 * body: 1000:44c2-1000:44f4
 */

undefined2 __stdcall16far FUN_1000_44c2(void)

{
  undefined2 uVar1;
  
  if (DAT_1008_09e2 == 0 && DAT_1008_09e0 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(DAT_1008_09e0 + 0x91);
  }
  return uVar1;
}


