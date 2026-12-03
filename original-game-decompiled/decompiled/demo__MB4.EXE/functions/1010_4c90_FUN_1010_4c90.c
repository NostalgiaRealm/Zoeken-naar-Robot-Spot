
/* ==== FUN_1010_4c90 @ 1010:4c90 ==== 
 * signature: undefined __stdcall16far FUN_1010_4c90(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1010:4c90-1010:4cb4;1010:4cb6-1010:4ceb;1010:4cee-1010:4cfa;1010:4cfc-1010:4d32;1010:4d34-1010:4d3a;1010:4d3c-1010:4d7f
 */

void __stdcall16far FUN_1010_4c90(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  *(undefined2 *)((int)puVar5 + 0xda) = param_2;
  if ((param_3 == 0) && (*(int *)((int)puVar5 + 0x10a) != 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (*(int *)(puVar5 + 0x2d) != -0x639a) goto LAB_1010_4d72;
  uVar2 = *(uint *)((int)puVar5 + 0xb6);
  if (uVar2 == 0x9c67) {
    iVar4 = 0x6d80;
LAB_1010_4d5f:
    *(int *)((int)puVar5 + 0xb6) = iVar4;
  }
  else {
    if (0x9c67 < uVar2) {
      if (uVar2 == 0x9c6b) {
        iVar4 = (-(uint)!bVar3 & 0xfffb) + 0x9c6c;
      }
      else if (uVar2 == 0x9c6c) {
        iVar4 = (-(uint)!bVar3 & 0xfffa) + 0x9c6d;
      }
      else {
        if (uVar2 != 0x9c6d) goto LAB_1010_4cdd;
        iVar4 = (-(uint)!bVar3 & 1) + 0x9c66;
      }
      goto LAB_1010_4d5f;
    }
    if (uVar2 == 0x6d80) {
      iVar4 = FUN_1008_20a6();
      if (iVar4 != 6) {
        FUN_1000_b090(puVar5,iVar6);
        return;
      }
      *(undefined2 *)((int)puVar5 + 0xb6) = 0x9c67;
    }
    else {
      if (uVar2 == 0x9c66) {
        iVar4 = -0x6399;
        goto LAB_1010_4d5f;
      }
LAB_1010_4cdd:
      *(undefined2 *)(puVar5 + 0x2d) = 0x9c6b;
    }
  }
  puVar5 = puVar5 + 0x31;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 2);
    *(undefined2 *)puVar1 = 0;
  }
LAB_1010_4d72:
  FUN_1010_4368(param_1);
  return;
}


