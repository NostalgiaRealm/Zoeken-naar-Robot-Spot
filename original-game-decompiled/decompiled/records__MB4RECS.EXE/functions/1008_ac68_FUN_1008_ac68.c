
/* ==== FUN_1008_ac68 @ 1008:ac68 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_ac68(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:ac68-1008:aca2
 */

undefined2 * __stdcall16far FUN_1008_ac68(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x57));
  FUN_1000_6c54(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


