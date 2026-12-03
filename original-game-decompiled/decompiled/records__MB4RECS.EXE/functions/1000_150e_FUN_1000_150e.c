
/* ==== FUN_1000_150e @ 1000:150e ==== 
 * signature: undefined2 __cdecl16far FUN_1000_150e(void)
 * body: 1000:150e-1000:152b
 */

undefined2 __cdecl16far FUN_1000_150e(void)

{
  undefined4 uVar1;
  
  uVar1 = GETMESSAGETIME();
  DAT_1010_0c38 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1010_0c36 = (undefined2)uVar1;
  uVar1 = GETMESSAGEPOS(0x1190);
  DAT_1010_0c3a = (int)uVar1;
  DAT_1010_0c3c = (int)((ulong)uVar1 >> 0x10);
  return 0xc2c;
}


