
/* ==== FUN_1000_5990 @ 1000:5990 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_5990(int param_1, undefined2 param_2)
 * body: 1000:5990-1000:5a01
 */

undefined4 __stdcall16far FUN_1000_5990(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  piVar4 = (int *)*(undefined4 *)(param_1 + 4);
  uVar7 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar5 = (int *)piVar4;
  iVar1 = piVar5[4];
  iVar2 = piVar5[5];
  iVar6 = *piVar4;
  iVar3 = piVar5[1];
  *(int *)(param_1 + 4) = iVar6;
  *(int *)(param_1 + 6) = iVar3;
  if (iVar3 == 0 && iVar6 == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 8) = 0;
  }
  else {
    uVar8 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar6 = (int)*(undefined4 *)(param_1 + 4);
    *(undefined2 *)(iVar6 + 6) = 0;
    *(undefined2 *)(iVar6 + 4) = 0;
  }
  FUN_1000_5870(param_1,param_2,piVar5,uVar7);
  return CONCAT22(iVar2,iVar1);
}


