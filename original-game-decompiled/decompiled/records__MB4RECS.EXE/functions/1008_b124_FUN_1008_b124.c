
/* ==== FUN_1008_b124 @ 1008:b124 ==== 
 * signature: undefined __stdcall16far FUN_1008_b124(int param_1, undefined2 param_2, undefined2 * param_3, int param_4)
 * body: 1008:b124-1008:b23a
 */

void __stdcall16far FUN_1008_b124(int param_1,undefined2 param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  uint local_8;
  undefined2 local_4;
  
  uVar11 = *(undefined2 *)(param_1 + 0x72);
  uVar3 = GETDC();
  puVar8 = (undefined4 *)FUN_1008_406c(uVar3);
  local_4 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar4 = (undefined4 *)puVar8;
  uVar10 = *(undefined2 *)(param_1 + 0x72);
  local_8 = SENDMESSAGE(0x1008,0,0,0,0x31);
  uVar9 = FUN_1008_4d16(local_8);
  puVar2 = (undefined2 *)((int)*puVar4 + 0x30);
  local_10 = (*(code *)*puVar2)(0x1008,puVar4,local_4,uVar9,uVar10,uVar11);
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  puVar6 = (undefined2 *)param_3;
  uVar11 = puVar6[1];
  local_8 = LSTRLEN(0x1008,*param_3);
  local_c = *param_3;
  local_a = puVar6[1];
  uVar10 = *(undefined2 *)((int)puVar4 + 6);
  iVar5 = GETTEXTEXTENT(0x1190,local_8,local_c,local_a);
  puVar2 = (undefined2 *)((int)*puVar4 + 0x30);
  (*(code *)*puVar2)(0x1190,puVar4,local_4,local_10,uVar10,uVar11);
  RELEASEDC();
  iVar1 = param_1 + 0x5e;
  FUN_1000_a014(CONCAT22(param_2,iVar1),(undefined2 *)CONCAT22(unaff_SS,&local_16),
                (undefined2 *)CONCAT22(unaff_SS,&local_14),
                (undefined2 *)CONCAT22(unaff_SS,&local_12),param_4);
  FUN_1000_a054(CONCAT22(param_2,iVar1),iVar5,0,local_12,param_4);
  FUN_1000_a0a8(CONCAT22(param_2,iVar1),1,(char *)CONCAT22(puVar6[1],(char *)*param_3),param_4);
  return;
}


