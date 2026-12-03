
/* ==== FUN_1000_076c @ 1000:076c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_076c(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 1000:076c-1000:0792
 */

undefined2 __stdcall16far FUN_1000_076c(undefined2 param_1,int param_2,undefined2 param_3)

{
  *(undefined2 *)(param_2 + 0x10) = DAT_1010_00e2;
  *(undefined2 *)(param_2 + 0x12) = DAT_1010_00e4;
  DAT_1010_00e2 = param_2;
  DAT_1010_00e4 = param_3;
  return param_1;
}


