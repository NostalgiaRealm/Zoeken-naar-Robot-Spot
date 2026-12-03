
/* ==== FUN_1000_aeac @ 1000:aeac ==== 
 * signature: undefined __stdcall16far FUN_1000_aeac(undefined4 param_1, undefined4 * param_2)
 * body: 1000:aeac-1000:b004
 */

void __stdcall16far FUN_1000_aeac(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_210;
  char local_20f;
  undefined1 local_20e;
  undefined1 local_20d [257];
  byte local_10c [260];
  uint local_8;
  undefined1 *local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x5a) == 0) {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  }
  else {
    for (iVar5 = 0; iVar5 < 4; iVar5 = iVar5 + 1) {
      DELETEMENU(unaff_CS,0,*(int *)((undefined4 *)param_2 + 1) + iVar5);
      unaff_CS = 0x1190;
    }
    FUN_1008_50b2(0xe086,0x1008,local_10c,unaff_SS);
    uVar7 = 0x1008;
    local_8 = FUN_1008_9e92((char *)CONCAT22(unaff_SS,local_10c));
    local_8 = local_8 - 1;
    iVar5 = 0;
    while ((iVar5 < 4 && (*(int *)(iVar5 * 8 + iVar3 + 0x5a) != 0))) {
      local_210 = 0x26;
      local_20f = (char)iVar5 + '1';
      local_20e = 0x20;
      local_6 = local_20d;
      iVar4 = iVar5 * 8 + iVar3;
      LSTRCPY();
      uVar8 = 0x1008;
      uVar2 = FUN_1008_a6fa((byte *)CONCAT22(unaff_SS,local_10c),
                            (byte *)CONCAT22(*(undefined2 *)(iVar4 + 0x58),
                                             (byte *)*(undefined2 *)(iVar4 + 0x56)),local_8);
      if (uVar2 == 0) {
        uVar8 = 0x1190;
        LSTRCPY(0x1008,local_20d + local_8,unaff_SS,local_20d);
      }
      uVar1 = *(undefined2 *)((int)(undefined4 *)param_2 + 6);
      *(int *)((int)(undefined4 *)param_2 + 6) = *(int *)((int)(undefined4 *)param_2 + 6) + 1;
      local_6 = *(undefined1 **)((undefined4 *)param_2 + 1);
      *(int *)((undefined4 *)param_2 + 1) = *(int *)((undefined4 *)param_2 + 1) + 1;
      uVar7 = 0x1190;
      INSERTMENU(uVar8,&local_210,unaff_SS,local_6,0x400,uVar1);
      iVar5 = iVar5 + 1;
    }
    *(int *)((int)(undefined4 *)param_2 + 6) = *(int *)((int)(undefined4 *)param_2 + 6) + -1;
    uVar6 = GETMENUITEMCOUNT(uVar7,*(undefined2 *)((int)((undefined4 *)param_2)[2] + 4));
    *(undefined2 *)((undefined4 *)param_2 + 6) = uVar6;
    *(undefined2 *)((undefined4 *)param_2 + 5) = 1;
  }
  return;
}


