
/* ==== FUN_1000_2a90 @ 1000:2a90 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2a90(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:2a90-1000:2abb
 */

undefined2 __stdcall16far
FUN_1000_2a90(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 local_6;
  
  iVar1 = FUN_1000_29be(param_4,param_5);
  if (iVar1 == 0) {
    local_6 = FUN_1000_152c(param_1,param_2);
  }
  return local_6;
}


