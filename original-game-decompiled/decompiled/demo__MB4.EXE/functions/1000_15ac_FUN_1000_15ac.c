
/* ==== FUN_1000_15ac @ 1000:15ac ==== 
 * signature: undefined1 * __stdcall16far FUN_1000_15ac(uint param_1, int param_2, undefined2 param_3, undefined1 * param_4, undefined2 param_5)
 * body: 1000:15ac-1000:15ca;1000:15cc-1000:15e8
 */

undefined1 * __stdcall16far
FUN_1000_15ac(uint param_1,int param_2,undefined2 param_3,undefined1 *param_4,undefined2 param_5)

{
  if ((param_1 & 1) == 0) {
    FUN_1000_1830(param_1,param_2,param_3,(undefined1 *)CONCAT22(param_5,param_4));
  }
  else {
    FUN_1000_15ea(param_1,param_2,param_3,param_4,param_5);
  }
  return (undefined1 *)CONCAT22(param_5,param_4);
}


