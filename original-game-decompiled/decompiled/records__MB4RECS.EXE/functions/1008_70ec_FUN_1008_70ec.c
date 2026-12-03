
/* ==== FUN_1008_70ec @ 1008:70ec ==== 
 * signature: undefined __stdcall16far FUN_1008_70ec(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1008:70ec-1008:7147
 */

void __stdcall16far FUN_1008_70ec(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int in_DX;
  
  puVar2 = FUN_1008_6f66(param_1,param_2,0);
  if ((in_DX == 0 && puVar2 == (undefined4 *)0x0) ||
     (puVar1 = (undefined2 *)((int)*puVar2 + 0x90),
     iVar3 = (*(code *)*puVar1)(0x1008,puVar2,in_DX,*(int *)((undefined4 *)param_3 + 1) == -0x1eaf),
     iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)(0x1008,param_3,uVar4);
  return;
}


