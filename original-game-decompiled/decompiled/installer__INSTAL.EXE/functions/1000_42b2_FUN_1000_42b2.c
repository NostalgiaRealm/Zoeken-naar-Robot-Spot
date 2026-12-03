
/* ==== FUN_1000_42b2 @ 1000:42b2 ==== 
 * signature: byte * __cdecl16near FUN_1000_42b2(byte * param_1, uint param_2, undefined4 param_3)
 * body: 1000:42b2-1000:4300
 */

byte * __cdecl16near FUN_1000_42b2(byte *param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined2 uVar2;
  uint local_8;
  
  pbVar1 = param_1;
  if (param_2 == 0) {
    param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
    param_2 = (uint)*pbVar1;
  }
  for (local_8 = 0; uVar2 = (undefined2)((ulong)param_3 >> 0x10), local_8 < param_2;
      local_8 = local_8 + 1) {
    *(byte *)((int)param_3 + local_8) = ((byte *)param_1)[local_8];
  }
  *(undefined1 *)((int)param_3 + param_2) = 0;
  return (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + param_2);
}


