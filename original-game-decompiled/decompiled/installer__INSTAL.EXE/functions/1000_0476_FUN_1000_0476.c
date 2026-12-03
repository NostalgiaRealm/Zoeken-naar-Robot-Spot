
/* ==== FUN_1000_0476 @ 1000:0476 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0476(void)
 * body: 1000:0476-1000:04c0
 */

undefined2 __cdecl16near FUN_1000_0476(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_94 [146];
  
  LSTRCPY(unaff_CS,DAT_1008_0e8a,DAT_1008_0e8c,local_94);
  FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
  LSTRCAT(0x10b8,0x65,0x1008,local_94);
  FUN_1000_3562(local_94,unaff_SS,1,0,DAT_1008_0e6e,0);
  return 1;
}


