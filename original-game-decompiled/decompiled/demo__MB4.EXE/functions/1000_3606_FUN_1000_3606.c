
/* ==== FUN_1000_3606 @ 1000:3606 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3606(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:3606-1000:3631
 */

undefined2 * __stdcall16far FUN_1000_3606(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_3162(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


