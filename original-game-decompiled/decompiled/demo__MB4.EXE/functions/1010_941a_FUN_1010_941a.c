
/* ==== FUN_1010_941a @ 1010:941a ==== 
 * signature: undefined2 __stdcall16far FUN_1010_941a(undefined4 * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:941a-1010:9480;1010:9482-1010:94de;1010:94e0-1010:9622;1010:9624-1010:9690;1010:9692-1010:9775
 */

undefined2 __stdcall16far
FUN_1010_941a(undefined4 *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_14;
  int local_12;
  int local_8;
  
  iVar2 = FUN_1008_5962(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar2 != -1) {
    FUN_1018_b3c2((undefined4 *)CONCAT22(param_2,param_1),(int *)0x10388b8c,2,0x4754,
                  (undefined2 *)&DAT_1048_1048,0x25,0,(undefined2 *)&DAT_1048_1038,DAT_1048_1212,
                  0x20,1);
    iVar2 = *(int *)(param_1 + 0x26);
    if (((iVar2 == -0x6356) || (iVar2 == -0x635a)) || (iVar2 == -0x6359)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      *(int *)(param_1 + 0x1c5) = iVar2;
      iVar2 = *(int *)(param_1 + 0x26);
      if (iVar2 == -0x635a) {
        *(undefined2 *)(param_1 + 0x26) = 0x9ca4;
      }
      else if (iVar2 == -0x6359) {
        *(undefined2 *)(param_1 + 0x26) = 0x9ca5;
      }
      else if (iVar2 == -0x6356) {
        *(undefined2 *)(param_1 + 0x26) = 0x9ca9;
      }
      else {
        *(int *)(param_1 + 0x26) = iVar2;
      }
      FUN_1018_c510((int)param_1,param_2,*(undefined2 *)(param_1 + 0x26));
    }
    else {
      *(undefined2 *)(param_1 + 0x1c5) = 0;
    }
    FUN_1010_73f2((undefined4 *)CONCAT22(param_2,param_1));
    *(undefined2 *)((int)param_1 + 0x146) = 1;
    *(undefined2 *)(param_1 + 0x52) = 0;
    FUN_1018_c08e((undefined4 *)CONCAT22(param_2,param_1),0xb);
    *(undefined2 *)((int)param_1 + 0x14a) = 0;
    *(undefined2 *)((int)param_1 + 0x14e) = 3;
    *(undefined2 *)(param_1 + 0x54) = 0;
    *(undefined2 *)((int)param_1 + 0x152) = 0;
    uVar3 = -(uint)(*(int *)(param_1 + 0x28) == 0) & 0xfffe;
    *(uint *)(param_1 + 0x1c0) = uVar3 + 5;
    iVar2 = uVar3 + 4;
    if (*(int *)(param_1 + 0x16) < iVar2) {
      iVar2 = *(int *)(param_1 + 0x16);
    }
    *(int *)((int)param_1 + 0x6fe) = iVar2;
    *(undefined2 *)((int)param_1 + 0x702) = 0;
    *(undefined2 *)(param_1 + 0x1c1) = 0;
    *(uint *)(param_1 + 0x1c3) = (-(uint)(*(int *)(param_1 + 0x28) == 0) & 0xfff6) + 0x19;
    iVar2 = *(int *)((int)param_1 + 0x6fe) * 5;
    *(int *)((int)param_1 + 0x70a) = iVar2;
    *(int *)(param_1 + 0x1c2) = iVar2;
    if (*(int *)(param_1 + 0x1c3) == 0xf) {
      iVar2 = 6;
    }
    else {
      iVar2 = 7;
    }
    FUN_1018_b89e(param_1,param_2,*(int *)((int)param_1 + 0x70a),iVar2);
    *(undefined2 *)((int)param_1 + 0x15a) = 1;
    iVar2 = 0x5da;
    local_8 = 0xf;
    do {
      GETOBJECT();
      *(undefined2 *)(iVar2 + 2) = 0;
      *(undefined2 *)(iVar2 + 4) = *(undefined2 *)((int)param_1 + 0x15a);
      *(int *)((int)param_1 + 0x15a) = *(int *)((int)param_1 + 0x15a) + 1;
      uVar3 = DAT_1048_0010;
      uVar7 = DAT_1048_0012;
      if (local_14 < 0) {
        lVar5 = FUN_1008_ac26(DAT_1048_0010,DAT_1048_0012,2,0);
        lVar5 = (long)-local_14 * -0x280 - lVar5;
      }
      else {
        lVar5 = FUN_1008_ac26(DAT_1048_0010,DAT_1048_0012,2,0);
        lVar5 = (long)local_14 * 0x280 + lVar5;
      }
      uVar6 = FUN_1008_ac26((uint)lVar5,(uint)((ulong)lVar5 >> 0x10),uVar3,uVar7);
      *(undefined2 *)(iVar2 + 8) = (int)uVar6;
      uVar3 = DAT_1048_0014;
      uVar7 = DAT_1048_0016;
      if (local_12 < 0) {
        lVar5 = FUN_1008_ac26(DAT_1048_0014,DAT_1048_0016,2,0);
        lVar5 = (long)-local_12 * -0x1b8 - lVar5;
      }
      else {
        lVar5 = FUN_1008_ac26(DAT_1048_0014,DAT_1048_0016,2,0);
        lVar5 = (long)local_12 * 0x1b8 + lVar5;
      }
      uVar6 = FUN_1008_ac26((uint)lVar5,(uint)((ulong)lVar5 >> 0x10),uVar3,uVar7);
      *(undefined2 *)(iVar2 + 6) = (int)uVar6;
      iVar2 = iVar2 + 10;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    FUN_1010_78a2((undefined4 *)CONCAT22(param_2,param_1));
    *(undefined2 *)(param_1 + 0x55) = 0;
    *(undefined2 *)((int)param_1 + 0x156) = 0;
    *(undefined2 *)(param_1 + 0x57) = 0;
    *(undefined2 *)(param_1 + 0x5a) = 0;
    *(undefined2 *)((int)param_1 + 0x15e) = 0;
    *(undefined2 *)(param_1 + 0x59) = 0;
    *(undefined2 *)(param_1 + 0x5b) = 0;
    FUN_1010_7f22((undefined4 *)CONCAT22(param_2,param_1),1,1,1);
    uVar3 = CREATEFONT(0x1010,0xb29c,0x1010,0,2,0x20,0,0,0,0,0,700,0,0,0);
    FUN_1008_3aec((int)param_1 + 0x6f6,param_2,uVar3);
    if (param_2 == 0 && param_1 == (undefined4 *)0xf90a) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)((int)param_1 + 0x6fa);
    }
    *(undefined2 *)(param_1 + 0x1bf) = uVar4;
    return 0;
  }
  return 0xffff;
}


