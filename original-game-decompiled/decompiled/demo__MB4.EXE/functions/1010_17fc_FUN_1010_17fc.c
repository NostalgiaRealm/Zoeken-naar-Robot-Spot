
/* ==== FUN_1010_17fc @ 1010:17fc ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_17fc(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:17fc-1010:182c
 */

undefined2 * __stdcall16far FUN_1010_17fc(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0x1a74;
  param_1[1] = 0x1010;
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


