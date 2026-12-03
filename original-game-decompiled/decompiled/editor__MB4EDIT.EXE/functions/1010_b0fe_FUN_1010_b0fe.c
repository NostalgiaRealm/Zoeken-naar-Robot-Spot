
/* ==== FUN_1010_b0fe @ 1010:b0fe ==== 
 * signature: bool __stdcall16far FUN_1010_b0fe(void)
 * body: 1010:b0fe-1010:b144
 */

bool __stdcall16far FUN_1010_b0fe(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  while ((*(int *)&DAT_1018_00f8 == 0 &&
         (iVar1 = PEEKMESSAGE(unaff_CS,0,0,0,0,local_14,unaff_SS), iVar1 != 0))) {
    unaff_CS = 0x1000;
    iVar1 = FUN_1000_5070((undefined4 *)*(undefined2 *)&DAT_1018_0512,*(undefined2 *)&DAT_1018_0514)
    ;
    if (iVar1 == 0) {
      return false;
    }
  }
  return *(int *)&DAT_1018_00f8 == 0;
}


