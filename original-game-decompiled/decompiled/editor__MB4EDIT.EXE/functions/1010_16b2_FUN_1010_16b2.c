
/* ==== FUN_1010_16b2 @ 1010:16b2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_16b2(undefined2 * param_1, undefined2 param_2)
 * body: 1010:16b2-1010:16e9
 */

undefined2 * __stdcall16far FUN_1010_16b2(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1000_7448(param_1,param_2);
  *param_1 = 0x17e2;
  param_1[1] = 0x1010;
  iVar1 = param_1[0x12];
  param_1[0x1a] = iVar1 * 3;
  param_1[0xf] = iVar1 * 3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


