
/* ==== FUN_1000_47a0 @ 1000:47a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_47a0(int param_1, int param_2, int param_3, undefined2 param_4, int param_5, int * param_6)
 * body: 1000:47a0-1000:4904
 */

undefined2 __stdcall16far
FUN_1000_47a0(int param_1,int param_2,int param_3,undefined2 param_4,int param_5,int *param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_CS;
  int *piVar9;
  int *piVar10;
  int local_14;
  undefined4 local_c;
  
  if (param_6 == (int *)0x0) {
    return 0xfffd;
  }
  uVar3 = FUN_1000_4e3a(CONCAT22(param_5,param_4),((int *)param_6)[4]);
  iVar8 = *param_6;
  local_c = (undefined2 *)0x0;
  if (((int *)param_6)[uVar3 * 2 + 0xf] != 0 || ((int *)param_6)[uVar3 * 2 + 0xe] != 0) {
    iVar7 = ((int *)param_6)[uVar3 * 2 + 0xf];
    puVar4 = (undefined2 *)((int *)param_6)[uVar3 * 2 + 0xe];
    uVar6 = unaff_CS;
    while (local_c = (undefined2 *)CONCAT22(iVar7,puVar4), unaff_CS = uVar6,
          iVar7 != 0 || puVar4 != (undefined2 *)0x0) {
      unaff_CS = 0x10b8;
      iVar5 = LSTRCMP(uVar6,param_4,param_5,puVar4[2]);
      if (iVar5 == 0) break;
      iVar7 = puVar4[1];
      puVar4 = (undefined2 *)*local_c;
      uVar6 = unaff_CS;
    }
  }
  if (local_c._2_2_ == 0 && (undefined2 *)local_c == (undefined2 *)0x0) {
    piVar9 = FUN_1000_2e02(0xc,iVar8);
    iVar8 = (int)((ulong)piVar9 >> 0x10);
    piVar2 = (int *)piVar9;
    if (piVar9 != (int *)0x0) {
      iVar7 = param_5;
      iVar5 = LSTRLEN(unaff_CS,param_4);
      piVar10 = FUN_1000_2e02(iVar5 + 1,iVar7);
      if (piVar10 != (int *)0x0) {
        LSTRCPY(0x10b8,param_4,param_5,(int *)piVar10);
        local_14 = (int)((ulong)piVar10 >> 0x10);
        piVar2[2] = (int)(int *)piVar10;
        piVar2[3] = local_14;
        piVar2[4] = param_2;
        piVar2[5] = param_3;
        iVar7 = ((int *)param_6)[uVar3 * 2 + 0xf];
        *piVar9 = ((int *)param_6)[uVar3 * 2 + 0xe];
        piVar2[1] = iVar7;
        ((int *)param_6)[uVar3 * 2 + 0xe] = (int)piVar2;
        ((int *)param_6)[uVar3 * 2 + 0xf] = iVar8;
        puVar1 = (uint *)((int *)param_6 + 1);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + 1;
        ((int *)param_6)[2] = ((int *)param_6)[2] + (uint)(0xfffe < uVar3);
        goto LAB_1000_48f9;
      }
    }
    uVar6 = 0xffff;
  }
  else {
    if (param_1 == 0) {
      return 0xfffe;
    }
    ((undefined2 *)local_c)[4] = param_2;
    ((undefined2 *)local_c)[5] = param_3;
LAB_1000_48f9:
    uVar6 = 0;
  }
  return uVar6;
}


