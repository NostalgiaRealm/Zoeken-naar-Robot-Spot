
/* ==== FUN_1010_7898 @ 1010:7898 ==== 
 * signature: undefined __stdcall16far FUN_1010_7898(undefined4 param_1, int param_2)
 * body: 1010:7898-1010:7932;1010:7934-1010:794e;1010:7950-1010:7a41
 */

void __stdcall16far FUN_1010_7898(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined2 unaff_SS;
  int local_32 [14];
  uint *local_16;
  int iStack_14;
  int local_12;
  int local_10;
  uint *local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  local_4 = 0x28;
  local_32[7] = 2000;
  local_32[8] = 1000;
  local_32[9] = 500;
  local_32[10] = 0xfa;
  local_32[0xb] = 0x7d;
  local_32[0xc] = 0x46;
  local_32[0xd] = 0x23;
  local_32[0] = 1;
  local_32[1] = 2;
  local_32[2] = 4;
  local_32[3] = 8;
  local_32[4] = 0x10;
  local_32[5] = 0x20;
  local_32[6] = 0x40;
  iVar3 = param_2 * 0x10;
  local_6 = 7;
  iVar5 = *(int *)(iVar3 + 0x4a);
  local_16 = (uint *)*(int *)(iVar3 + 0x46);
  iStack_14 = *(int *)(iVar3 + 0x48);
  if ((iStack_14 != 0 || local_16 != (uint *)0x0) && (iVar3 = Ordinal_1(), 0 < iVar3)) {
    *(undefined2 *)((int)param_1 + 0x210) = 1;
    local_6 = 0;
    local_a = 0;
    if (iVar5 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      puVar4 = local_16;
      iVar2 = iVar5;
      do {
        if (*puVar4 < 0x28) {
          iVar1 = 7;
        }
        else {
          iVar1 = 1;
        }
        iVar3 = iVar3 + iVar1;
        iVar2 = iVar2 + -1;
        puVar4 = puVar4 + 2;
        local_12 = iVar5;
        local_4 = iVar5;
      } while (iVar2 != 0);
    }
    iVar3 = Ordinal_3(0x1578,iVar3 * 6 + 200,1);
    if (-1 < iVar3) {
      iVar3 = 0;
      Ordinal_5(0x1578,0,0,0xff,0x78,1);
      local_4 = 0;
      local_a = 0;
      if (0 < iVar5) {
        local_c = iStack_14;
        local_10 = iVar5;
        iVar2 = 0;
        local_12 = iVar5;
        puVar4 = local_16;
        do {
          local_6 = *puVar4;
          iVar2 = iVar2 + puVar4[1];
          local_8 = iVar2;
          if (*puVar4 < 0x28) {
            local_e = puVar4;
            local_4 = 0;
            iVar5 = 0;
            do {
              if (*(int *)((int)local_32 + iVar5 + 0xe) <= iVar2) {
                local_4 = iVar5;
                do {
                  Ordinal_4(0x1578,1,*(undefined2 *)((int)local_32 + iVar5),0,1);
                  iVar2 = iVar2 - *(int *)((int)local_32 + iVar5 + 0xe);
                } while (*(int *)((int)local_32 + iVar5 + 0xe) <= iVar2);
              }
              iVar5 = iVar5 + 2;
              puVar4 = local_e;
            } while (iVar5 < 0xe);
          }
          else if (0 < iVar2) {
            iVar5 = iVar2;
            local_4 = MULDIV(0x1578,5,2);
            if (local_4 != 0) {
              Ordinal_8(0x1578,local_4,0,local_6,1,iVar5);
            }
            iVar3 = local_4;
            iVar5 = MULDIV(0x1578,2,5);
            iVar2 = iVar2 - iVar5;
          }
          puVar4 = puVar4 + 2;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      Ordinal_9(0x1578,iVar3);
    }
  }
  return;
}


