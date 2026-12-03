
/* ==== FUN_1000_1aa6 @ 1000:1aa6 ==== 
 * signature: undefined __stdcall16far FUN_1000_1aa6(int * param_1, int param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1000:1aa6-1000:1afe
 */

void __stdcall16far
FUN_1000_1aa6(int *param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6)

{
  undefined4 local_8;
  
  if (param_2 + param_4 == 0) {
    FUN_1000_1996((undefined2 *)param_5,param_6);
  }
  else {
    local_8 = (undefined4 *)CONCAT22(param_6,param_5);
    FUN_1000_1a20(param_5,param_6,param_2 + param_4);
    FUN_1008_6e58((undefined2 *)CONCAT22(*(undefined2 *)((int)param_5 + 2),*(undefined2 **)local_8),
                  (undefined2 *)CONCAT22(((int *)param_1)[1],(undefined2 *)(*param_1 + param_3)),
                  param_4);
  }
  return;
}


