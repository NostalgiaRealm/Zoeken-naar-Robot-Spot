
/* ==== FUN_1010_4206 @ 1010:4206 ==== 
 * signature: undefined __stdcall16far FUN_1010_4206(undefined4 param_1, int * param_2, int param_3)
 * body: 1010:4206-1010:4367
 */

void __stdcall16far FUN_1010_4206(undefined4 param_1,int *param_2,int param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  int iVar13;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  int local_a;
  uint local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  uVar12 = *(undefined2 *)(iVar6 + 0x72);
  uVar2 = GETDC();
  puVar10 = (undefined4 *)FUN_1008_2e7a(uVar2);
  local_4 = (undefined2)((ulong)puVar10 >> 0x10);
  puVar3 = (undefined4 *)puVar10;
  uVar4 = *(undefined2 *)(iVar6 + 0x72);
  local_8 = SENDMESSAGE((undefined2 *)&DAT_1048_1008,0,0,0,0x31);
  uVar11 = FUN_1008_3ada(local_8);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x30);
  local_e = (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,puVar3,local_4,uVar11,uVar4,uVar12);
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  piVar7 = (int *)param_2;
  iVar13 = piVar7[1];
  uVar4 = LSTRLEN((undefined2 *)&DAT_1048_1008,*param_2);
  local_a = *param_2;
  local_8 = piVar7[1];
  uVar12 = *(undefined2 *)((int)puVar3 + 6);
  iVar5 = GETTEXTEXTENT(0x1590,uVar4,local_a,local_8);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x30);
  (*(code *)*puVar1)(0x1590,puVar3,local_4,local_e,uVar12,iVar13);
  RELEASEDC();
  FUN_1008_0fc4(CONCAT22(uVar8,iVar6 + 0x5e),(undefined2 *)CONCAT22(unaff_SS,&local_14),
                (undefined2 *)CONCAT22(unaff_SS,&local_12),
                (undefined2 *)CONCAT22(unaff_SS,&local_10),param_3);
  FUN_1008_1004(CONCAT22(uVar8,iVar6 + 0x5e),iVar5,0,local_10,param_3);
  FUN_1008_1080(CONCAT22(uVar8,iVar6 + 0x5e),1,(char *)CONCAT22(piVar7[1],(char *)*param_2),param_3)
  ;
  FUN_1008_0ea6(iVar6 + 0x5e,uVar8,(int *)CONCAT22(unaff_SS,&local_a),0);
  FUN_1010_677c(iVar6 + 0x94,uVar8,1,local_4,local_6,0,0);
  INVALIDATERECT(0x1010,1,&local_a,unaff_SS,*(undefined2 *)(iVar6 + 0x72));
  UPDATEWINDOW();
  return;
}


