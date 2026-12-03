
/* ==== FUN_1000_b4ac @ 1000:b4ac ==== 
 * signature: undefined __stdcall16far FUN_1000_b4ac(undefined4 param_1, int * param_2, undefined2 param_3)
 * body: 1000:b4ac-1000:b637
 */

void __stdcall16far FUN_1000_b4ac(undefined4 param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar5;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_3,param_2);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar5 = GETWINDOWLONG(unaff_CS,0xfff0);
  local_a._0_2_ = (undefined2)uVar5;
  if ((*(byte *)(iVar3 + 0x30) & 3) != 0) {
    uVar2 = 0;
    if ((*(byte *)(iVar3 + 0x30) & 1) == 0) {
      if ((uVar5 & 0x10000000) == 0) {
        uVar2 = 0x40;
      }
    }
    else if ((uVar5 & 0x10000000) != 0) {
      uVar2 = 0x80;
    }
    if (uVar2 == 0) {
      *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0xfc;
    }
    else {
      local_a._2_2_ = (uint)(uVar5 >> 0x10) ^ 0x1000;
      uVar5 = uVar5 ^ 0x10000000;
      if (*local_6 != 0) {
        *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0xfc;
        iVar1 = DEFERWINDOWPOS(0x1208,uVar2 | 0x17,0,0,0,0,0,*(undefined2 *)(iVar3 + 0x14));
        uVar5 = CONCAT22(local_a._2_2_,(undefined2)local_a);
        *local_6 = iVar1;
      }
    }
  }
  if (((uVar5 & 0x10000000) != 0) && ((uVar5 & 0xf000) != 0)) {
    local_a = uVar5;
    COPYRECT(0x1208,(int *)local_6 + 1,local_6._2_2_,&local_1a);
    local_12 = local_16 - local_1a;
    local_10 = local_14 - local_18;
    local_e = *(int *)(iVar3 + 0x26);
    if (local_12 < *(int *)(iVar3 + 0x26)) {
      local_e = local_12;
    }
    local_c = *(int *)(iVar3 + 0x28);
    if (local_10 < *(int *)(iVar3 + 0x28)) {
      local_c = local_10;
    }
    if ((local_a & 0x1000) == 0) {
      if ((local_a & 0x2000) == 0) {
        if ((local_a & 0x4000) == 0) {
          if ((local_a & 0x8000) != 0) {
            local_18 = local_14 - local_c;
            ((int *)local_6)[4] = ((int *)local_6)[4] - local_c;
            local_e = local_12;
          }
        }
        else {
          local_1a = local_16 - local_e;
          ((int *)local_6)[3] = ((int *)local_6)[3] - local_e;
          local_c = local_10;
        }
      }
      else {
        ((int *)local_6)[2] = ((int *)local_6)[2] + local_c;
        local_e = local_12;
      }
    }
    else {
      ((int *)local_6)[1] = ((int *)local_6)[1] + local_e;
      local_c = local_10;
    }
    local_16 = local_e + local_1a;
    local_14 = local_c + local_18;
    if (*local_6 != 0) {
      FUN_1000_35a8((int *)local_6,local_6._2_2_,*(undefined2 *)(iVar3 + 0x14),&local_1a,unaff_SS);
    }
  }
  return;
}


