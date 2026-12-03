
/* ==== FUN_1000_1dce @ 1000:1dce ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1dce(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:1dce-1000:1e42
 */

undefined4 __stdcall16far FUN_1000_1dce(int *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[3] < param_3) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    iVar3 = param_1[2];
    FUN_1000_1a20((undefined4 *)param_1,param_2,param_3);
    FUN_1008_6e58((undefined2 *)CONCAT22(param_1[1],(undefined2 *)*param_1),
                  (undefined2 *)CONCAT22(iVar2,puVar1),iVar3);
    param_1[2] = iVar3;
    *(undefined1 *)((int)*(undefined4 *)param_1 + iVar3) = 0;
    FUN_1000_19b6((int)puVar1,iVar2);
  }
  return CONCAT22(param_1[1],*param_1);
}


