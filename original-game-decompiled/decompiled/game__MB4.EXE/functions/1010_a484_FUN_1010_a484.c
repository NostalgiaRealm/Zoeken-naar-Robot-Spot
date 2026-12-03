
/* ==== FUN_1010_a484 @ 1010:a484 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_a484(int param_1, undefined2 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1010:a484-1010:a510;1010:a512-1010:a516;1010:a518-1010:a548;1010:a54a-1010:a576;1010:a578-1010:a5aa
 */

undefined2 __stdcall16far
FUN_1010_a484(int param_1,undefined2 param_2,int param_3,int param_4,int param_5,int param_6,
             int param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int local_4;
  
  iVar5 = param_1 + param_7 * 0x1c;
  iVar6 = param_1 + param_6 * 0x1c;
  iVar3 = param_1 + param_5 * 0x1c;
  iVar4 = param_1 + param_3 * 0x1c;
  cVar8 = *(int *)(iVar6 + 0x37a) == 4;
  iVar1 = *(int *)(param_1 + param_4 * 0x1c + 0x53a);
  if (iVar1 == 4) {
    cVar8 = cVar8 + '\x01';
  }
  if (cVar8 == '\x01') {
    iVar6 = *(int *)(iVar6 + 0x37a);
    if (iVar6 == 4) {
      iVar7 = *(int *)(iVar3 + 0x45a);
      iVar3 = *(int *)(iVar4 + 0x61a);
      local_4 = *(int *)(iVar5 + 0x29a);
      iVar6 = iVar1;
    }
    else {
      iVar7 = *(int *)(iVar5 + 0x29a);
      iVar3 = *(int *)(iVar3 + 0x45a);
      local_4 = *(int *)(iVar4 + 0x61a);
    }
    if (iVar6 == 0) {
      iVar3 = iVar3 + iVar7;
LAB_1010_a58a:
      if (local_4 != iVar3) goto LAB_1010_a5a1;
    }
    else {
      if (iVar6 == 1) {
        iVar3 = iVar7 - iVar3;
        goto LAB_1010_a58a;
      }
      if (iVar6 == 2) {
        iVar3 = iVar3 * iVar7;
        goto LAB_1010_a58a;
      }
      if (iVar6 != 3) {
        iVar3 = 0;
        goto LAB_1010_a58a;
      }
      if ((iVar3 == 0) || (local_4 * iVar3 - iVar7 != 0)) goto LAB_1010_a5a1;
    }
    uVar2 = 1;
  }
  else {
LAB_1010_a5a1:
    uVar2 = 0;
  }
  return uVar2;
}


