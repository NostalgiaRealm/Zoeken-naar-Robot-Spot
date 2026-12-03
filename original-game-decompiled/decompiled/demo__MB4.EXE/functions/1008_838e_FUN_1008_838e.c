
/* ==== FUN_1008_838e @ 1008:838e ==== 
 * signature: int __cdecl16far FUN_1008_838e(void)
 * body: 1008:838e-1008:83a1
 */

int __cdecl16far FUN_1008_838e(void)

{
  int iVar1;
  
  if (DAT_1048_8086 < &stack0x0004) {
    iVar1 = -((int)DAT_1048_8086 - (int)&stack0x0004);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


