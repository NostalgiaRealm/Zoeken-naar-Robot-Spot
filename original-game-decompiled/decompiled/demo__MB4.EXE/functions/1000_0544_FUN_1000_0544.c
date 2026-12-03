
/* ==== FUN_1000_0544 @ 1000:0544 ==== 
 * signature: undefined __stdcall16far FUN_1000_0544(undefined4 param_1, int param_2)
 * body: 1000:0544-1000:0666;1000:0668-1000:06d2
 */

void __stdcall16far FUN_1000_0544(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int local_14 [4];
  int local_c;
  int local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_6 = (undefined4 *)0x80006;
  if ((*(int *)(iVar3 + 0x118) != 0) && (param_2 != 0)) {
    iVar6 = 0;
    piVar5 = (int *)0x40d;
    do {
      if (*(int *)(iVar3 + 0x104) == *piVar5) break;
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (piVar5 < (int *)0x419);
    iVar7 = 0;
    piVar5 = (int *)0x3fd;
    do {
      local_c = iVar6;
      if (*(int *)(iVar3 + 0x106) == *piVar5) break;
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 1;
    } while (piVar5 < (int *)0x40d);
    do {
      iVar6 = iVar6 + param_2;
      if (iVar6 < 0) {
        return;
      }
      if (5 < iVar6) {
        iVar6 = iVar6 + -6;
        iVar7 = iVar7 + param_2;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 8;
        }
        if (7 < iVar7) {
          iVar7 = iVar7 + -8;
        }
      }
      local_8 = *(undefined2 *)(iVar6 * 2 + 0x40d);
      local_a = *(int *)(iVar7 * 2 + 0x3fd);
      local_6 = (undefined4 *)FUN_1000_b6f4(param_1);
      puVar1 = (undefined2 *)((int)*local_6 + 0xb8);
      iVar2 = (*(code *)*puVar1)(0x1000,local_6,1,0,local_8,local_a);
    } while (iVar2 == 0);
    *(undefined2 *)(iVar3 + 0x104) = *(undefined2 *)(iVar6 * 2 + 0x40d);
    *(undefined2 *)(iVar3 + 0x19c) = 1;
    *(undefined2 *)(iVar3 + 0x106) = *(undefined2 *)(iVar7 * 2 + 0x3fd);
    *(undefined2 *)(iVar3 + 0x19e) = 1;
    FUN_1000_367a(&local_a,unaff_SS);
    FUN_1000_367a(local_14,unaff_SS);
    if (*(int *)(iVar3 + 0x106) == -0x6356) {
      uVar4 = 0x9cac;
    }
    else {
      uVar4 = *(undefined2 *)(iVar3 + 0x106);
    }
    FUN_1000_6276(&local_a,unaff_SS,uVar4);
    FUN_1000_6276(local_14,unaff_SS,*(undefined2 *)(iVar3 + 0x104));
    FUN_1010_4206(param_1,(int *)CONCAT22(unaff_SS,&local_a),1);
    FUN_1010_4206(param_1,(int *)CONCAT22(unaff_SS,local_14),2);
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
    FUN_1010_4726(iVar3,uVar8);
  }
  return;
}


