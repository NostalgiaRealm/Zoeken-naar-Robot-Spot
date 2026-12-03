
/* ==== FUN_1000_2208 @ 1000:2208 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_2208(void)
 * body: 1000:2208-1000:2225
 */

undefined2 __cdecl16far FUN_1000_2208(void)

{
  undefined4 uVar1;
  
  uVar1 = GETMESSAGETIME();
  DAT_1018_0cf4 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1018_0cf2 = (undefined2)uVar1;
  uVar1 = GETMESSAGEPOS(0x1208);
  DAT_1018_0cf6 = (int)uVar1;
  DAT_1018_0cf8 = (int)((ulong)uVar1 >> 0x10);
  return 0xce8;
}


