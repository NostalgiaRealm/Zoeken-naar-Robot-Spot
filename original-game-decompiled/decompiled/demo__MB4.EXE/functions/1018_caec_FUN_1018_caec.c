
/* ==== FUN_1018_caec @ 1018:caec ==== 
 * signature: undefined __stdcall16far FUN_1018_caec(undefined4 * param_1)
 * body: 1018:caec-1018:cd39
 */

void __stdcall16far FUN_1018_caec(undefined4 *param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 local_5e [4];
  undefined1 local_5a [8];
  undefined1 local_52 [70];
  undefined2 local_c;
  int local_a;
  undefined4 *local_8;
  undefined2 local_6;
  int local_4;
  
  if (*(int *)((undefined4 *)param_1 + 0x51) != 0) {
    uVar9 = *(undefined2 *)((undefined4 *)param_1 + 5);
    uVar6 = 0x1590;
    KILLTIMER(unaff_CS,*(undefined2 *)((int)(undefined4 *)param_1 + 0x4e));
    if (*(int *)((int)((undefined4 *)param_1)[0xf] + 0x18) == 1) {
      local_a = 0;
      iVar4 = *(int *)((int)(undefined4 *)param_1 + 0x42);
      local_c = *(undefined2 *)((undefined4 *)param_1 + 0x11);
      if (0 < *(int *)((undefined4 *)param_1 + 0x10)) {
        do {
          if (*(int *)(iVar4 + 0xe) == *(int *)((int)(undefined4 *)param_1 + 0x46)) {
            if (*(int *)(iVar4 + 8) != 0 || *(int *)(iVar4 + 6) != 0) {
              puVar5 = (undefined4 *)*(int *)(iVar4 + 6);
              local_4 = *(int *)(iVar4 + 8);
              if (local_4 != 0 || puVar5 != (undefined4 *)0x0) {
                puVar2 = (undefined2 *)((int)*puVar5 + 4);
                (*(code *)*puVar2)(uVar6,puVar5,local_4,1,uVar9);
              }
              *(undefined2 *)(iVar4 + 8) = 0;
              *(undefined2 *)(iVar4 + 6) = 0;
              *(undefined2 *)(iVar4 + 10) = 0;
            }
            if (*(int *)(iVar4 + 10) != 0) {
              DELETEOBJECT();
              uVar9 = 0x1590;
              uVar6 = 0x1590;
              local_4 = GETLASTWANIMERROR();
              if (local_4 != 0) {
                _WSPRINTF(0x1590,local_5e);
                FUN_1008_20a6();
                uVar6 = 0x1000;
                FUN_1000_80d2();
              }
              *(undefined2 *)(iVar4 + 10) = 0;
            }
            if (*(int *)(iVar4 + 0xc) != 0) {
              DELETEOBJECT();
              uVar9 = 0x1590;
              uVar6 = 0x1590;
              local_4 = GETLASTWANIMERROR();
              if (local_4 != 0) {
                _WSPRINTF(0x1590,local_5e);
                FUN_1008_20a6();
                uVar6 = 0x1000;
                FUN_1000_80d2();
              }
              *(undefined2 *)(iVar4 + 0xc) = 0;
            }
          }
          *(uint *)(iVar4 + 0xe) =
               *(uint *)(iVar4 + 0xe) & ~*(uint *)((int)(undefined4 *)param_1 + 0x46);
          iVar4 = iVar4 + 0x10;
          local_a = local_a + 1;
        } while (local_a < *(int *)((undefined4 *)param_1 + 0x10));
      }
      uVar6 = 0x1018;
      FUN_1018_cd3a(param_1);
    }
    iVar4 = 0;
    piVar1 = (int *)((int)((undefined4 *)param_1)[0xf] + 0x18);
    *piVar1 = *piVar1 + -1;
    if (0 < *(int *)((int)(undefined4 *)param_1 + 0x32)) {
      puVar5 = (undefined4 *)param_1 + 0xd;
      local_6 = param_1._2_2_;
      local_8 = puVar5;
      do {
        uVar7 = CONCAT22(*(undefined2 *)puVar5,uVar6);
        FREEANIMZONE(uVar6,*(undefined2 *)puVar5);
        uVar9 = 0x1590;
        uVar6 = 0x1590;
        local_4 = GETLASTWANIMERROR(uVar7,0x1590);
        if (local_4 != 0) {
          _WSPRINTF(0x1590,local_5a);
          FUN_1008_20a6();
          uVar6 = 0x1000;
          FUN_1000_80d2();
        }
        puVar5 = (undefined4 *)((int)puVar5 + 2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)((int)(undefined4 *)param_1 + 0x32));
    }
    uVar8 = *(undefined2 *)((undefined4 *)param_1 + 0xc);
    FREEANIMCONTEXT(uVar6,uVar8);
    uVar6 = 0x1590;
    iVar4 = -0x3328;
    iVar3 = GETLASTWANIMERROR(0x1590,uVar8,uVar9);
    if (iVar3 != 0) {
      _WSPRINTF(0x1590,local_52);
      FUN_1008_20a6();
      uVar6 = 0x1000;
      FUN_1000_80d2();
      iVar4 = iVar3;
    }
    puVar5 = *(undefined4 **)((undefined4 *)param_1 + 9);
    local_4 = *(int *)((int)(undefined4 *)param_1 + 0x26);
    if (local_4 != 0 || puVar5 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*puVar5 + 4);
      (*(code *)*puVar2)(uVar6,puVar5,local_4,1,iVar4);
    }
  }
  FUN_1008_59a8((undefined4 *)param_1,param_1._2_2_);
  return;
}


