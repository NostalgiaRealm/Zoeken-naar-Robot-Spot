
/* ==== FUN_1008_604c @ 1008:604c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_604c(undefined4 param_1)
 * body: 1008:604c-1008:605d
 */

undefined4 __stdcall16far FUN_1008_604c(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),*(undefined2 *)((int)param_1 + 0x2c));
}


