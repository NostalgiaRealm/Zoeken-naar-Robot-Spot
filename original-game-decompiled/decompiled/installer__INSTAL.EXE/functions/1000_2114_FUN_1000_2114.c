
/* ==== FUN_1000_2114 @ 1000:2114 ==== 
 * signature: undefined __cdecl16near FUN_1000_2114(undefined2 param_1, undefined2 * param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:2114-1000:2331
 */

void __cdecl16near
FUN_1000_2114(undefined2 param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  int local_1a;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int iStack_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  local_4 = *param_2;
  local_a = SAVEDC();
  local_1a = FUN_1000_23d0(local_4,0x96a,0x1008,0x1e);
  SELECTOBJECT(0x10b8,local_1a);
  uVar5 = FUN_1000_2eec(CONCAT22(param_4,param_3));
  while( true ) {
    iStack_e = (int)((ulong)uVar5 >> 0x10);
    local_10 = (int)uVar5;
    if ((iStack_e == 0 && local_10 == 0) || (*(int *)(local_10 + 0x9e) == 1)) break;
    uVar5 = FUN_1000_2fb4(CONCAT22(param_4,param_3));
  }
  if (iStack_e != 0 || local_10 != 0) {
    local_6 = *(int *)(local_10 + 0xa4) / 2;
    GETCLIENTRECT(0x10b8,local_18,unaff_SS);
    puVar9 = local_18;
    uVar8 = DAT_1008_0e9a;
    uVar1 = CREATESOLIDBRUSH(0x10b8,DAT_1008_0e98);
    FILLRECT(0x10b8,uVar1,uVar8,puVar9);
    DELETEOBJECT(0x10b8,uVar1);
    SETBKCOLOR();
    uVar1 = local_4;
    SETTEXTCOLOR(0x10b8,DAT_1008_0e3c,DAT_1008_0e3e);
    uVar8 = local_4;
    SETBKMODE(0x10b8,1);
    while (iStack_e != 0 || local_10 != 0) {
      if (*(int *)(local_10 + 0x9e) == 1) {
        if (*(int *)(local_10 + 0xa0) != -1) {
          uVar4 = local_4;
          iVar2 = FUN_1000_23d0(local_4,local_10 + 100,iStack_e,*(undefined2 *)(local_10 + 0xa0));
          SELECTOBJECT(0x10b8,iVar2);
          DELETEOBJECT(0x10b8,local_1a,uVar4,uVar8);
          local_1a = iVar2;
        }
        local_8 = (local_14 - *(int *)(local_10 + 0xa2)) / 2;
        if (DAT_1008_0e7c != 0) {
          local_c = SAVEDC(0x10b8,local_4,uVar8,uVar1);
          SETTEXTCOLOR(0x10b8,0,0);
          iVar3 = local_6 + 1;
          iVar2 = iStack_e;
          iVar6 = local_10;
          iVar7 = iStack_e;
          uVar4 = LSTRLEN(0x10b8,local_10);
          TEXTOUT(0x10b8,uVar4,iVar2,iVar6,iVar7,iVar3);
          SETTEXTCOLOR(0x10b8,0xffff,0xff);
          iVar3 = local_6 + -1;
          iVar2 = iStack_e;
          iVar6 = local_10;
          iVar7 = iStack_e;
          uVar4 = LSTRLEN(0x10b8,local_10);
          TEXTOUT(0x10b8,uVar4,iVar2,iVar6,iVar7,iVar3);
          RESTOREDC(0x10b8,local_c);
        }
        iVar2 = iStack_e;
        iVar6 = local_10;
        iVar7 = iStack_e;
        iVar3 = local_6;
        uVar4 = LSTRLEN(0x10b8,local_10);
        TEXTOUT(0x10b8,uVar4,iVar2,iVar6,iVar7,iVar3);
        iVar2 = *(int *)(local_10 + 0xa4);
        local_6 = local_6 + ((int)(iVar2 + (iVar2 >> 0xf & 7U)) >> 3) + iVar2;
      }
      uVar5 = FUN_1000_2fb4(CONCAT22(param_4,param_3));
      local_10 = (int)uVar5;
      iStack_e = (int)((ulong)uVar5 >> 0x10);
    }
    RESTOREDC(0x10b8,local_a);
    if (local_1a != 0) {
      DELETEOBJECT(0x10b8,local_1a);
    }
  }
  return;
}


