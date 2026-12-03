
/* ==== FUN_1008_cba8 @ 1008:cba8 ==== 
 * signature: int * __stdcall16far FUN_1008_cba8(int param_1, int param_2, uint * param_3, undefined2 param_4)
 * body: 1008:cba8-1008:cc03
 */

int * __stdcall16far FUN_1008_cba8(int param_1,int param_2,uint *param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  piVar3 = (int *)(param_1 + 0x6c);
  while (piVar3[1] != 0 || *piVar3 != 0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)piVar3 >> 0x10);
    iVar4 = (int)*(undefined4 *)piVar3;
    iVar2 = *(int *)(iVar4 + 6);
    if ((iVar2 < (int)param_3[1]) ||
       ((iVar2 <= (int)param_3[1] && (*(uint *)(iVar4 + 4) <= *param_3)))) break;
    piVar1 = piVar3;
    param_2 = piVar3[1];
    piVar3 = (int *)*piVar1;
  }
  return (int *)CONCAT22(param_2,piVar3);
}


