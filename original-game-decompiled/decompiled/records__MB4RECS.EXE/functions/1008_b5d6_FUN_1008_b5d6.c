
/* ==== FUN_1008_b5d6 @ 1008:b5d6 ==== 
 * signature: undefined __stdcall16far FUN_1008_b5d6(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:b5d6-1008:b618
 */

void __stdcall16far FUN_1008_b5d6(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x70);
  puVar5 = param_1;
  uVar6 = param_2;
  uVar4 = (*(code *)*puVar1)();
  iVar2 = FUN_1008_c8ee(uVar4);
  if ((iVar2 < 1) || (*(int *)(param_1 + 0x27) == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)(0x1008,param_3,uVar3,puVar5,uVar6);
  return;
}


