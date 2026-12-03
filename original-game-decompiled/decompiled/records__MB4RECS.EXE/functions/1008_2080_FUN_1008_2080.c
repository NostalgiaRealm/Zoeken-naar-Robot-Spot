
/* ==== FUN_1008_2080 @ 1008:2080 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_2080(void)
 * body: 1008:2080-1008:20a4
 */

undefined2 __stdcall16far FUN_1008_2080(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  uVar1 = GETDLGITEM(unaff_CS,0xe900);
  uVar2 = FUN_1000_1572(uVar1);
  FUN_1008_2652((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  return 0;
}


