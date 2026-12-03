
/* ==== FUN_1000_49dc @ 1000:49dc ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_49dc(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:49dc-1000:4a07
 */

undefined2 * __stdcall16far FUN_1000_49dc(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_6c54(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


