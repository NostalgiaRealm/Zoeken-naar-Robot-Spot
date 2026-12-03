
/* ==== FUN_1008_83a2 @ 1008:83a2 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_83a2(undefined4 param_1)
 * body: 1008:83a2-1008:83c2
 */

undefined2 * __cdecl16far FUN_1008_83a2(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return (undefined2 *)&DAT_1048_1048;
}


