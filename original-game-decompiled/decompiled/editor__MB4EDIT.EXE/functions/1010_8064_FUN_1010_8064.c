
/* ==== FUN_1010_8064 @ 1010:8064 ==== 
 * signature: undefined4 * __stdcall16far FUN_1010_8064(int param_1, undefined2 param_2, int param_3, undefined2 * param_4, undefined2 param_5, uint * param_6, undefined2 param_7, undefined4 * param_8, undefined2 param_9)
 * body: 1010:8064-1010:80b2
 */

undefined4 * __stdcall16far
FUN_1010_8064(int param_1,undefined2 param_2,int param_3,undefined2 *param_4,undefined2 param_5,
             uint *param_6,undefined2 param_7,undefined4 *param_8,undefined2 param_9)

{
  uint uVar1;
  
  uVar1 = FUN_1010_8834(CONCAT22(param_2,param_1),*param_6);
  *param_6 = uVar1;
  FUN_1010_80b4(param_1,param_2,param_3,(undefined2 *)CONCAT22(param_5,param_4),uVar1,param_8,
                param_9);
  return (undefined4 *)CONCAT22(param_9,param_8);
}


