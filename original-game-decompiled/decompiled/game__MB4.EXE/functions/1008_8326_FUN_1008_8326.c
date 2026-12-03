
/* ==== FUN_1008_8326 @ 1008:8326 ==== 
 * signature: int __cdecl16far FUN_1008_8326(void)
 * body: 1008:8326-1008:8339
 */

int __cdecl16far FUN_1008_8326(void)

{
  int iVar1;
  
  if (DAT_1048_80b6 < &stack0x0004) {
    iVar1 = -((int)DAT_1048_80b6 - (int)&stack0x0004);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


