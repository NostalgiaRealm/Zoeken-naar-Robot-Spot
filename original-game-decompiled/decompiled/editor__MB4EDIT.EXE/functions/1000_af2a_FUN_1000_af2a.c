
/* ==== FUN_1000_af2a @ 1000:af2a ==== 
 * signature: undefined4 __stdcall16near FUN_1000_af2a(int param_1)
 * body: 1000:af2a-1000:af4b
 */

undefined4 FUN_1000_af2a(int param_1)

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


