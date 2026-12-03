
/* ==== FUN_1010_8da8 @ 1010:8da8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_8da8(undefined2 * param_1, undefined2 * param_2)
 * body: 1010:8da8-1010:90b5
 */

undefined2 * __stdcall16far FUN_1010_8da8(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_4;
  
  *param_1 = *param_2;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined2 *)param_2;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined2 *)param_1;
  puVar7[1] = puVar6[1];
  puVar7[2] = puVar6[2];
  uVar3 = puVar6[4];
  puVar7[3] = puVar6[3];
  puVar7[4] = uVar3;
  puVar7[5] = puVar6[5];
  puVar8 = puVar6 + 6;
  puVar5 = puVar7 + 6;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1000_385e(puVar7 + 0x12,uVar11,puVar6 + 0x12,uVar10);
  FUN_1000_385e(puVar7 + 0x16,uVar11,puVar6 + 0x16,uVar10);
  FUN_1000_385e(puVar7 + 0x1a,uVar11,puVar6 + 0x1a,uVar10);
  FUN_1000_385e(puVar7 + 0x1e,uVar11,puVar6 + 0x1e,uVar10);
  FUN_1000_385e(puVar7 + 0x22,uVar11,puVar6 + 0x22,uVar10);
  puVar7[0x26] = puVar6[0x26];
  puVar7[0x27] = puVar6[0x27];
  puVar7[0x28] = puVar6[0x28];
  puVar7[0x29] = puVar6[0x29];
  puVar7[0x2a] = puVar6[0x2a];
  puVar7[0x2b] = puVar6[0x2b];
  puVar7[0x2c] = puVar6[0x2c];
  puVar7[0x2d] = puVar6[0x2d];
  puVar7[0x2e] = puVar6[0x2e];
  puVar7[0x2f] = puVar6[0x2f];
  puVar7[0x30] = puVar6[0x30];
  puVar7[0x31] = puVar6[0x31];
  puVar7[0x32] = puVar6[0x32];
  puVar7[0x33] = puVar6[0x33];
  puVar7[0x34] = puVar6[0x34];
  iVar4 = 10;
  puVar5 = puVar7 + 0x35;
  puVar8 = puVar6 + 0x35;
  do {
    uVar3 = puVar8[1];
    *puVar5 = *puVar8;
    puVar5[1] = uVar3;
    iVar4 = iVar4 + -1;
    puVar5 = puVar5 + 2;
    puVar8 = puVar8 + 2;
  } while (iVar4 != 0);
  piVar9 = puVar7 + 0x49;
  puVar5 = puVar6 + 0x49;
  local_4 = 10;
  do {
    FUN_1000_385e(piVar9,uVar11,puVar5,uVar10);
    piVar9 = piVar9 + 4;
    puVar5 = puVar5 + 4;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  puVar7[0x71] = puVar6[0x71];
  puVar7[0x72] = puVar6[0x72];
  puVar7[0x73] = puVar6[0x73];
  puVar7[0x74] = puVar6[0x74];
  puVar7[0x75] = puVar6[0x75];
  puVar7[0x76] = puVar6[0x76];
  puVar7[0x77] = puVar6[0x77];
  puVar7[0x78] = puVar6[0x78];
  puVar7[0x79] = puVar6[0x79];
  puVar7[0x7a] = puVar6[0x7a];
  puVar7[0x7b] = puVar6[0x7b];
  puVar7[0x7c] = puVar6[0x7c];
  return param_1;
}


