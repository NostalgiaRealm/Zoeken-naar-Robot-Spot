
/* ==== FUN_1000_2cbc @ 1000:2cbc ==== 
 * signature: undefined __stdcall16far FUN_1000_2cbc(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, int param_12, int param_13)
 * body: 1000:2cbc-1000:2d03
 */

void __stdcall16far
FUN_1000_2cbc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,int param_12,int param_13)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_13 == 0 && param_12 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(param_12 + 4);
  }
  GRAYSTRING(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
             uVar1);
  return;
}


