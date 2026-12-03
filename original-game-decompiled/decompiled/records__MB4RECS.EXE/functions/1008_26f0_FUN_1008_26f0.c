
/* ==== FUN_1008_26f0 @ 1008:26f0 ==== 
 * signature: undefined __stdcall16far FUN_1008_26f0(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:26f0-1008:27de
 */

void __stdcall16far FUN_1008_26f0(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined4 local_14;
  undefined1 local_e [4];
  int local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  FUN_1008_27e0(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_a));
  iVar3 = param_3 * 0x14;
  puVar5 = (undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x42) + 0x78);
  (*(code *)*puVar5)(0x1008,(undefined4 *)((int)param_1 + 0x42),param_2,
                     *(int *)(param_1 + 0x15) + iVar3 + 8,*(undefined2 *)((int)param_1 + 0x56),0,0,0
                     ,0xc);
  local_4 = *(undefined2 *)((int)param_1 + 0x56);
  iVar4 = *(int *)(param_1 + 0x15) + iVar3;
  local_14 = (undefined4 *)CONCAT22(param_2,param_1);
  uVar2 = MULDIV(0x1008,*(undefined2 *)(param_1 + 0x24),DAT_1010_159e);
  uVar1 = local_4;
  *(undefined2 *)(iVar4 + 8) = uVar2;
  uVar2 = MULDIV(0x1190,*(undefined2 *)((int)param_1 + 0x92),DAT_1010_15a0);
  *(undefined2 *)(iVar4 + 10) = uVar2;
  puVar5 = (undefined2 *)((int)*local_14 + 0xb4);
  puVar5 = (undefined2 *)
           (*(code *)*puVar5)(0x1190,param_1,param_2,*(undefined2 *)(iVar4 + 8),
                              *(undefined2 *)(iVar4 + 10),local_a,local_8,local_e);
  uVar1 = ((undefined2 *)puVar5)[1];
  uVar2 = (undefined2)((ulong)param_1[0x15] >> 0x10);
  iVar4 = (int)param_1[0x15];
  *(undefined2 *)(iVar4 + iVar3 + 0x10) = *puVar5;
  *(undefined2 *)(iVar4 + iVar3 + 0x12) = uVar1;
  FUN_1008_2884((undefined4 *)CONCAT22(param_2,param_1),param_3);
  return;
}


