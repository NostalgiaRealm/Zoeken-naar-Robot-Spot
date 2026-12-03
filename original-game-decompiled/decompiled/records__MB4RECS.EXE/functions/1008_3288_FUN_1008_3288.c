
/* ==== FUN_1008_3288 @ 1008:3288 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_3288(undefined4 * param_1, undefined2 param_2, uint * param_3, int * param_4)
 * body: 1008:3288-1008:33ec
 */

undefined2 __stdcall16far
FUN_1008_3288(undefined4 *param_1,undefined2 param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar5;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  piVar2 = (int *)param_4;
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  if (*(int *)(param_1 + 0x21) != 0) {
    unaff_CS = 0x1008;
    piVar5 = FUN_1008_776e(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_e));
    local_a = *piVar5;
    local_8 = ((int *)piVar5)[1];
    *param_4 = *param_4 + local_a;
    piVar2[1] = piVar2[1] + local_8;
  }
  *param_3 = 0;
  while( true ) {
    if (*(uint *)((int)param_1 + 0x8a) <= *param_3) {
      return 0;
    }
    local_6 = *param_4;
    local_4 = piVar2[1];
    iVar1 = PTINRECT(unaff_CS,local_6,local_4,*(int *)(param_1 + 0x15) + *param_3 * 0x14);
    if (iVar1 != 0) break;
    *param_3 = *param_3 + 1;
    unaff_CS = 0x1190;
  }
  uVar4 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar1 = (int)param_1[0x15];
  local_e = *(int *)(iVar1 + *param_3 * 0x14);
  local_c = *(int *)(iVar1 + *param_3 * 0x14 + 2);
  *param_4 = *param_4 - local_e;
  piVar2[1] = piVar2[1] - local_c;
  local_6 = local_e;
  local_4 = local_c;
  piVar5 = FUN_1008_776e(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_e));
  local_a = *piVar5;
  local_8 = ((int *)piVar5)[1];
  *param_4 = *param_4 + local_a;
  piVar2[1] = piVar2[1] + local_8;
  uVar4 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar1 = (int)param_1[0x15] + *param_3 * 0x14;
  local_6 = local_a;
  local_4 = local_8;
  iVar1 = MULDIV(0x1008,*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 0xe));
  *param_4 = iVar1;
  uVar4 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar1 = (int)param_1[0x15] + *param_3 * 0x14;
  iVar1 = MULDIV(0x1190,*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 0xe));
  piVar2[1] = iVar1;
  return 1;
}


