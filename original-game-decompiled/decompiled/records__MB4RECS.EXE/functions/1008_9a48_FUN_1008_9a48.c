
/* ==== FUN_1008_9a48 @ 1008:9a48 ==== 
 * signature: int __cdecl16far FUN_1008_9a48(void)
 * body: 1008:9a48-1008:9a5b
 */

int __cdecl16far FUN_1008_9a48(void)

{
  int iVar1;
  
  if (DAT_1010_04b0 < &stack0x0004) {
    iVar1 = -((int)DAT_1010_04b0 - (int)&stack0x0004);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


