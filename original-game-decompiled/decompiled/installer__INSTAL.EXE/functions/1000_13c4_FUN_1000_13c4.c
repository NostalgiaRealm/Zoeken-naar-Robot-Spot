
/* ==== FUN_1000_13c4 @ 1000:13c4 ==== 
 * signature: bool __stdcall16far FUN_1000_13c4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1000:13c4-1000:13f6
 */

bool __stdcall16far
FUN_1000_13c4(undefined2 param_1,undefined2 param_2,undefined2 param_3,long param_4)

{
  if (param_4 != 0) {
    *(undefined2 *)((int)param_4 + 6) = param_1;
    *(undefined2 *)((int)param_4 + 8) = param_2;
  }
  return param_4 != 0;
}


