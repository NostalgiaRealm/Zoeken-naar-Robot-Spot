
/* ==== FUN_1000_3eae @ 1000:3eae ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_3eae(void)
 * body: 1000:3eae-1000:3ecb
 */

undefined2 * __cdecl16far FUN_1000_3eae(void)

{
  undefined4 uVar1;
  
  uVar1 = GETMESSAGETIME();
  DAT_1048_8db0 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1048_8dae = (undefined2)uVar1;
  uVar1 = GETMESSAGEPOS(0x1578);
  DAT_1048_8db2 = (int)uVar1;
  DAT_1048_8db4 = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)&DAT_1048_8da4;
}


