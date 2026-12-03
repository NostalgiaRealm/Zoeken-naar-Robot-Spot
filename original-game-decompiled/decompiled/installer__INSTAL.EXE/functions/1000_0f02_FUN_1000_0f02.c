
/* ==== FUN_1000_0f02 @ 1000:0f02 ==== 
 * signature: undefined __stdcall16far FUN_1000_0f02(char * param_1)
 * body: 1000:0f02-1000:0f6a
 */

void __stdcall16far FUN_1000_0f02(char *param_1)

{
  undefined2 unaff_CS;
  undefined1 *puVar1;
  undefined4 local_8;
  
  local_8 = (char *)0x0;
  while( true ) {
    if (*param_1 == '\0') break;
    local_8 = param_1;
    param_1 = (char *)ANSINEXT(unaff_CS,(char *)param_1);
    unaff_CS = 0x10b8;
  }
  if ((local_8._2_2_ != 0 || (char *)local_8 != (char *)0x0) && (*local_8 != '\\')) {
    *param_1 = '\\';
    puVar1 = (undefined1 *)ANSINEXT(unaff_CS,(char *)param_1);
    *puVar1 = 0;
  }
  return;
}


