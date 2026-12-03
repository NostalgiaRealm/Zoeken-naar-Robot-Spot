
/* ==== FUN_1000_0dac @ 1000:0dac ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0dac(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:0dac-1000:0e72
 */

undefined2 __cdecl16near FUN_1000_0dac(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_304 [146];
  undefined1 local_272 [244];
  undefined1 local_17e [300];
  undefined1 local_52 [80];
  
  FUN_1000_04c2(0x50,local_52,unaff_SS,2000);
  FUN_1000_04c2(0xf4,local_272,unaff_SS,param_1);
  LSTRCPY(unaff_CS,local_272,unaff_SS,local_17e);
  if (param_1 == 0x80d) {
    LSTRCPY(0x10b8,param_2,param_3,local_304);
    if (DAT_1008_0e92 == 0) {
      LSTRCAT(0x10b8,0xf5,0x1008,local_304);
      LSTRCAT(0x10b8,0xf7,0x1008,local_304);
    }
  }
  else {
    if ((param_1 + -0x80d < 1) || (SBORROW2(param_1 + -0x80d,1))) {
      return 0;
    }
    if (param_1 == 0x811 || param_1 + -0x80e < 3) goto LAB_1000_0e54;
    if (param_1 != 0x812) {
      return 0;
    }
  }
  _WSPRINTF(0x10b8,local_17e);
LAB_1000_0e54:
  DAT_1008_0e68 = 1;
  MESSAGEBOX(0x10b8,0x10,local_52,unaff_SS,local_17e,unaff_SS);
  return 1;
}


