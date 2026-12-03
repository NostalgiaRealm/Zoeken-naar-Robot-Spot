
/* ==== FUN_1000_3c34 @ 1000:3c34 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3c34(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:3c34-1000:3c7b
 */

undefined2 * __stdcall16far
FUN_1000_3c34(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_1000_8276(param_1,0x1018,10);
  FUN_1000_8276(param_1 + 0xb,0x1018,4);
  FUN_1000_82be((int)(param_1 + 0xb),0x1018,7);
  param_1[0x16] = param_4;
  param_1[0x17] = param_5;
  param_1[0x18] = param_3;
  param_1[0x19] = param_2;
  return param_1;
}


