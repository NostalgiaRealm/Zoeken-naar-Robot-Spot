
/* ==== FUN_1008_48b6 @ 1008:48b6 ==== 
 * signature: undefined __stdcall16near FUN_1008_48b6(int param_1)
 * body: 1008:48b6-1008:4a5f
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1008_48b6(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  int aiStack_4 [2];
  
  DAT_1018_05b4 = param_1;
  param_1 = 0x48c7;
  DAT_1018_05b2 = in_stack_00000000;
  DAT_1018_05a2 = FUN_1008_4bda();
  param_1 = (int)((ulong)DAT_1018_05a2 >> 0x10);
  uVar4 = (undefined2)DAT_1018_05a2;
  aiStack_4[1] = DAT_1018_052c;
  aiStack_4[0] = param_1;
  iVar3 = GETMODULEFILENAME(unaff_CS,0x104,uVar4);
  *(undefined1 *)(aiStack_4[1] + iVar3) = 0;
  iVar3 = 1;
  DAT_1018_0598 = 1;
  pcVar8 = (char *)0x81;
LAB_1008_48f6:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 != '\r') && (cVar2 != '\0')) {
    DAT_1018_0598 = DAT_1018_0598 + 1;
    do {
      pcVar8 = pcVar8 + -1;
LAB_1008_4909:
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      if ((cVar2 == ' ') || (cVar2 == '\t')) goto LAB_1008_48f6;
      if ((cVar2 == '\r') || (cVar2 == '\0')) break;
      if (cVar2 == '\"') {
LAB_1008_4942:
        do {
          while( true ) {
            while( true ) {
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar1;
              if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1008_4972;
              if (cVar2 == '\"') goto LAB_1008_4909;
              if (cVar2 == '\\') break;
              iVar3 = iVar3 + 1;
            }
            uVar5 = 0;
            do {
              pcVar11 = pcVar8;
              uVar5 = uVar5 + 1;
              pcVar8 = pcVar11 + 1;
            } while (*pcVar11 == '\\');
            if (*pcVar11 == '\"') break;
            iVar3 = iVar3 + uVar5;
            pcVar8 = pcVar11;
          }
          iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        } while ((uVar5 & 1) != 0);
        goto LAB_1008_4909;
      }
      if (cVar2 != '\\') {
        iVar3 = iVar3 + 1;
        goto LAB_1008_4909;
      }
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 == '\\');
      if (*pcVar1 == '\"') {
        iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        if ((uVar5 & 1) == 0) goto LAB_1008_4942;
        goto LAB_1008_4909;
      }
      iVar3 = iVar3 + uVar5;
    } while( true );
  }
LAB_1008_4972:
  iVar10 = (DAT_1018_0598 + 1) * 4;
  iVar3 = -(iVar3 + DAT_1018_0598 + iVar10 + 1U & 0xfffe);
  DAT_1018_059a = (undefined1 *)((int)&param_1 + iVar3);
  pcVar11 = (char *)((int)&param_1 + iVar10 + iVar3);
  *(undefined2 *)(&stack0x0000 + iVar3) = unaff_SS;
  uVar12 = *(undefined2 *)(&stack0x0000 + iVar3);
  *(undefined2 *)((int)&param_1 + iVar3) = (undefined2)DAT_1018_05a2;
  *(undefined2 *)(&stack0x0004 + iVar3) = DAT_1018_05a2._2_2_;
  puVar7 = (undefined2 *)(&stack0x0006 + iVar3);
  *(int *)((int)&stack0x0000 + iVar3) = (int)&param_1 + iVar3;
  *(undefined2 *)((int)aiStack_4 + iVar3 + 2) = 0x1208;
  *(undefined2 *)((int)aiStack_4 + iVar3) = 0x49a9;
  DAT_1018_059c = unaff_SS;
  uVar4 = FUN_1008_4c66();
  uVar4 = *(undefined2 *)&DAT_1018_055e;
  pcVar8 = (char *)0x81;
LAB_1008_49b8:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1008_4a4b:
    *(undefined2 *)(&stack0x0000 + iVar3) = 0x1208;
    *(undefined2 *)((int)aiStack_4 + iVar3 + 2) = 0x4a4f;
    uVar4 = FUN_1008_4c66();
    *puVar7 = 0;
    puVar7[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x10084a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)&DAT_1018_05b2)();
    return;
  }
  *puVar7 = pcVar11;
  puVar7[1] = unaff_SS;
  puVar7 = puVar7 + 2;
  do {
    pcVar8 = pcVar8 + -1;
LAB_1008_49d9:
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\0';
      goto LAB_1008_49b8;
    }
    if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1008_4a48:
      *pcVar11 = '\0';
      goto LAB_1008_4a4b;
    }
    pcVar9 = pcVar8;
    if (cVar2 == '\"') {
LAB_1008_4a15:
      while( true ) {
        pcVar8 = pcVar9 + 1;
        cVar2 = *pcVar9;
        if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1008_4a48;
        if (cVar2 == '\"') break;
        if (cVar2 == '\\') {
          uVar5 = 0;
          do {
            pcVar9 = pcVar8;
            uVar5 = uVar5 + 1;
            pcVar8 = pcVar9 + 1;
          } while (*pcVar9 == '\\');
          if (*pcVar9 == '\"') {
            for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
            if ((uVar5 & 1) == 0) break;
            pcVar1 = pcVar11;
            pcVar11 = pcVar11 + 1;
            *pcVar1 = '\"';
            pcVar9 = pcVar8;
          }
          else {
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
          }
        }
        else {
          pcVar1 = pcVar11;
          pcVar11 = pcVar11 + 1;
          *pcVar1 = cVar2;
          pcVar9 = pcVar8;
        }
      }
      goto LAB_1008_49d9;
    }
    if (cVar2 != '\\') {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar2;
      goto LAB_1008_49d9;
    }
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 == '\\');
    if (*pcVar1 == '\"') {
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = '\\';
      }
      pcVar9 = pcVar8;
      if ((uVar5 & 1) == 0) goto LAB_1008_4a15;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\"';
      goto LAB_1008_49d9;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\\';
    }
  } while( true );
}


