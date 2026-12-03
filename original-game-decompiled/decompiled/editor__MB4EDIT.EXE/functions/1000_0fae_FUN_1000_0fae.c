
/* ==== FUN_1000_0fae @ 1000:0fae ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_0fae(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 * param_12, undefined2 param_13)
 * body: 1000:0fae-1000:0fee
 */

undefined2 * __stdcall16far
FUN_1000_0fae(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 *param_12,
             undefined2 param_13)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  uVar1 = TABBEDTEXTOUT(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                        param_11);
  *param_12 = (int)uVar1;
  param_12[1] = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)CONCAT22(param_13,param_12);
}


