
/* ==== FUN_1000_285e @ 1000:285e ==== 
 * signature: int __stdcall16far FUN_1000_285e(char * param_1)
 * body: 1000:285e-1000:28d1
 */

int __stdcall16far FUN_1000_285e(char *param_1)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_8e [136];
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (local_6 = OPENFILE(unaff_CS,0x20,local_8e,unaff_SS,(char *)param_1), local_6 != -1)) {
    iVar1 = FUN_1000_28d2();
    if (iVar1 != 0) {
      iVar1 = FUN_1000_294c(iVar1);
      _LCLOSE(0x10b8,local_6,param_1._2_2_);
      return iVar1;
    }
    _LCLOSE(0x10b8,local_6,param_1._2_2_);
  }
  return 0;
}


