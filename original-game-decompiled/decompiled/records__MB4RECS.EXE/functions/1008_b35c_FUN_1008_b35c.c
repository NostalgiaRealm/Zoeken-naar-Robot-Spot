
/* ==== FUN_1008_b35c @ 1008:b35c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_b35c(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:b35c-1008:b393
 */

undefined4 __stdcall16far FUN_1008_b35c(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 == 0) {
    if (param_3 == 0) {
      iVar1 = param_1 + 0xbe;
    }
    else {
      iVar1 = param_1 + 0xca;
    }
  }
  else if (param_3 == 0) {
    iVar1 = param_1 + 0xb8;
  }
  else {
    iVar1 = param_1 + 0xc4;
  }
  return CONCAT22(param_2,iVar1);
}


