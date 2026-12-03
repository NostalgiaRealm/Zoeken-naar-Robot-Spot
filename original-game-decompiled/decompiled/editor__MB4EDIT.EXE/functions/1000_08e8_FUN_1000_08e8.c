
/* ==== FUN_1000_08e8 @ 1000:08e8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_08e8(undefined4 param_1, int param_2)
 * body: 1000:08e8-1000:0a7a
 */

undefined2 __stdcall16far FUN_1000_08e8(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  byte local_c4 [92];
  byte local_68 [92];
  undefined2 local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0xbaa) == 0) {
LAB_1000_0a72:
    uVar8 = 1;
  }
  else {
    FUN_1010_6846(*(int *)(iVar5 + 0x1c),*(undefined2 *)(iVar5 + 0x1e),
                  (undefined2 *)CONCAT22(unaff_SS,local_68),*(int *)(iVar5 + 0xba8));
    pbVar7 = local_c4;
    pbVar6 = local_68;
    for (iVar4 = 0x2e; iVar4 != 0; iVar4 = iVar4 + -1) {
      pbVar2 = pbVar7;
      pbVar7 = pbVar7 + 2;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 2;
      *(undefined2 *)pbVar2 = *(undefined2 *)pbVar1;
    }
    puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0xbac) + 0x84);
    iVar4 = (*(code *)*puVar3)(0x1010,*(undefined2 *)(iVar5 + 0xbac),*(undefined2 *)(iVar5 + 0xbae),
                               local_68);
    if (iVar4 != 0) {
      FUN_1010_686c(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),local_68,
                    unaff_SS,*(int *)(iVar5 + 0xba8));
      FUN_1010_68de(*(int *)(iVar5 + 0x1c),*(undefined2 *)(iVar5 + 0x1e),1,
                    *(undefined2 *)(*(int *)(iVar5 + 0xba6) * 2 + 0x470),
                    *(undefined2 *)(iVar5 + 0xba8));
      uVar9 = 0x1010;
      iVar4 = FUN_1010_69c6(*(int *)(iVar5 + 0x1c),*(undefined2 *)(iVar5 + 0x1e));
      if (iVar4 != 0) {
        if (param_2 == 0) {
          uVar9 = 0x1208;
          SENDMESSAGE(0x1010,0,0,0,0xb);
        }
        puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0xbac) + 0x34);
        (*(code *)*puVar3)(uVar9,*(undefined2 *)(iVar5 + 0xbac),*(undefined2 *)(iVar5 + 0xbae));
        *(undefined2 *)(iVar5 + 0xbaa) = 0;
        if (param_2 != 0) {
          local_6 = *(int *)(iVar5 + 0xbca);
          local_8 = *(int *)(iVar5 + 0xbc8) + *(int *)(iVar5 + 0xbcc);
          local_a = local_6 - *(int *)(iVar5 + 0xbce);
          local_c = *(undefined2 *)(iVar5 + 0xbc8);
          local_4 = local_a;
          INVALIDATERECT(uVar9,0,&local_c,unaff_SS,*(undefined2 *)(iVar5 + 0x14));
        }
        goto LAB_1000_0a72;
      }
      FUN_1010_686c(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),local_c4,
                    unaff_SS,*(int *)(iVar5 + 0xba8));
      FUN_1010_68de(*(int *)(iVar5 + 0x1c),*(undefined2 *)(iVar5 + 0x1e),1,
                    *(undefined2 *)(*(int *)(iVar5 + 0xba6) * 2 + 0x470),
                    *(undefined2 *)(iVar5 + 0xba8));
      FUN_1000_cab0(0xffff,0,0x9d0e);
    }
    uVar8 = 0;
  }
  return uVar8;
}


