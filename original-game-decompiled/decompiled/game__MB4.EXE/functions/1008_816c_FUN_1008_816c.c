
/* ==== FUN_1008_816c @ 1008:816c ==== 
 * signature: uint __stdcall16near FUN_1008_816c(undefined2 param_1, uint param_2, char * param_3, int param_4)
 * body: 1008:816c-1008:8252
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100881ba) */
/* WARNING: Removing unreachable block (ram,0x10088278) */

uint FUN_1008_816c(undefined2 param_1,uint param_2,char *param_3,int param_4)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined1 uVar13;
  uint in_stack_0000ffde;
  undefined2 uVar7;
  
  uVar5 = DAT_1048_80f8;
  uVar4 = DAT_1048_80f8;
  if ((DAT_1048_8516 != 0) && (uVar4 = DAT_1048_80fc, param_2 < 3)) {
    param_2 = DAT_1048_80f8;
  }
  if (uVar4 <= param_2) {
LAB_1008_81a0:
    uVar5 = FUN_1008_6af7();
    return uVar5;
  }
  uVar4 = param_2;
  if ((*(byte *)(param_2 + 0x80fe) & 0x20) != 0) {
    bVar12 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar12) goto LAB_1008_81a0;
  }
  if ((*(byte *)(uVar4 + 0x80fe) & 0x80) == 0) {
LAB_1008_8249:
    uVar5 = FUN_1008_82d3();
    return uVar5;
  }
  pcVar9 = (char *)param_3;
  bVar12 = true;
  iVar8 = param_4;
  pcVar11 = pcVar9;
  if (param_4 != 0) {
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      bVar12 = *pcVar1 == '\n';
    } while (!bVar12);
    if (!bVar12) goto LAB_1008_8249;
    pcVar10 = pcVar9;
    uVar6 = FUN_1008_8326();
    if (uVar6 < 0xa9) {
      uVar7 = FUN_1008_674c();
      if (pcVar11 != pcVar10) {
        uVar13 = param_2 < uVar5;
        if ((bool)uVar13) {
          uVar13 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)(0x1048,iVar8,uVar4,uVar7);
        }
        else {
          in_stack_0000ffde = 0x826b;
          uVar5 = FUN_1008_c32b();
        }
        if (((bool)uVar13) || (uVar5 < in_stack_0000ffde)) {
          uVar5 = FUN_1008_6af7();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar10 = &stack0xffea;
    pcVar11 = &stack0xffec;
    do {
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar11 == pcVar10) {
          uVar7 = FUN_1008_8253();
          cVar3 = (char)uVar7;
        }
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar11 == pcVar10) {
        uVar7 = FUN_1008_8253();
        cVar3 = (char)uVar7;
      }
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
    FUN_1008_8253();
  }
  uVar5 = FUN_1008_82c2();
  return uVar5;
}


