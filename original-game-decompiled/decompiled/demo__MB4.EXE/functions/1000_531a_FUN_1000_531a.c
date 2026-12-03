
/* ==== FUN_1000_531a @ 1000:531a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_531a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:531a-1000:5345
 */

undefined2 __stdcall16far
FUN_1000_531a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 local_6;
  
  iVar1 = FUN_1000_5248(param_4,param_5);
  if (iVar1 == 0) {
    local_6 = FUN_1000_3ecc(param_1,param_2);
  }
  return local_6;
}


