
/* ==== FUN_1000_2640 @ 1000:2640 ==== 
 * signature: undefined __stdcall16far FUN_1000_2640(undefined2 * param_1, int param_2)
 * body: 1000:2640-1000:26a3
 */

void __stdcall16far FUN_1000_2640(undefined2 *param_1,int param_2)

{
  *param_1 = 0xc10e;
  param_1[1] = 0x1010;
  if ((((param_1[10] != 0) && ((param_1 != (undefined2 *)0xc78 || (param_2 != 0x1018)))) &&
      ((param_1 != (undefined2 *)0xc94 || (param_2 != 0x1018)))) &&
     (((param_1 != (undefined2 *)0xcb0 || (param_2 != 0x1018)) &&
      ((param_1 != (undefined2 *)0xccc || (param_2 != 0x1018)))))) {
    FUN_1000_2766((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_49c2(param_1,param_2);
  return;
}


