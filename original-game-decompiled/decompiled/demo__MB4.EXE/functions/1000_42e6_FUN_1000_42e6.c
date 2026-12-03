
/* ==== FUN_1000_42e6 @ 1000:42e6 ==== 
 * signature: undefined __stdcall16far FUN_1000_42e6(undefined2 * param_1, int param_2)
 * body: 1000:42e6-1000:4349
 */

void __stdcall16far FUN_1000_42e6(undefined2 *param_1,int param_2)

{
  *param_1 = 0x9132;
  param_1[1] = 0x1020;
  if ((((param_1[10] != 0) &&
       ((param_1 != (undefined2 *)0x8d04 || ((undefined2 *)param_2 != (undefined2 *)&DAT_1048_1048))
       )) && ((param_1 != (undefined2 *)0x8d20 ||
              ((undefined2 *)param_2 != (undefined2 *)&DAT_1048_1048)))) &&
     (((param_1 != (undefined2 *)0x8d3c || ((undefined2 *)param_2 != (undefined2 *)&DAT_1048_1048))
      && ((param_1 != (undefined2 *)0x8d58 ||
          ((undefined2 *)param_2 != (undefined2 *)&DAT_1048_1048)))))) {
    FUN_1000_440c((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_6552(param_1,param_2);
  return;
}


