
/* ==== FUN_1000_1c2a @ 1000:1c2a ==== 
 * signature: undefined __stdcall16far FUN_1000_1c2a(int * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, int param_5, undefined2 * param_6, undefined2 param_7, int param_8)
 * body: 1000:1c2a-1000:1c8b
 */

void __stdcall16far
FUN_1000_1c2a(int *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,int param_5,
             undefined2 *param_6,undefined2 param_7,int param_8)

{
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_2,param_1);
  FUN_1000_1a20((undefined4 *)param_1,param_2,param_8 + param_5);
  FUN_1008_6e58((undefined2 *)CONCAT22(param_1[1],(undefined2 *)*local_6),
                (undefined2 *)CONCAT22(param_7,param_6),param_8);
  FUN_1008_6e58((undefined2 *)CONCAT22(param_1[1],(undefined2 *)(*local_6 + param_8)),
                (undefined2 *)CONCAT22(param_4,param_3),param_5);
  return;
}


