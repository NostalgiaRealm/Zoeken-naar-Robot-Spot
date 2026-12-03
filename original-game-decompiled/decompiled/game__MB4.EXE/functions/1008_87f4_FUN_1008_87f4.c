
/* ==== FUN_1008_87f4 @ 1008:87f4 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_87f4(byte * param_1)
 * body: 1008:87f4-1008:87fc;1008:87fe-1008:8850
 */

undefined2 * __cdecl16far FUN_1008_87f4(byte *param_1)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  while (uVar2 = (undefined2)((ulong)param_1 >> 0x10),
        (*(byte *)((char)*param_1 + -0x7dfd) & 8) != 0) {
    param_1 = (byte *)CONCAT22(uVar2,(byte *)param_1 + 1);
  }
  FUN_1008_8770((char *)param_1);
  puVar1 = FUN_1008_c234((byte *)param_1,uVar2);
  DAT_1048_9996 = *(undefined2 *)(puVar1 + 8);
  DAT_1048_9998 = *(undefined2 *)(puVar1 + 10);
  DAT_1048_999a = *(undefined2 *)(puVar1 + 0xc);
  DAT_1048_999c = *(undefined2 *)(puVar1 + 0xe);
  return (undefined2 *)&DAT_1048_9996;
}


