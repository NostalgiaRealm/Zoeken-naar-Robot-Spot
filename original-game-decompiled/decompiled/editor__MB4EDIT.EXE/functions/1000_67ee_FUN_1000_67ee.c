
/* ==== FUN_1000_67ee @ 1000:67ee ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_67ee(int * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:67ee-1000:681b
 */

undefined4 * __stdcall16far
FUN_1000_67ee(int *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  FUN_1000_681c(param_1,-(param_2 - ((int *)param_1)[2]),param_2,param_3,param_4);
  return (undefined4 *)CONCAT22(param_4,param_3);
}


