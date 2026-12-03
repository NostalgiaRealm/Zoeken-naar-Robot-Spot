
/* ==== FUN_1008_169c @ 1008:169c ==== 
 * signature: bool __stdcall16far FUN_1008_169c(void)
 * body: 1008:169c-1008:16e2
 */

bool __stdcall16far FUN_1008_169c(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  while ((*(int *)&DAT_1010_0430 == 0 &&
         (iVar1 = PEEKMESSAGE(unaff_CS,0,0,0,0,local_14,unaff_SS), iVar1 != 0))) {
    unaff_CS = 0x1000;
    iVar1 = FUN_1000_43c4((undefined4 *)*(undefined2 *)&DAT_1010_049a,*(undefined2 *)&DAT_1010_049c)
    ;
    if (iVar1 == 0) {
      return false;
    }
  }
  return *(int *)&DAT_1010_0430 == 0;
}


