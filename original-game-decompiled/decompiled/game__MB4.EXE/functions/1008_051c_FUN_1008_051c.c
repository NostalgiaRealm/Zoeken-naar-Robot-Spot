
/* ==== FUN_1008_051c @ 1008:051c ==== 
 * signature: undefined4 __stdcall16near FUN_1008_051c(int param_1)
 * body: 1008:051c-1008:053d
 */

undefined4 FUN_1008_051c(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
    param_1 = -1;
    iVar1 = -1;
  }
  else {
    iVar1 = (param_1 >> 0xf) + 4;
  }
  return CONCAT22(iVar1,param_1);
}


