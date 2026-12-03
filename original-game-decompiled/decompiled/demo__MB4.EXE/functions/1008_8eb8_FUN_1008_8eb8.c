
/* ==== FUN_1008_8eb8 @ 1008:8eb8 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_8eb8(uint * param_1)
 * body: 1008:8eb8-1008:8fb4;1008:8fb6-1008:8fc2;1008:8fc4-1008:905c
 */

/* WARNING: Removing unreachable block (ram,0x10088f23) */

undefined2 * __cdecl16far FUN_1008_8eb8(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  undefined2 *local_e;
  uint local_8;
  uint local_6;
  
  bVar3 = false;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *param_1;
  uVar2 = ((uint *)param_1)[1];
  if ((int)uVar2 < 0) {
    puVar4 = (undefined2 *)0x0;
  }
  else {
    iVar12 = -0x787;
    uVar11 = 0xe080;
    uVar8 = FUN_1008_ac26(uVar1,uVar2,0x1f80,0x786);
    uVar5 = (uint)uVar8;
    lVar9 = FUN_1008_acc0(uVar5,(int)uVar5 >> 0xf,uVar11,iVar12);
    lVar9 = lVar9 + CONCAT22(uVar2,uVar1);
    uVar1 = (uint)lVar9;
    iVar12 = uVar5 * 4;
    DAT_1048_8312 = iVar12 + 0x46;
    if (0x1e1337f < lVar9) {
      DAT_1048_8312 = iVar12 + 0x47;
      uVar2 = uVar1 + 0xcc80;
      iVar6 = ((int)((ulong)lVar9 >> 0x10) + -0x1e1) - (uint)(uVar1 < 0x3380);
      lVar9 = CONCAT22(iVar6,uVar2);
      if ((0x1e0 < iVar6) && ((0x1e1 < iVar6 || (lVar9 = CONCAT22(iVar6,uVar2), 0x337f < uVar2)))) {
        DAT_1048_8312 = iVar12 + 0x48;
        uVar5 = uVar1 + 0x9900;
        iVar6 = (iVar6 + -0x1e1) - (uint)(uVar2 < 0x3380);
        lVar9 = CONCAT22(iVar6,uVar5);
        if ((iVar6 < 0x1e2) || ((iVar6 < 0x1e3 && (uVar5 < 0x8500)))) {
          bVar3 = true;
        }
        else {
          DAT_1048_8312 = iVar12 + 0x49;
          lVar9 = CONCAT22((iVar6 + -0x1e2) - (uint)(uVar5 < 0x8500),uVar1 + 0x1400);
        }
      }
    }
    local_6 = (uint)((ulong)lVar9 >> 0x10);
    local_8 = (uint)lVar9;
    uVar8 = FUN_1008_ac26(local_8,local_6,0x5180,1);
    DAT_1048_8316 = (uint)uVar8;
    lVar10 = FUN_1008_acc0(DAT_1048_8316,(int)DAT_1048_8316 >> 0xf,0xae80,-2);
    lVar10 = lVar10 + lVar9;
    if (bVar3) {
      local_e = (undefined2 *)&DAT_1048_82d4;
    }
    else {
      local_e = (undefined2 *)0x82ee;
    }
    for (iVar12 = 1; (int)local_e[iVar12] < (int)DAT_1048_8316; iVar12 = iVar12 + 1) {
    }
    DAT_1048_8310 = iVar12 + -1;
    DAT_1048_830e = DAT_1048_8316 - local_e[DAT_1048_8310];
    uVar8 = FUN_1008_ac26(*param_1,((uint *)param_1)[1],0x5180,1);
    DAT_1048_8314 = ((int)uVar8 + 4) % 7;
    uVar8 = FUN_1008_ac26((uint)lVar10,(uint)((ulong)lVar10 >> 0x10),0xe10,0);
    DAT_1048_830c = (int)uVar8;
    lVar10 = lVar10 + (long)DAT_1048_830c * -0xe10;
    uVar1 = (uint)lVar10;
    uVar8 = FUN_1008_ac26(uVar1,(uint)((ulong)lVar10 >> 0x10),0x3c,0);
    DAT_1048_830a = (int)uVar8;
    DAT_1048_8308 = DAT_1048_830a * -0x3c + uVar1;
    DAT_1048_8318 = 0;
    puVar4 = (undefined2 *)&DAT_1048_8308;
  }
  return puVar4;
}


