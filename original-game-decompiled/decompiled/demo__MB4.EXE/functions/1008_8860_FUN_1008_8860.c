
/* ==== FUN_1008_8860 @ 1008:8860 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_8860(byte * param_1)
 * body: 1008:8860-1008:8868;1008:886a-1008:88bc
 */

undefined2 * __cdecl16far FUN_1008_8860(byte *param_1)

{
  undefined1 *puVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
  while (uVar2 = (undefined2)((ulong)param_1 >> 0x10),
        (*(byte *)((char)*param_1 + -0x7e2d) & 8) != 0) {
    param_1 = (byte *)CONCAT22(uVar2,(byte *)param_1 + 1);
  }
  FUN_1008_87d8((char *)param_1);
  puVar1 = FUN_1008_c368((byte *)param_1,uVar2);
  DAT_1048_9966 = *(undefined2 *)(puVar1 + 8);
  DAT_1048_9968 = *(undefined2 *)(puVar1 + 10);
  DAT_1048_996a = *(undefined2 *)(puVar1 + 0xc);
  DAT_1048_996c = *(undefined2 *)(puVar1 + 0xe);
  return (undefined2 *)&DAT_1048_9966;
}


