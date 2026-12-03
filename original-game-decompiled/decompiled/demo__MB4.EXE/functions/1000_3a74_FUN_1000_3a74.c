
/* ==== FUN_1000_3a74 @ 1000:3a74 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3a74(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:3a74-1000:3ae8
 */

undefined4 __stdcall16far FUN_1000_3a74(int *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[3] < param_3) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    iVar3 = param_1[2];
    FUN_1000_36c6((undefined4 *)param_1,param_2,param_3);
    FUN_1008_a2a2((undefined2 *)CONCAT22(param_1[1],(undefined2 *)*param_1),
                  (undefined2 *)CONCAT22(iVar2,puVar1),iVar3);
    param_1[2] = iVar3;
    *(undefined1 *)((int)*(undefined4 *)param_1 + iVar3) = 0;
    FUN_1000_365c((int)puVar1,iVar2);
  }
  return CONCAT22(param_1[1],*param_1);
}


