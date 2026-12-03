
/* ==== FUN_1000_0ae8 @ 1000:0ae8 ==== 
 * signature: undefined __cdecl16near FUN_1000_0ae8(undefined2 param_1, int param_2)
 * body: 1000:0ae8-1000:0d22
 */

void __cdecl16near FUN_1000_0ae8(undefined2 param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_CS;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  code *local_e;
  code *local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_28 = *(int *)(param_2 + 6);
  local_26 = *(int *)(param_2 + 0x16);
  local_24 = param_2 + 0x18;
  local_8 = *(int *)(local_28 + 6);
  local_1c = *(undefined2 *)(local_28 + 4);
  local_1e = *(undefined2 *)(local_28 + 8);
  local_6 = *(int *)(local_28 + 0xc);
  iVar7 = *(int *)(param_2 + 0xe);
  iVar2 = *(int *)(param_2 + 0x10);
  local_20 = *(undefined2 *)(param_2 + 0x12);
  local_22 = *(undefined2 *)(param_2 + 0x14);
  SELECTOBJECT(unaff_CS,*(undefined2 *)(param_2 + 0xc));
  iVar8 = local_6;
  local_1a = 0;
  local_4 = 0;
  for (iVar6 = 0; iVar6 < local_26; iVar6 = iVar6 + 1) {
    iVar3 = *(int *)(iVar6 * 2 + local_24);
    if ((*(byte *)(iVar3 + 2) & 3) != 0) {
      iVar5 = local_1a * 2;
      local_1a = local_1a + 1;
      *(int *)(iVar5 + 0x160) = iVar3;
    }
  }
  SETRECTRGN(0x1010,local_22,local_20,0,0);
  SELECTCLIPRGN(0x1010,iVar8);
  BITBLT(0x1010,0x20,0xcc,iVar2,iVar7,local_8,local_22,local_20,0,0);
  local_18 = 0;
  for (iVar8 = 0; iVar8 < local_1a; iVar8 = iVar8 + 1) {
    iVar6 = *(int *)(iVar8 * 2 + 0x160);
    if ((*(byte *)(iVar6 + 2) & 8) == 0) {
      local_e = (code *)*(undefined2 *)(iVar6 + 0x24);
      local_c = (code *)*(int *)(iVar6 + 0x26);
      local_14 = *(undefined2 *)(iVar6 + 0x28);
      local_12 = *(undefined2 *)(iVar6 + 0x2a);
      local_16 = *(undefined2 *)(iVar6 + 0x2c);
      local_10 = *(int *)(iVar6 + 8);
      local_4 = *(int *)(iVar6 + 0xc) - iVar7;
      local_6 = *(int *)(iVar6 + 0xe) - iVar2;
      local_8 = *(int *)(iVar6 + 0x10);
      local_a = *(int *)(iVar6 + 0x12);
      if (local_10 != 0) {
        SELECTOBJECT(0x1010,*(undefined2 *)(iVar6 + 10));
        BITBLT(0x1010,0xc6,0x88,0,0,local_1e,local_a,local_8,local_6,local_4);
        SELECTOBJECT(0x1010,local_10);
        BITBLT(0x1010,0x86,0xee,0,0,local_1e,local_a,local_8,local_6,local_4);
      }
      if (local_c != (code *)0x0 || local_e != (code *)0x0) {
        local_30 = local_4;
        local_2e = local_6;
        local_2c = local_4 + local_8;
        local_2a = local_6 + local_a;
        (*local_e)(0x1010,local_16,local_14,local_12,&local_30);
      }
      *(undefined2 *)(iVar6 + 2) = 1;
      uVar4 = *(undefined2 *)(iVar6 + 0xe);
      *(undefined2 *)(iVar6 + 0x1c) = *(undefined2 *)(iVar6 + 0xc);
      *(undefined2 *)(iVar6 + 0x1e) = uVar4;
      uVar4 = *(undefined2 *)(iVar6 + 0x12);
      *(undefined2 *)(iVar6 + 0x20) = *(undefined2 *)(iVar6 + 0x10);
      *(undefined2 *)(iVar6 + 0x22) = uVar4;
    }
    else {
      *(undefined2 *)(iVar6 + 2) = 0;
    }
  }
  BITBLT(0x1010,0x20,0xcc,0,0,local_1c,local_22,local_20,*(undefined2 *)(param_2 + 10),
         *(undefined2 *)(param_2 + 8));
  SELECTOBJECT(0x1010,*(undefined2 *)(local_28 + 0x14));
  *(undefined2 *)(param_2 + 2) = 0;
  for (iVar7 = 0; iVar7 < local_26; iVar7 = iVar7 + 1) {
    pbVar1 = (byte *)(*(int *)(local_24 + iVar7 * 2) + 2);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  return;
}


