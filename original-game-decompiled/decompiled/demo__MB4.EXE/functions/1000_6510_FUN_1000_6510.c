
/* ==== FUN_1000_6510 @ 1000:6510 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6510(undefined2 * param_1, undefined2 param_2)
 * body: 1000:6510-1000:6551
 */

undefined2 * __stdcall16far FUN_1000_6510(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = (undefined2 *)&DAT_1048_996c;
  param_1[1] = 0x1020;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


