
/* ==== FUN_1010_9372 @ 1010:9372 ==== 
 * signature: int __stdcall16far FUN_1010_9372(undefined2 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1010:9372-1010:93a8
 */

int __stdcall16far FUN_1010_9372(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4;
  if (param_3 < param_4) {
    iVar1 = param_3;
  }
  while( true ) {
    if (iVar1 < 2) {
      return 1;
    }
    if ((param_4 % iVar1 == 0) && (param_3 % iVar1 == 0)) break;
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}


