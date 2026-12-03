
/* ==== FUN_1000_1946 @ 1000:1946 ==== 
 * signature: undefined __stdcall16far FUN_1000_1946(undefined2 * param_1, int param_2)
 * body: 1000:1946-1000:19a9
 */

void __stdcall16far FUN_1000_1946(undefined2 *param_1,int param_2)

{
  *param_1 = 0xdde2;
  param_1[1] = 0x1008;
  if ((((param_1[10] != 0) && ((param_1 != (undefined2 *)0xbbc || (param_2 != 0x1010)))) &&
      ((param_1 != (undefined2 *)0xbd8 || (param_2 != 0x1010)))) &&
     (((param_1 != (undefined2 *)0xbf4 || (param_2 != 0x1010)) &&
      ((param_1 != (undefined2 *)0xc10 || (param_2 != 0x1010)))))) {
    FUN_1000_1a6c((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_3d04(param_1,param_2);
  return;
}


