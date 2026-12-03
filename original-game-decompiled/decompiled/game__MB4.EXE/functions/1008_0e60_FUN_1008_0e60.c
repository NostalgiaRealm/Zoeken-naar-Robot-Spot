
/* ==== FUN_1008_0e60 @ 1008:0e60 ==== 
 * signature: undefined __stdcall16far FUN_1008_0e60(int param_1, undefined2 param_2, int * param_3, int param_4)
 * body: 1008:0e60-1008:0f2a
 */

void __stdcall16far FUN_1008_0e60(int param_1,undefined2 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  int local_10;
  int iStack_e;
  int local_c;
  int iStack_a;
  int local_8;
  
  GETCLIENTRECT(unaff_CS,&local_10,unaff_SS);
  FUN_1008_0dc8(param_1,param_2,&local_10,unaff_SS);
  local_8 = ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x34)) - local_10) + local_c;
  iVar1 = *(int *)(param_1 + 0x2c);
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x2a); iVar3 = iVar3 + 1) {
    local_8 = local_8 - (*(int *)(iVar1 + 4) + *(int *)(param_1 + 0x24) + 4);
    iVar1 = iVar1 + 10;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x2c) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x2c);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x2a); iVar1 = iVar1 + 1) {
    iVar2 = *(int *)(iVar3 + 4);
    if (((*(byte *)(iVar3 + 3) & 8) != 0) && (0 < local_8)) {
      iVar2 = iVar2 + local_8;
      local_8 = 0;
    }
    local_c = iVar2 + local_10 + 4;
    if (param_4 == iVar1) break;
    local_10 = *(int *)(param_1 + 0x24) + local_c;
    iVar3 = iVar3 + 10;
  }
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  piVar4 = (int *)param_3;
  *param_3 = local_10;
  piVar4[1] = iStack_e;
  piVar4[2] = local_c;
  piVar4[3] = iStack_a;
  return;
}


