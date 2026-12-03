
/* ==== FUN_1000_47fc @ 1000:47fc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_47fc(undefined4 param_1, int param_2, int param_3)
 * body: 1000:47fc-1000:49af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_47fc(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 uVar13;
  bool bVar14;
  undefined4 local_12;
  
  uVar12 = (undefined2)((ulong)_DAT_1010_049a >> 0x10);
  puVar2 = (undefined4 *)*(int *)((int)_DAT_1010_049a + 0xaa);
  iVar3 = *(int *)((int)_DAT_1010_049a + 0xac);
  if (iVar3 != 0 || puVar2 != (undefined4 *)0x0) {
    puVar6 = (undefined2 *)((int)*puVar2 + 0x30);
    (*(code *)*puVar6)();
  }
  if ((param_3 < 1) && ((param_3 < 0 || (param_2 == 0)))) {
    uVar12 = (undefined2)((ulong)param_1 >> 0x10);
    iVar10 = (int)param_1;
    puVar4 = (undefined4 *)*(int *)(iVar10 + 0x1e);
    iVar5 = *(int *)(iVar10 + 0x20);
    iVar9 = DAT_1010_0480;
    puVar11 = DAT_1010_047e;
    if ((iVar5 != 0 || puVar4 != (undefined4 *)0x0) && (*(int *)(puVar4 + 5) != 0)) {
      unaff_CS = 0x1190;
      iVar8 = ISWINDOWVISIBLE();
      iVar9 = DAT_1010_0480;
      puVar11 = DAT_1010_047e;
      if (iVar8 != 0) {
        FUN_1000_140e(0,0,1,0x363,*(undefined2 *)(puVar4 + 5),(undefined4 *)CONCAT22(iVar5,puVar4));
        unaff_CS = 0x1000;
        FUN_1000_252e(1,1,0,0,1,0x363,*(undefined2 *)(puVar4 + 5));
        iVar9 = DAT_1010_0480;
        puVar11 = DAT_1010_047e;
      }
    }
    while (iVar9 != 0 || puVar11 != (undefined4 *)0x0) {
      uVar13 = unaff_CS;
      if ((*(int *)(puVar11 + 5) != 0) && ((puVar11 != puVar4 || (iVar9 != iVar5)))) {
        uVar13 = 0x1190;
        iVar8 = ISWINDOWVISIBLE(unaff_CS,*(undefined2 *)(puVar11 + 5));
        if (iVar8 != 0) {
          FUN_1000_140e(0,0,1,0x363,*(undefined2 *)(puVar11 + 5),
                        (undefined4 *)CONCAT22(iVar9,puVar11));
          uVar13 = 0x1000;
          FUN_1000_252e(1,1,0,0,1,0x363,*(undefined2 *)(puVar11 + 5));
        }
      }
      piVar1 = (int *)((int)puVar11 + 0x2a);
      iVar9 = *(int *)(puVar11 + 0xb);
      puVar11 = (undefined4 *)*piVar1;
      unaff_CS = uVar13;
    }
    local_12 = (undefined2 *)
               CONCAT22(*(undefined2 *)(iVar10 + 0x7c),(undefined2 *)*(undefined2 *)(iVar10 + 0x7a))
    ;
    while( true ) {
      iVar5 = local_12._2_2_;
      puVar7 = (undefined2 *)local_12;
      if (local_12._2_2_ == 0 && (undefined2 *)local_12 == (undefined2 *)0x0) break;
      local_12 = (undefined2 *)CONCAT22(((undefined2 *)local_12)[1],(undefined2 *)*local_12);
      puVar6 = (undefined2 *)((int)**(undefined4 **)(puVar7 + 4) + 0x60);
      (*(code *)*puVar6)();
    }
  }
  else if (((param_2 == 1) && (param_3 == 0)) && (DAT_1010_04a8 == 0 && DAT_1010_04a6 == 0)) {
    bVar14 = 0xfffe < DAT_1010_04a6;
    DAT_1010_04a6 = DAT_1010_04a6 + 1;
    DAT_1010_04a8 = DAT_1010_04a8 + (uint)bVar14;
    FUN_1000_2dda();
  }
  if (iVar3 != 0 || puVar2 != (undefined4 *)0x0) {
    puVar6 = (undefined2 *)((int)*puVar2 + 0x34);
    (*(code *)*puVar6)();
  }
  if ((param_3 < 1) && ((param_3 < 0 || (param_2 == 0)))) {
    uVar12 = 1;
  }
  else {
    uVar12 = 0;
  }
  return uVar12;
}


