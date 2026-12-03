
/* ==== FUN_1008_bede @ 1008:bede ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_bede(undefined2 * param_1, undefined2 param_2)
 * body: 1008:bede-1008:bf15
 */

undefined2 * __stdcall16far FUN_1008_bede(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_1000_6668(param_1,param_2);
  *param_1 = 0xc3c6;
  param_1[1] = 0x1008;
  iVar1 = param_1[0x12];
  param_1[0x1a] = iVar1 * 3;
  param_1[0xf] = iVar1 * 3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


