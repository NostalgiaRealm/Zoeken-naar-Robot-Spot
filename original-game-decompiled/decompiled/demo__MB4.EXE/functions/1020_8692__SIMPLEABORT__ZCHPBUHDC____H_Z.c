
/* ==== ?SIMPLEABORT@@ZCHPBUHDC__@@H@Z @ 1020:8692 ==== 
 * signature: bool __stdcall16far ?SIMPLEABORT@@ZCHPBUHDC__@@H@Z(void)
 * body: 1020:8692-1020:86db
 */

bool __stdcall16far _SIMPLEABORT__ZCHPBUHDC____H_Z(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  while (*(int *)&DAT_1048_7c7a == 0) {
    iVar1 = PEEKMESSAGE(unaff_CS,0,0,0,0,local_14,unaff_SS);
    if (iVar1 == 0) break;
    unaff_CS = 0x1000;
    iVar1 = FUN_1000_6c12((undefined4 *)*(undefined2 *)&DAT_1048_8070,*(undefined2 *)&DAT_1048_8072)
    ;
    if (iVar1 == 0) {
      return false;
    }
  }
  return *(int *)&DAT_1048_7c7a == 0;
}


