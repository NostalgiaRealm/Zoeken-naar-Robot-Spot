
/* ==== FUN_1010_0274 @ 1010:0274 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_0274(int param_1, undefined2 param_2, int param_3, undefined4 param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8)
 * body: 1010:0274-1010:0434;1010:0436-1010:0495
 */

undefined2 * __stdcall16far
FUN_1010_0274(int param_1,undefined2 param_2,int param_3,long param_4,int param_5,int param_6,
             undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined2 local_18;
  int local_16 [2];
  int local_12;
  undefined4 local_10;
  uint local_c;
  int local_8;
  uint local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  iVar5 = (int)param_4;
  local_6 = GETDEVICECAPS(unaff_CS,0x26);
  local_6 = local_6 & 0x100;
  iVar1 = GETDEVICECAPS(0x1590,0xe);
  iVar2 = GETDEVICECAPS(0x1590,0xc);
  if ((local_6 != 0) || (0xc < iVar2 * iVar1)) {
    param_8 = param_7;
  }
  if ((param_3 != 0) && (*(int *)(param_1 + 0x20) != 0 || *(int *)(param_1 + 0x1e) != 0)) {
    if (*(int *)(param_1 + 0xd8) != 0) {
      FUN_1010_5374(*(int *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),1,0);
    }
    FUN_1008_8d20();
    uVar10 = 0xffff;
    GLOBALCOMPACT((undefined2 *)&DAT_1048_1008,0xffff);
    uVar9 = 2;
    uVar7 = 0x1590;
    local_4 = GLOBALALLOC(0x1590,0x49f0,2);
    if (local_4 == 0) {
      FUN_1008_20d2(0xffff,0,0x9d0a);
      uVar7 = 0x1000;
      FUN_1000_80d2();
    }
    GLOBALFREE(uVar7,local_4,uVar9,uVar10);
  }
  uVar7 = 0x1010;
  FUN_1010_0006(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_16),
                (int *)CONCAT22(unaff_SS,&local_1e),&local_1a,unaff_SS,param_8);
  if (local_6 != 0) {
    if (param_3 != 0) {
      uVar3 = GETDEVICECAPS(0x1010,0x68);
      FUN_1010_01d6(param_1,param_2,(undefined4 *)&local_1a,unaff_SS,param_5,param_6,uVar3);
    }
    local_10 = FUN_1008_3356(iVar5,uVar6,0,param_5,param_6);
    uVar7 = 0x1590;
    REALIZEPALETTE((undefined2 *)&DAT_1048_1008,*(undefined2 *)(iVar5 + 4));
  }
  if (param_4 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)(iVar5 + 4);
  }
  uVar8 = CREATEDIBITMAP(uVar7,0,local_1a,local_18,local_1e,local_1c,4,0,local_1a,local_18);
  uVar7 = (undefined2)((ulong)uVar8 >> 0x10);
  local_c = (uint)uVar8;
  if (local_c == 0) {
    FUN_1008_20d2(0xffff,0,0x9d0a);
    FUN_1000_80d2();
    uVar8 = CONCAT22(uVar7,local_c);
  }
  iVar1 = (int)((ulong)uVar8 >> 0x10);
  local_c = (uint)uVar8;
  puVar4 = (undefined2 *)FUN_1008_86fc(6);
  if (iVar1 == 0 && puVar4 == (undefined2 *)0x0) {
    puVar4 = (undefined2 *)0x0;
    local_12 = 0;
  }
  else {
    *puVar4 = 0x1a74;
    puVar4[1] = 0x1010;
    *puVar4 = 0x1a60;
    puVar4[1] = 0x1010;
    puVar4[2] = 0;
    *puVar4 = 0x1a9c;
    puVar4[1] = 0x1010;
    local_12 = iVar1;
  }
  local_8 = iVar1;
  if (local_12 == 0 && puVar4 == (undefined2 *)0x0) {
    FUN_1008_20d2(0xffff,0,0x9d0a);
    FUN_1000_80d2();
  }
  FUN_1008_3aec((int)puVar4,local_12,local_c);
  if (local_6 != 0) {
    FUN_1008_3356(iVar5,uVar6,1,(int)local_10,local_10._2_2_);
  }
  GLOBALUNLOCK((undefined2 *)&DAT_1048_1008,local_16[0]);
  FREERESOURCE();
  return (undefined2 *)CONCAT22(local_12,puVar4);
}


