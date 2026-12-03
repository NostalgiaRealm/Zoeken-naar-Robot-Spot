
/* ==== FUN_1000_8376 @ 1000:8376 ==== 
 * signature: undefined __stdcall16far FUN_1000_8376(int * param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:8376-1000:83f7
 */

void __stdcall16far FUN_1000_8376(int *param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if (piVar3[3] < piVar3[2] + param_4) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = piVar3[1];
    FUN_1000_38d0(piVar3,uVar4,param_2,param_3,param_4,puVar1,iVar2,piVar3[2]);
    FUN_1000_365c((int)puVar1,iVar2);
  }
  else {
    FUN_1008_a2a2((undefined2 *)CONCAT22(piVar3[1],(undefined2 *)(piVar3[2] + *param_1)),
                  (undefined2 *)CONCAT22(param_3,param_2),param_4);
    piVar3[2] = piVar3[2] + param_4;
  }
  *(undefined1 *)(piVar3[2] + (int)*(undefined4 *)param_1) = 0;
  return;
}


