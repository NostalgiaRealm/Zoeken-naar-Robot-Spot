
/* ==== FUN_1008_5a88 @ 1008:5a88 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_5a88(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:5a88-1008:5b14
 */

undefined2 __stdcall16far
FUN_1008_5a88(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined2 local_4;
  
  uVar4 = FUN_1000_667a(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar3 = DAT_1048_7fe2;
  uVar2 = DAT_1048_7fe0;
  if (uVar4 == 0) {
    local_4 = 0;
    if (*(int *)((int)param_1 + 0x1e) != 0 || *(int *)(param_1 + 7) != 0) {
      DAT_1048_7fe0 = param_1;
      DAT_1048_7fe2 = param_2;
      puVar1 = (undefined2 *)((int)*(undefined4 *)param_1[7] + 0x14);
      local_4 = (*(code *)*puVar1)(0x1000,*(undefined2 *)(param_1 + 7),
                                   *(undefined2 *)((int)param_1 + 0x1e),param_3,param_4,param_5,
                                   param_6,param_7,param_8);
    }
  }
  else {
    local_4 = 1;
  }
  DAT_1048_7fe0 = (undefined4 *)uVar2;
  DAT_1048_7fe2 = uVar3;
  return local_4;
}


