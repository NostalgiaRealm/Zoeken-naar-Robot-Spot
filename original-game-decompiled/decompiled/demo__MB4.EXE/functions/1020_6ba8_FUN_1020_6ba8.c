
/* ==== FUN_1020_6ba8 @ 1020:6ba8 ==== 
 * signature: undefined __stdcall16far FUN_1020_6ba8(undefined4 param_1)
 * body: 1020:6ba8-1020:6c98
 */

void __stdcall16far FUN_1020_6ba8(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined2 uVar11;
  undefined1 local_26 [2];
  int local_24;
  int local_22;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_8;
  undefined2 local_4;
  
  local_c = 0;
  local_10 = 0x3b72;
  local_e = 0x1018;
  uVar2 = GETSTOCKOBJECT();
  FUN_1008_3aec((int)&local_10,unaff_SS,uVar2);
  iVar1 = DAT_1048_8070;
  local_8 = DAT_1048_8072;
  uVar11 = 0x449;
  puVar9 = &local_10;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar8 = *(int *)(iVar4 + 0x14);
  iVar10 = unaff_SS;
  uVar2 = GETDC((undefined2 *)&DAT_1048_1008);
  uVar6 = FUN_1008_2e7a(uVar2);
  uVar3 = (undefined2)((ulong)uVar6 >> 0x10);
  local_4 = uVar3;
  puVar7 = FUN_1010_0496(iVar1,local_8,(int)uVar6,uVar3,iVar8,(int)puVar9,iVar10,uVar11);
  *(undefined2 *)(iVar4 + 0x1c) = (undefined4 *)puVar7;
  *(undefined2 *)(iVar4 + 0x1e) = (int)((ulong)puVar7 >> 0x10);
  uVar11 = *(undefined2 *)(iVar4 + 0x14);
  RELEASEDC(0x1010,*(undefined2 *)((int)uVar6 + 4));
  uVar3 = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0x1c) + 4);
  GETOBJECT(0x1590,local_26,unaff_SS,0xe);
  uVar2 = GETPARENT(0x1590,*(undefined2 *)(iVar4 + 0x14),uVar3,uVar11);
  FUN_1000_3f12(uVar2);
  GETCLIENTRECT(0x1000,&local_18,unaff_SS);
  local_16 = local_12 - local_22;
  local_14 = local_24;
  MOVEWINDOW(0x1590,1,-(local_16 - local_12),local_24 - local_18,local_16,local_18);
  FUN_1008_3b7e(&local_10,unaff_SS);
  return;
}


