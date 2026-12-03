
/* ==== FUN_1008_8de0 @ 1008:8de0 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8de0(undefined4 param_1, undefined2 * param_2)
 * body: 1008:8de0-1008:8e4c
 */

/* WARNING: Removing unreachable block (ram,0x10088e0b) */

undefined2 __cdecl16far FUN_1008_8de0(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  undefined4 uVar11;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  uVar5 = *(undefined2 *)(iVar6 + 2);
  uVar4 = *(undefined2 *)(iVar6 + 4);
  uVar1 = *(undefined2 *)(iVar6 + 8);
  uVar8 = *(undefined2 *)(iVar6 + 10);
  bVar10 = false;
  pcVar2 = (code *)swi(0x21);
  uVar11 = (*pcVar2)();
  uVar3 = (undefined2)uVar11;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  puVar7 = (undefined2 *)param_2;
  *param_2 = uVar3;
  puVar7[1] = uVar5;
  puVar7[2] = uVar4;
  puVar7[3] = (int)((ulong)uVar11 >> 0x10);
  puVar7[4] = uVar1;
  puVar7[5] = uVar8;
  if (bVar10) {
    FUN_1008_6b09();
    uVar3 = *param_2;
  }
  puVar7[6] = (uint)bVar10;
  return uVar3;
}


