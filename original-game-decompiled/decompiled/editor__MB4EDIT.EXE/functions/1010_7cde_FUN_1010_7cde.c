
/* ==== FUN_1010_7cde @ 1010:7cde ==== 
 * signature: undefined __stdcall16far FUN_1010_7cde(int param_1, undefined2 param_2, int param_3, uint param_4)
 * body: 1010:7cde-1010:7d28;1010:7d37-1010:7e7e;1010:7e8b-1010:8062
 */

void __stdcall16far FUN_1010_7cde(int param_1,undefined2 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_16 [4];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  undefined2 uStack_4;
  
  uVar1 = FUN_1010_8834(CONCAT22(param_2,param_1),param_4);
  local_8 = 0;
  iVar2 = *(int *)(param_1 + 0x80) * 0x5c + param_1;
  _local_6 = CONCAT22(param_2,iVar2 + 0x90);
  switch(*(undefined2 *)(param_1 + 0x82)) {
  case 0x9ca4:
  case 0x9ca5:
  case 0x9ca8:
    if (param_3 == 0) {
      iVar2 = *(int *)(param_1 + 0x46);
    }
    else {
switchD_1010_7e7a_caseD_0:
      iVar2 = *(int *)(param_1 + 0x48);
    }
    break;
  case 0x9ca6:
    if ((*(byte *)(iVar2 + 0xb4) & 2) == 0) {
      iVar2 = 4;
    }
    else {
      iVar2 = (int)uVar1 % 5;
    }
    iVar2 = *(int *)(param_1 + 0x46) * iVar2 + *(int *)(param_1 + 0x44);
    break;
  case 0x9ca7:
    local_a = (*(int *)(param_1 + 0x44) / *(int *)(param_1 + 0x46)) * *(int *)(param_1 + 0x46);
    local_e = *(int *)(param_1 + 0x46) * 2 + local_a;
    if (*(int *)(param_1 + 0x48) == local_a) {
      local_a = *(int *)(param_1 + 0x46) + *(int *)(param_1 + 0x48);
    }
    local_c = (*(int *)(param_1 + 0x48) + local_a) / 2;
    goto switchD_1010_7d24_default;
  case 0x9ca9:
switchD_1010_7d24_caseD_9ca9:
    if (param_3 != 0) goto switchD_1010_7e7a_caseD_0;
    iVar2 = *(int *)(param_1 + 0x44);
    break;
  case 0x9caa:
    switch(*(undefined2 *)(param_1 + 0x80)) {
    case 0:
      goto switchD_1010_7e7a_caseD_0;
    case 1:
    case 5:
      goto switchD_1010_7d24_caseD_9ca9;
    case 2:
      if (param_3 == 0) {
        iVar2 = FUN_1008_70a0(*(uint *)(param_1 + 0x48));
      }
      else {
        iVar2 = *(int *)(param_1 + 0x4a);
      }
      goto LAB_1010_7dc5;
    case 3:
      if (param_3 == 0) {
        local_a = *(int *)(param_1 + 0x48) + 1;
        if (*(int *)(param_1 + 0x48) == 0) goto LAB_1010_7f29;
LAB_1010_7fb2:
        local_c = *(int *)(param_1 + 0x48) + -1;
LAB_1010_7f30:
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
        if (*(int *)(param_1 + 0x48) != 0) goto LAB_1010_7fb2;
LAB_1010_7f29:
        local_c = *(int *)(param_1 + 0x48) + 3;
        goto LAB_1010_7f30;
      }
      if (*(int *)(param_1 + 0x48) == 0) {
        iVar2 = *(int *)(param_1 + 0x48) + 3;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x48) + -1;
      }
      local_a = (*(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x48) + 1)) + -2;
      local_c = (*(int *)(param_1 + 0x44) - iVar2) + -2;
      local_e = (*(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x48) + 2)) + -2;
      break;
    default:
      goto switchD_1010_7d24_default;
    }
    local_8 = 1;
  default:
    goto switchD_1010_7d24_default;
  }
LAB_1010_7dc5:
  FUN_1010_7bb4(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_e),
                (int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_a),iVar2);
switchD_1010_7d24_default:
  if (local_8 == 0) {
    uVar6 = 0x1010;
    uVar5 = 0xae26;
    iVar2 = local_a;
    uVar4 = FUN_1000_1dce((int *)(param_1 + 0x68),param_2,0x14);
    _WSPRINTF(0x1000,uVar4,uVar5,uVar6,iVar2);
    uVar6 = 0x1010;
    uVar5 = 0xae26;
    iVar2 = local_c;
    uVar4 = FUN_1000_1dce((int *)(param_1 + 0x70),param_2,0x14);
    _WSPRINTF(0x1000,uVar4,uVar5,uVar6,iVar2);
    uVar6 = 0x1010;
    uVar5 = 0xae26;
    iVar2 = local_e;
    uVar4 = FUN_1000_1dce((int *)(param_1 + 0x78),param_2,0x14);
    _WSPRINTF(0x1000,uVar4,uVar5,uVar6,iVar2);
    FUN_1000_1e44((undefined4 *)CONCAT22(param_2,(int *)(param_1 + 0x68)),0xffff);
    FUN_1000_1e44((undefined4 *)CONCAT22(param_2,(int *)(param_1 + 0x70)),0xffff);
    FUN_1000_1e44((undefined4 *)CONCAT22(param_2,(int *)(param_1 + 0x78)),0xffff);
  }
  else {
    puVar3 = FUN_1010_9224(param_1,param_2,local_a,*(undefined2 *)(param_1 + 0x46),
                           (undefined4 *)local_16,unaff_SS);
    FUN_1000_1bb8((int *)(param_1 + 0x68),param_2,(undefined2 *)(undefined4 *)puVar3,
                  (int)((ulong)puVar3 >> 0x10));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_16));
    puVar3 = FUN_1010_9224(param_1,param_2,local_c,*(undefined2 *)(param_1 + 0x46),
                           (undefined4 *)local_16,unaff_SS);
    FUN_1000_1bb8((int *)(param_1 + 0x70),param_2,(undefined2 *)(undefined4 *)puVar3,
                  (int)((ulong)puVar3 >> 0x10));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_16));
    puVar3 = FUN_1010_9224(param_1,param_2,local_e,*(undefined2 *)(param_1 + 0x46),
                           (undefined4 *)local_16,unaff_SS);
    FUN_1000_1bb8((int *)(param_1 + 0x78),param_2,(undefined2 *)(undefined4 *)puVar3,
                  (int)((ulong)puVar3 >> 0x10));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_16));
  }
  return;
}


