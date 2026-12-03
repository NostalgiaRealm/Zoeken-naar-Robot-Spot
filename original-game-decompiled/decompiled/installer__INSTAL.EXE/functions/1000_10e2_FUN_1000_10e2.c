
/* ==== FUN_1000_10e2 @ 1000:10e2 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_10e2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:10e2-1000:1119
 */

undefined4 __cdecl16near
FUN_1000_10e2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  LSTRCPY(unaff_CS,param_1,param_2,0xd32);
  DAT_1008_0dc4 = FUN_1000_5034((char *)0xd32);
  if (DAT_1008_0dc4 == 0) {
    return 0;
  }
  LSTRCPY(0x10b8,DAT_1008_0dc4,0x1008,param_3);
  return CONCAT22(param_4,param_3);
}


