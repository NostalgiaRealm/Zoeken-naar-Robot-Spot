
/* ==== FUN_1008_4df6 @ 1008:4df6 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_4df6(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:4df6-1008:4e5d
 */

undefined2 __stdcall16far
FUN_1008_4df6(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar2 = FUN_1000_667a(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (uVar2 == 0) {
    if (*(int *)((int)param_1 + 0x26) != 0 || *(int *)(param_1 + 9) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)param_1[9] + 0x14);
      iVar4 = (*(code *)*puVar1)(0x1000,*(undefined2 *)(param_1 + 9),
                                 *(undefined2 *)((int)param_1 + 0x26),param_3,param_4,param_5,
                                 param_6,param_7,param_8);
      if (iVar4 != 0) goto LAB_1008_4e1c;
    }
    uVar3 = 0;
  }
  else {
LAB_1008_4e1c:
    uVar3 = 1;
  }
  return uVar3;
}


