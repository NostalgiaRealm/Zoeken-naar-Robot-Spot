
/* ==== FUN_1010_0040 @ 1010:0040 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_0040(undefined4 param_1, int param_2, undefined4 param_3, int param_4, int param_5, undefined2 param_6, undefined2 param_7)
 * body: 1010:0040-1010:02da
 */

undefined2 * __stdcall16far
FUN_1010_0040(undefined4 param_1,int param_2,long param_3,int param_4,int param_5,undefined2 param_6
             ,undefined2 param_7)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  int *piVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 local_420;
  undefined2 *local_41e;
  undefined1 local_41c [1024];
  uint local_1c;
  int local_1a;
  undefined2 local_18;
  int local_16;
  int *local_14;
  undefined2 local_12;
  uint local_10;
  int local_c;
  undefined4 local_a;
  undefined2 *local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  iVar6 = (int)param_3;
  uVar5 = *(undefined2 *)(iVar6 + 6);
  local_1c = GETDEVICECAPS(unaff_CS,0x26);
  local_1c = local_1c & 0x100;
  if (local_1c != 0) {
    param_7 = param_6;
  }
  uVar12 = *(undefined2 *)((int)param_1 + 0xae);
  uVar11 = uVar12;
  iVar2 = FINDRESOURCE(0x1208,2,0,param_7,0);
  if ((iVar2 != 0) && (local_16 = LOADRESOURCE(0x1208,iVar2), local_16 != 0)) {
    piVar9 = (int *)LOCKRESOURCE(0x1208,local_16,uVar12,uVar11,uVar5);
    local_18 = (undefined2)((ulong)piVar9 >> 0x10);
    piVar7 = (int *)piVar9;
    local_12 = local_18;
    if (piVar9 != (int *)0x0) {
      if (piVar7[0x11] == 0 && piVar7[0x10] == 0) {
        uVar4 = piVar7[7];
        if (uVar4 == 0x18) {
          piVar7[0x11] = 0;
          piVar7[0x10] = 0;
        }
        else if (uVar4 < 0x19) {
          cVar1 = (char)uVar4;
          if (cVar1 == '\x01') {
            piVar7[0x10] = 2;
          }
          else if (cVar1 == '\x04') {
            piVar7[0x10] = 0x10;
          }
          else {
            if (cVar1 != '\b') goto LAB_1010_00fd;
            piVar7[0x10] = 0x100;
          }
          piVar7[0x11] = 0;
        }
      }
LAB_1010_00fd:
      local_1a = piVar7[0x10] * 4 + *piVar9 + (int)piVar7;
      if (local_1c != 0) {
        uVar5 = *(undefined2 *)(iVar6 + 6);
        uVar11 = 0x126;
        puVar3 = (undefined2 *)GETDEVICECAPS(0x1208,0x68);
        uVar12 = local_12;
        if (param_2 == 0) {
          if ((piVar7[0x10] == 0x100) && (piVar7[0x11] == 0)) {
            uVar10 = CONCAT22(param_4,uVar11);
          }
          else {
            uVar4 = GETSTOCKOBJECT(0x1208,0xf,uVar5);
            uVar10 = FUN_1008_0ea8(uVar4);
          }
          local_a = FUN_1008_07ea(iVar6,uVar8,0,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
        }
        else {
          local_41e = (undefined2 *)piVar7[0x10];
          if (puVar3 < (undefined2 *)piVar7[0x10]) {
            local_41e = puVar3;
          }
          local_420 = 0x300;
          local_4 = 0;
          local_14 = piVar7;
          local_6 = local_41e;
          for (puVar3 = (undefined2 *)0x0; puVar3 < local_41e;
              puVar3 = (undefined2 *)((int)puVar3 + 1)) {
            iVar2 = (int)puVar3 * 4;
            local_41c[iVar2] = (char)piVar7[(int)puVar3 * 2 + 0x15];
            local_41c[iVar2 + 1] = *(undefined1 *)((int)piVar7 + iVar2 + 0x29);
            local_41c[iVar2 + 2] = (char)piVar7[(int)puVar3 * 2 + 0x14];
            local_41c[iVar2 + 3] = 0;
          }
          uVar4 = CREATEPALETTE(0x1208,&local_420);
          FUN_1008_0eba(param_4,param_5,uVar4);
          local_a = FUN_1008_07ea(iVar6,uVar8,0,param_4,param_5);
          piVar7 = local_14;
        }
        REALIZEPALETTE(0x1008,*(undefined2 *)(iVar6 + 4));
        piVar9 = (int *)CONCAT22(local_12,piVar7);
      }
      local_12 = (undefined2)((ulong)piVar9 >> 0x10);
      if (param_3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined2 *)(iVar6 + 4);
      }
      local_4 = uVar5;
      uVar10 = CREATEDIBITMAP(0x1208,0,piVar9,local_1a,local_18,4,0,piVar9);
      iVar2 = (int)((ulong)uVar10 >> 0x10);
      local_10 = (uint)uVar10;
      puVar3 = (undefined2 *)FUN_1008_67c4(6);
      if (iVar2 == 0 && puVar3 == (undefined2 *)0x0) {
        puVar3 = (undefined2 *)0x0;
        local_4 = 0;
      }
      else {
        *puVar3 = 0x7f8;
        puVar3[1] = 0x1010;
        *puVar3 = 0x7e4;
        puVar3[1] = 0x1010;
        puVar3[2] = 0;
        *puVar3 = 0x87c;
        puVar3[1] = 0x1010;
        local_6 = puVar3;
        local_4 = iVar2;
      }
      local_c = iVar2;
      FUN_1008_0eba((int)puVar3,local_4,local_10);
      if (local_1c != 0) {
        FUN_1008_07ea(iVar6,uVar8,1,(int)local_a,local_a._2_2_);
      }
      GLOBALUNLOCK(0x1008,local_16,uVar5);
      FREERESOURCE(0x1208,local_16);
      goto LAB_1010_02d5;
    }
    FREERESOURCE(0x1208,local_16);
  }
  puVar3 = (undefined2 *)0x0;
  local_4 = 0;
LAB_1010_02d5:
  return (undefined2 *)CONCAT22(local_4,puVar3);
}


