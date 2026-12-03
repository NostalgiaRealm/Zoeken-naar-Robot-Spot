
/* ==== FUN_1010_d8e4 @ 1010:d8e4 ==== 
 * signature: undefined __stdcall16far FUN_1010_d8e4(undefined4 param_1)
 * body: 1010:d8e4-1010:da1a;1010:da1c-1010:dac4;1010:dac6-1010:db2c;1010:db2e-1010:dd37
 */

void __stdcall16far FUN_1010_d8e4(long param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 *puVar8;
  int local_16;
  undefined2 local_14;
  int local_e [5];
  int local_4;
  
  FUN_1000_367a(&local_16,unaff_SS);
  iVar2 = GETWINDOWTEXTLENGTH(0x1000,*(undefined2 *)((int)param_1 + 0x174));
  uVar6 = *(undefined2 *)((int)param_1 + 0x174);
  uVar7 = FUN_1000_3b1e(&local_16,unaff_SS,iVar2);
  GETWINDOWTEXT(0x1000,iVar2 + 1,uVar7,uVar6);
  if ((*(int *)((int)param_1 + 0x218) == 0) &&
     (*(int *)((int)param_1 + 0x216) = *(int *)((int)param_1 + 0x216) + 1,
     *(int *)((int)param_1 + 0x220) == 0)) {
    *(int *)((int)param_1 + 0x214) = *(int *)((int)param_1 + 0x214) + 1;
  }
  *(int *)((int)param_1 + 0x218) = *(int *)((int)param_1 + 0x218) + 1;
  *(undefined2 *)((int)param_1 + 0x21a) = 1;
  local_e[3] = *(undefined2 *)((int)param_1 + 0x1e);
  local_e[4] = *(undefined2 *)(*(int *)((int)param_1 + 0x1c) + 0x56);
  local_4 = *(int *)(*(int *)((int)param_1 + 0x1c) + 0x58);
  uVar6 = 0x1590;
  iVar2 = LSTRCMP(0x1590,local_e[4],local_4,local_16);
  if (iVar2 == 0) {
    if (*(int *)((int)param_1 + 0x218) < 4) {
      if (*(int *)((int)param_1 + 0x220) != 0) {
        *(undefined2 *)(*(int *)((int)param_1 + 0x226) * 8 + (int)param_1 + 0x220) = 1;
      }
      FUN_1018_e6f6(*(int *)((int)param_1 + 0x1c),*(undefined2 *)((int)param_1 + 0x1e),1,
                    *(int *)((int)param_1 + 0x1e6));
      FUN_1018_c56c((int)param_1,param_1._2_2_,-0x5f84);
      *(int *)((int)param_1 + 0x212) = *(int *)((int)param_1 + 0x212) + 1;
      *(int *)((int)param_1 + 0x21c) = *(int *)((int)param_1 + 0x21c) + 1;
      FUN_1018_b89e((int)param_1,param_1._2_2_,*(int *)((int)param_1 + 0x21c),0x4d);
      uVar6 = 0x1018;
      FUN_1018_c6de(param_1);
    }
    if ((*(int *)((int)param_1 + 0x54) != 0) ||
       (iVar2 = *(int *)((int)param_1 + 0x2f0) - *(int *)((int)param_1 + 0x2f2), 5 < iVar2)) {
      iVar2 = 5;
    }
    if (*(int *)((int)param_1 + 0x216) != iVar2) {
      if (*(int *)((int)param_1 + 0x220) == 0) {
        bVar1 = false;
      }
      else {
        local_4 = *(int *)((int)param_1 + 0x226);
        if (local_4 < *(int *)((int)param_1 + 0x224)) {
          piVar3 = (int *)(local_4 * 8 + (int)param_1 + 0x228);
          do {
            if (*piVar3 == 0) break;
            piVar3 = piVar3 + 4;
            local_4 = local_4 + 1;
          } while (local_4 < *(int *)((int)param_1 + 0x224));
        }
        if (*(int *)((int)param_1 + 0x224) == local_4) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      if (!bVar1) {
        uVar5 = GETDC(uVar6,*(undefined2 *)((int)param_1 + 0x14),local_14);
        puVar8 = (undefined4 *)FUN_1008_2e7a(uVar5);
        iVar2 = (int)((ulong)puVar8 >> 0x10);
        puVar4 = (undefined4 *)puVar8;
        local_4 = iVar2;
        FUN_1010_cb02((int)param_1,param_1._2_2_,puVar4,iVar2);
        FUN_1010_cc2a(param_1);
        FUN_1010_c63e(param_1,1,puVar4,iVar2);
        RELEASEDC(0x1010,*(undefined2 *)(puVar4 + 1));
        goto LAB_1010_dd28;
      }
    }
    FUN_1010_c4fa(param_1);
  }
  else {
    uVar5 = GETDC(0x1590,*(undefined2 *)((int)param_1 + 0x14),local_14);
    puVar8 = (undefined4 *)FUN_1008_2e7a(uVar5);
    local_4 = (int)((ulong)puVar8 >> 0x10);
    puVar4 = (undefined4 *)puVar8;
    FUN_1010_cb02((int)param_1,param_1._2_2_,puVar4,local_4);
    if (*(int *)((int)param_1 + 0x1b4) == 0) {
      local_e[0] = 0;
      local_e[1] = 0;
      local_e[2] = 0;
      local_e[3] = 0;
      FUN_1000_c738((undefined4 *)((int)param_1 + 0x160),param_1._2_2_,0x802b,(int)param_1,
                    param_1._2_2_,local_e,unaff_SS,0,0x4000);
      if (param_1 == 0xfeae) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined2 *)((int)param_1 + 0x156);
      }
      SENDMESSAGE(0x1000,1,0,uVar6,0x30);
      *(undefined2 *)((int)param_1 + 0x1b4) = 1;
    }
    if (*(int *)((int)param_1 + 0x218) < 3) {
      FUN_1020_4584(CONCAT22(param_1._2_2_,(int)param_1 + 0x160),1,
                    *(uint *)((int)*(undefined4 *)((int)param_1 + 0x1c) + 0x5a),0x802b,0,
                    (uint)(*(int *)((int)param_1 + 0xa2) == 0));
    }
    else {
      if (*(int *)((int)param_1 + 0x218) == 3) {
        if ((*(int *)((int)param_1 + 0x54) != 0) && (*(int *)((int)param_1 + 0x220) == 0)) {
          iVar2 = *(int *)((int)param_1 + 0x224) * 8 + (int)param_1;
          *(undefined2 *)(iVar2 + 0x228) = 0;
          *(undefined2 *)(iVar2 + 0x22a) = *(undefined2 *)((int)param_1 + 0x1e6);
          *(undefined2 *)(iVar2 + 0x22c) = *(undefined2 *)((int)param_1 + 0x30e);
          *(undefined2 *)(iVar2 + 0x22e) = *(undefined2 *)((int)param_1 + 0x96);
          *(int *)((int)param_1 + 0x224) = *(int *)((int)param_1 + 0x224) + 1;
        }
        FUN_1018_e6f6(*(int *)((int)param_1 + 0x1c),*(undefined2 *)((int)param_1 + 0x1e),0,
                      *(int *)((int)param_1 + 0x1e6));
      }
      FUN_1020_4584(CONCAT22(param_1._2_2_,(int)param_1 + 0x160),0,
                    *(uint *)((int)*(undefined4 *)((int)param_1 + 0x1c) + 0x5a),0x802b,0,
                    (uint)(*(int *)((int)param_1 + 0xa2) == 0));
      FUN_1020_463c(CONCAT22(param_1._2_2_,(int)param_1 + 0x160),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),
                             (undefined2 *)(*(int *)((int)param_1 + 0x1c) + 0x56)));
    }
    FUN_1010_c63e(param_1,0,puVar4,local_4);
    uVar6 = *(undefined2 *)((int)param_1 + 0x14);
    RELEASEDC(0x1010,*(undefined2 *)(puVar4 + 1));
    if (*(int *)((int)param_1 + 0x9a) != 0) {
      MESSAGEBEEP(0x1590,0x20,uVar6);
    }
    if (*(int *)((int)param_1 + 0x218) == 2) {
      *(undefined2 *)((int)param_1 + 0x20c) = 1;
      FUN_1020_4e06((int)param_1 + 0x1ec,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x96),
                    *(int *)((int)param_1 + 0x30e),*(int *)((int)param_1 + 0x1ea),
                    *(uint *)((int)param_1 + 0x1e6),
                    CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),
                             *(undefined2 *)((int)param_1 + 0x1c)),(int)param_1,param_1._2_2_);
      *(undefined2 *)((int)param_1 + 0x20c) = 0;
      *(undefined2 *)((int)param_1 + 0x21a) = 0;
      uVar5 = GETDC(0x1020,*(undefined2 *)((int)param_1 + 0x14));
      puVar8 = (undefined4 *)FUN_1008_2e7a(uVar5);
      iVar2 = (int)((ulong)puVar8 >> 0x10);
      puVar4 = (undefined4 *)puVar8;
      local_4 = iVar2;
      FUN_1010_cb02((int)param_1,param_1._2_2_,puVar4,iVar2);
      FUN_1010_c63e(param_1,0,puVar4,iVar2);
      RELEASEDC(0x1010,*(undefined2 *)(puVar4 + 1));
    }
    uVar5 = SETFOCUS(0x1590,*(undefined2 *)((int)param_1 + 0x174));
    FUN_1000_3f12(uVar5);
  }
LAB_1010_dd28:
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_16));
  return;
}


