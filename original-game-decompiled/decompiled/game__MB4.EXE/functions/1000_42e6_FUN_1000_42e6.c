
/* ==== FUN_1000_42e6 @ 1000:42e6 ==== 
 * signature: undefined __stdcall16far FUN_1000_42e6(undefined2 * param_1, int param_2)
 * body: 1000:42e6-1000:4349
 */

void __stdcall16far FUN_1000_42e6(undefined2 *param_1,int param_2)

{
  *param_1 = 0xb950;
  param_1[1] = 0x1020;
  if ((((param_1[10] != 0) && ((param_1 != (undefined2 *)0x8d34 || (param_2 != 0x1048)))) &&
      ((param_1 != (undefined2 *)0x8d50 || (param_2 != 0x1048)))) &&
     (((param_1 != (undefined2 *)0x8d6c || (param_2 != 0x1048)) &&
      ((param_1 != (undefined2 *)0x8d88 || (param_2 != 0x1048)))))) {
    FUN_1000_440c((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_6540(param_1,param_2);
  return;
}


