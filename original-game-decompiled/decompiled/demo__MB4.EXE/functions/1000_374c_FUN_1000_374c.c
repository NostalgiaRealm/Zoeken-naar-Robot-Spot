
/* ==== FUN_1000_374c @ 1000:374c ==== 
 * signature: undefined __stdcall16far FUN_1000_374c(int * param_1, int param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1000:374c-1000:37a4
 */

void __stdcall16far
FUN_1000_374c(int *param_1,int param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6)

{
  undefined4 local_8;
  
  if (param_2 + param_4 == 0) {
    FUN_1000_363c((undefined2 *)param_5,param_6);
  }
  else {
    local_8 = (undefined4 *)CONCAT22(param_6,param_5);
    FUN_1000_36c6(param_5,param_6,param_2 + param_4);
    FUN_1008_a2a2((undefined2 *)CONCAT22(*(undefined2 *)((int)param_5 + 2),*(undefined2 **)local_8),
                  (undefined2 *)CONCAT22(((int *)param_1)[1],(undefined2 *)(*param_1 + param_3)),
                  param_4);
  }
  return;
}


