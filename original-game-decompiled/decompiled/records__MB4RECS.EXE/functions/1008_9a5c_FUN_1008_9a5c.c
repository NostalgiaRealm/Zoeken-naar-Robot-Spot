
/* ==== FUN_1008_9a5c @ 1008:9a5c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_9a5c(undefined4 param_1)
 * body: 1008:9a5c-1008:9a7c
 */

undefined2 __cdecl16far FUN_1008_9a5c(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x1010;
}


