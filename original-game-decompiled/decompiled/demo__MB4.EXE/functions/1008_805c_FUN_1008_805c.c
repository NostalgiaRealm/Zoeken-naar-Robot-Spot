
/* ==== FUN_1008_805c @ 1008:805c ==== 
 * signature: undefined __stdcall16near FUN_1008_805c(undefined2 param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 1008:805c-1008:81d3
 */

/* WARNING: Removing unreachable block (ram,0x10088139) */
/* WARNING: Removing unreachable block (ram,0x100881d2) */
/* WARNING: Removing unreachable block (ram,0x100880b8) */
/* WARNING: Removing unreachable block (ram,0x10088185) */
/* WARNING: Removing unreachable block (ram,0x100881ac) */
/* WARNING: Removing unreachable block (ram,0x10088160) */
/* WARNING: Removing unreachable block (ram,0x100881c6) */

void FUN_1008_805c(undefined2 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  int iVar6;
  undefined1 uVar8;
  undefined1 extraout_AH_00;
  int iVar9;
  uint extraout_DX;
  char *pcVar10;
  char *pcVar11;
  undefined1 uVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined2 in_stack_0000fff6;
  char cVar7;
  
  uVar4 = DAT_1048_80c8;
  if ((DAT_1048_84e6 != 0) && (uVar4 = DAT_1048_80cc, param_2 < 3)) {
    param_2 = DAT_1048_80c8;
  }
  if (((param_2 < uVar4) && (param_4 != 0)) && ((*(byte *)(param_2 + 0x80ce) & 2) == 0)) {
    uVar12 = param_2 < DAT_1048_80c8;
    if ((bool)uVar12) {
      uVar12 = 0;
      pcVar3 = (code *)swi(0x21);
      uVar14 = (*pcVar3)();
    }
    else {
      in_stack_0000fff6 = 0x80ab;
      uVar14 = FUN_1008_c45f();
    }
    pcVar11 = (char *)((ulong)uVar14 >> 0x10);
    if ((!(bool)uVar12) && ((*(byte *)(param_2 + 0x80ce) & 0x80) != 0)) {
      *(byte *)(param_2 + 0x80ce) = *(byte *)(param_2 + 0x80ce) & 0xfb;
      if ((int)uVar14 != 0) {
        uVar5 = 0xd00;
        if (*pcVar11 == '\n') {
          *(byte *)(param_2 + 0x80ce) = *(byte *)(param_2 + 0x80ce) | 4;
        }
        do {
          pcVar10 = (char *)((ulong)uVar14 >> 0x10);
          iVar9 = (int)uVar14;
          pcVar1 = pcVar10 + 1;
          cVar2 = *pcVar10;
          cVar7 = (char)((uint)uVar5 >> 8);
          uVar5 = CONCAT11(cVar7,cVar2);
          if (cVar2 == cVar7) {
            if (iVar9 == 1) {
              if ((*(byte *)(param_2 + 0x80ce) & 0x40) == 0) {
                bVar13 = false;
                pcVar3 = (code *)swi(0x21);
                iVar6 = (*pcVar3)();
                uVar12 = true;
                if (!bVar13) {
                  uVar12 = 0;
                  if (iVar6 != 0) {
                    pcVar3 = (code *)swi(0x21);
                    (*pcVar3)();
                    iVar9 = 1;
                    uVar12 = extraout_AH_00;
                  }
                  uVar5 = CONCAT11(uVar12,0xd);
                  goto LAB_1008_8102;
                }
LAB_1008_816a:
                uVar8 = (undefined1)((uint)iVar6 >> 8);
                if ((bool)uVar12) break;
              }
              else {
                uVar12 = param_2 < *(uint *)&DAT_1048_80c8;
                if (!(bool)uVar12) {
LAB_1008_8148:
                  if ((bool)uVar12) {
                    uVar12 = 0;
                    pcVar3 = (code *)swi(0x21);
                    iVar6 = (*pcVar3)();
                  }
                  else {
                    iVar6 = FUN_1008_c45f();
                  }
                  goto LAB_1008_816a;
                }
                pcVar3 = (code *)swi(0x21);
                (*pcVar3)();
                uVar12 = false;
                uVar8 = extraout_AH;
                if ((extraout_DX & 0x20) == 0) goto LAB_1008_8148;
              }
              uVar5 = CONCAT11(uVar8,10);
              goto LAB_1008_8102;
            }
            if (*pcVar1 != '\n') goto LAB_1008_8102;
          }
          else {
            if (cVar2 == '\x1a') {
              *(byte *)(param_2 + 0x80ce) = *(byte *)(param_2 + 0x80ce) | 2;
              break;
            }
LAB_1008_8102:
            *pcVar11 = (char)uVar5;
            pcVar11 = pcVar11 + 1;
          }
          uVar14 = CONCAT22(pcVar1,iVar9 + -1);
        } while (iVar9 + -1 != 0);
      }
    }
  }
  FUN_1008_6b5f();
  return;
}


