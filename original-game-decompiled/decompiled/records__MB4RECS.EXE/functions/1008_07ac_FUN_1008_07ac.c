
/* ==== FUN_1008_07ac @ 1008:07ac ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_07ac(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6)
 * body: 1008:07ac-1008:07fa
 */

undefined2 * __stdcall16far
FUN_1008_07ac(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = SETVIEWPORTORG(unaff_CS,param_3,param_4);
  FUN_1008_133c(CONCAT22(param_2,param_1));
  *param_5 = (int)uVar1;
  param_5[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_6,param_5);
}


