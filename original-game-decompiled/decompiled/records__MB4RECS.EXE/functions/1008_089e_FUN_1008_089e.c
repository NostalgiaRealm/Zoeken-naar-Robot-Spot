
/* ==== FUN_1008_089e @ 1008:089e ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_089e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8)
 * body: 1008:089e-1008:08f4
 */

undefined2 * __stdcall16far
FUN_1008_089e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = SCALEVIEWPORTEXT(unaff_CS,param_3,param_4,param_5,param_6);
  FUN_1008_11a2(param_1,param_2,1);
  *param_7 = (int)uVar1;
  param_7[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_8,param_7);
}


