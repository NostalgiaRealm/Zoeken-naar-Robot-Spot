
/* ==== FUN_1000_2084 @ 1000:2084 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_2084(int * param_1)
 * body: 1000:2084-1000:2112
 */

undefined2 __cdecl16near FUN_1000_2084(int *param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_94 [146];
  
  LSTRCPY(unaff_CS,DAT_1008_0e42,DAT_1008_0e44,local_94);
  FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
  LSTRCAT(0x10b8,0x954,0x1008,local_94);
  iVar1 = FUN_1000_2840(0,local_94,unaff_SS);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    LSTRCPY(0x10b8,DAT_1008_0e42,DAT_1008_0e44,local_94);
    FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
    LSTRCAT(0x10b8,0x95e,0x1008,local_94);
    iVar1 = FUN_1000_2840(0,local_94,unaff_SS);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


