
/* ==== FUN_1020_0bfc @ 1020:0bfc ==== 
 * signature: undefined __stdcall16far FUN_1020_0bfc(int param_1, undefined2 param_2, int param_3, uint param_4)
 * body: 1020:0bfc-1020:0c46;1020:0c56-1020:0c64;1020:0c66-1020:0c7c;1020:0c7e-1020:0c90;1020:0c92-1020:0cd2;1020:0cd4-1020:0da4;1020:0db2-1020:0dce;1020:0dd0-1020:0ddc;1020:0dde-1020:0e64;1020:0e66-1020:0ebc;1020:0ebe-1020:0f82
 */

void __stdcall16far FUN_1020_0bfc(int param_1,undefined2 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_16 [4];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 uStack_4;
  
  uVar3 = FUN_1020_1766(CONCAT22(param_2,param_1),param_4);
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 0x80) * 0x5c + param_1;
  _local_6 = CONCAT22(param_2,iVar1 + 0x90);
  switch(*(undefined2 *)(param_1 + 0x82)) {
  case 0x9ca4:
  case 0x9ca5:
  case 0x9ca8:
    if (param_3 == 0) {
      iVar1 = *(int *)(param_1 + 0x46);
    }
    else {
switchD_1020_0da0_caseD_0:
      iVar1 = *(int *)(param_1 + 0x48);
    }
    break;
  case 0x9ca6:
    if ((*(byte *)(iVar1 + 0xb4) & 2) == 0) {
      iVar1 = 4;
    }
    else {
      iVar1 = (int)uVar3 % 5;
    }
    iVar1 = *(int *)(param_1 + 0x46) * iVar1 + *(int *)(param_1 + 0x44);
    break;
  case 0x9ca7:
    local_a = (*(int *)(param_1 + 0x44) / *(int *)(param_1 + 0x46)) * *(int *)(param_1 + 0x46);
    local_e = *(int *)(param_1 + 0x46) * 2 + local_a;
    if (*(int *)(param_1 + 0x48) == local_a) {
      local_a = *(int *)(param_1 + 0x46) + *(int *)(param_1 + 0x48);
    }
    local_c = (*(int *)(param_1 + 0x48) + local_a) / 2;
    goto switchD_1020_0c42_default;
  case 0x9ca9:
switchD_1020_0c42_caseD_9ca9:
    if (param_3 != 0) goto switchD_1020_0da0_caseD_0;
    iVar1 = *(int *)(param_1 + 0x44);
    break;
  case 0x9caa:
    switch(*(undefined2 *)(param_1 + 0x80)) {
    case 0:
      goto switchD_1020_0da0_caseD_0;
    case 1:
    case 5:
      goto switchD_1020_0c42_caseD_9ca9;
    case 2:
      if (param_3 == 0) {
        uVar2 = (int)*(uint *)(param_1 + 0x48) >> 0xf;
        iVar1 = (*(uint *)(param_1 + 0x48) ^ uVar2) - uVar2;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x4a);
      }
      goto LAB_1020_0cd8;
    case 3:
      if (param_3 == 0) {
        local_a = *(int *)(param_1 + 0x48) + 1;
        if (*(int *)(param_1 + 0x48) == 0) goto LAB_1020_0e40;
LAB_1020_0ed0:
        local_c = *(int *)(param_1 + 0x48) + -1;
LAB_1020_0e47:
        local_a = -local_a;
        local_c = -local_c;
        local_e = -(*(int *)(param_1 + 0x48) + 2);
      }
      else {
        if (*(int *)(param_1 + 0x48) == 0) {
          local_c = *(int *)(param_1 + 0x48) + 3;
        }
        else {
          local_c = *(int *)(param_1 + 0x48) + -1;
        }
        local_a = *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x48) + 1);
        local_c = *(int *)(param_1 + 0x44) - local_c;
        local_e = *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x48) + 2);
      }
      break;
    case 4:
      if (param_3 == 0) {
        local_a = *(int *)(param_1 + 0x48) + 1;
        if (*(int *)(param_1 + 0x48) != 0) goto LAB_1020_0ed0;
LAB_1020_0e40:
        local_c = *(int *)(param_1 + 0x48) + 3;
        goto LAB_1020_0e47;
      }
      if (*(int *)(param_1 + 0x48) == 0) {
        iVar1 = *(int *)(param_1 + 0x48) + 3;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x48) + -1;
      }
      local_a = (*(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x48) + 1)) + -2;
      local_c = (*(int *)(param_1 + 0x44) - iVar1) + -2;
      local_e = (*(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x48) + 2)) + -2;
      break;
    default:
      goto switchD_1020_0c42_default;
    }
    local_8 = 1;
  default:
    goto switchD_1020_0c42_default;
  }
LAB_1020_0cd8:
  FUN_1020_0aa8(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_e),
                (int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_a),iVar1);
switchD_1020_0c42_default:
  if (local_8 != 0) {
    puVar4 = FUN_1020_2310(param_1,param_2,local_a,*(undefined2 *)(param_1 + 0x46),
                           (undefined4 *)local_16,unaff_SS);
    FUN_1000_385e((int *)(param_1 + 0x68),param_2,(undefined2 *)(undefined4 *)puVar4,
                  (int)((ulong)puVar4 >> 0x10));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_16));
    puVar4 = FUN_1020_2310(param_1,param_2,local_c,*(undefined2 *)(param_1 + 0x46),
                           (undefined4 *)local_16,unaff_SS);
    FUN_1000_385e((int *)(param_1 + 0x70),param_2,(undefined2 *)(undefined4 *)puVar4,
                  (int)((ulong)puVar4 >> 0x10));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_16));
    puVar4 = FUN_1020_2310(param_1,param_2,local_e,*(undefined2 *)(param_1 + 0x46),
                           (undefined4 *)local_16,unaff_SS);
    FUN_1000_385e((int *)(param_1 + 0x78),param_2,(undefined2 *)(undefined4 *)puVar4,
                  (int)((ulong)puVar4 >> 0x10));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_16));
    return;
  }
  uVar6 = 0x1010;
  uVar5 = 0x6c98;
  iVar1 = local_a;
  uVar3 = FUN_1000_3a74((int *)(param_1 + 0x68),param_2,0x14);
  _WSPRINTF(0x1000,uVar3,uVar5,uVar6,iVar1);
  uVar6 = 0x1010;
  uVar5 = 0x6c98;
  iVar1 = local_c;
  uVar3 = FUN_1000_3a74((int *)(param_1 + 0x70),param_2,0x14);
  _WSPRINTF(0x1000,uVar3,uVar5,uVar6,iVar1);
  uVar6 = 0x1010;
  uVar5 = 0x6c98;
  iVar1 = local_e;
  uVar3 = FUN_1000_3a74((int *)(param_1 + 0x78),param_2,0x14);
  _WSPRINTF(0x1000,uVar3,uVar5,uVar6,iVar1);
  FUN_1000_3aea((undefined4 *)CONCAT22(param_2,(int *)(param_1 + 0x68)),0xffff);
  FUN_1000_3aea((undefined4 *)CONCAT22(param_2,(int *)(param_1 + 0x70)),0xffff);
  FUN_1000_3aea((undefined4 *)CONCAT22(param_2,(int *)(param_1 + 0x78)),0xffff);
  return;
}


