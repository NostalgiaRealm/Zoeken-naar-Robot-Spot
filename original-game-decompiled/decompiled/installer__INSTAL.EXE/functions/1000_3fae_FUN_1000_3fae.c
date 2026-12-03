
/* ==== FUN_1000_3fae @ 1000:3fae ==== 
 * signature: uint * __cdecl16near FUN_1000_3fae(uint * param_1, int * param_2)
 * body: 1000:3fae-1000:4176
 */

uint * __cdecl16near FUN_1000_3fae(uint *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  int unaff_SS;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  undefined1 local_10a [256];
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  puVar4 = param_1;
  param_1 = (uint *)CONCAT22((int)((ulong)param_1 >> 0x10),(uint *)param_1 + 1);
  local_4 = *puVar4;
  local_6 = 0;
  while( true ) {
    if (local_4 <= local_6) {
      return param_1;
    }
    piVar12 = FUN_1000_4180(param_2);
    iVar6 = (int)((ulong)piVar12 >> 0x10);
    piVar3 = (int *)piVar12;
    if (piVar12 == (int *)0x0) {
      return (uint *)0x0;
    }
    pbVar10 = FUN_1000_42b2((byte *)param_1,0,(undefined1 *)CONCAT22(unaff_SS,local_10a));
    piVar11 = FUN_1000_430a(param_2,(uint)local_10a,unaff_SS,0);
    iVar7 = (int)((ulong)piVar11 >> 0x10);
    *piVar12 = (int)(int *)piVar11;
    piVar3[1] = iVar7;
    if (iVar7 == 0 && *piVar12 == 0) {
      return (uint *)0x0;
    }
    param_1 = (uint *)CONCAT22((int)((ulong)pbVar10 >> 0x10),(byte *)pbVar10 + 1);
    piVar3[6] = (uint)*pbVar10;
    for (local_8 = 0; puVar4 = param_1, local_8 < (uint)((int *)param_2)[0x9e];
        local_8 = local_8 + 1) {
      iVar7 = piVar3[local_8 * 2 + 7];
      iVar2 = piVar3[local_8 * 2 + 8];
      uVar9 = (undefined2)((ulong)param_1 >> 0x10);
      puVar8 = (uint *)param_1;
      puVar1 = (uint *)((int)puVar8 + 1);
      param_1 = (uint *)CONCAT22(uVar9,puVar1);
      puVar5 = param_1;
      *(uint *)(iVar7 + 4) = (uint)(byte)*puVar4;
      if (*(int *)(iVar7 + 4) == 1) {
        param_1 = (uint *)CONCAT22(uVar9,(uint *)((int)puVar8 + 3));
        local_a = *puVar5;
        uVar9 = 0x10b8;
        _WSPRINTF(unaff_CS,local_10a);
      }
      else {
        param_1 = (uint *)FUN_1000_42b2((byte *)CONCAT22(uVar9,puVar1),0,
                                        (undefined1 *)CONCAT22(unaff_SS,local_10a));
        uVar9 = unaff_CS;
      }
      piVar12 = FUN_1000_430a(param_2,(uint)local_10a,unaff_SS,0);
      *(undefined2 *)(iVar7 + 6) = (int *)piVar12;
      *(undefined2 *)(iVar7 + 8) = (int)((ulong)piVar12 >> 0x10);
      unaff_CS = uVar9;
    }
    FUN_1000_4388();
    iVar6 = FUN_1000_47a0(0,(int)piVar3,iVar6,local_10a,unaff_SS,
                          (int *)CONCAT22(((int *)param_2)[0x95],(int *)((int *)param_2)[0x94]));
    if (iVar6 != 0) break;
    local_6 = local_6 + 1;
  }
  FUN_1000_43f0(0xfed2);
  return (uint *)0x0;
}


