
/* ==== FUN_1018_edd2 @ 1018:edd2 ==== 
 * signature: int * __stdcall16far FUN_1018_edd2(int param_1, undefined2 param_2, int param_3, int param_4, int * param_5)
 * body: 1018:edd2-1018:ee25
 */

int * __stdcall16far
FUN_1018_edd2(int param_1,undefined2 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar3 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x3c) + param_4 * 0x44 + 2);
  uVar5 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar4 = (int)uVar3 + param_3 * 0xc;
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(iVar4 + 4);
  *param_5 = *(int *)(iVar4 + 6) - *(int *)(iVar4 + 2);
  ((int *)param_5)[1] = iVar1 - iVar2;
  return param_5;
}


