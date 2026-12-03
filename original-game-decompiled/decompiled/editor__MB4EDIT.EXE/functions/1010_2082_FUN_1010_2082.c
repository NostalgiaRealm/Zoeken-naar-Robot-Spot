
/* ==== FUN_1010_2082 @ 1010:2082 ==== 
 * signature: undefined __stdcall16far FUN_1010_2082(int param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1010:2082-1010:21dd
 */

void __stdcall16far FUN_1010_2082(int param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  
  iVar2 = *(int *)(param_1 + 0xbbc);
  if (0x5dc < iVar2) {
    iVar2 = 0x5dc;
  }
  iVar3 = *(int *)(param_1 + 0xbbe);
  if (0x5dc < iVar3) {
    iVar3 = 0x5dc;
  }
  iVar4 = *(int *)(param_1 + 0xbb4) - *(int *)(param_1 + 0xbb0);
  iVar5 = *(int *)(param_1 + 0xbb6) - *(int *)(param_1 + 0xbb2);
  *param_3 = iVar2 / 2 - iVar4 / 2;
  param_3[1] = ((iVar3 * 0xd) / 0x14 - iVar5 / 2) + iVar3 / 0x28;
  param_3[2] = *param_3 + iVar4;
  param_3[3] = param_3[1] + iVar5;
  *(int *)(param_1 + 0xbc8) = *param_3;
  *(int *)(param_1 + 0xbca) = param_3[1];
  uVar11 = *(undefined2 *)(param_1 + 0x14);
  uVar6 = GETDC();
  puVar8 = (undefined4 *)FUN_1008_0336(uVar6);
  uVar7 = (undefined2)((ulong)puVar8 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar8 + 0x30);
  uVar9 = (*(code *)*puVar1)(0x1008,puVar8,param_1 + 0xbea,param_2,uVar11);
  uVar11 = *(undefined2 *)((int)(undefined4 *)puVar8 + 6);
  uVar10 = GETTEXTEXTENT(0x1008,*(undefined2 *)(param_1 + 0xbe6),*(undefined2 *)(param_1 + 0xbe2),
                         *(undefined2 *)(param_1 + 0xbe4));
  *(undefined2 *)(param_1 + 0xbcc) = (int)uVar10;
  *(undefined2 *)(param_1 + 0xbce) = (int)((ulong)uVar10 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar8 + 0x30);
  (*(code *)*puVar1)(0x1208,puVar8,uVar9,uVar11);
  RELEASEDC(0x1208,*(undefined2 *)((undefined4 *)puVar8 + 1));
  return;
}


