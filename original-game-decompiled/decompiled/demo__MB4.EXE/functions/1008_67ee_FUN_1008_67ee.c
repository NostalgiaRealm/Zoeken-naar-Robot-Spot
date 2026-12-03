
/* ==== FUN_1008_67ee @ 1008:67ee ==== 
 * signature: undefined __stdcall16near FUN_1008_67ee(int param_1)
 * body: 1008:67ee-1008:6997
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1008_67ee(int param_1)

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
  
  DAT_1048_8112 = param_1;
  param_1 = 0x67ff;
  DAT_1048_8110 = in_stack_00000000;
  DAT_1048_8100 = FUN_1008_6b12();
  param_1 = (int)((ulong)DAT_1048_8100 >> 0x10);
  uVar4 = (undefined2)DAT_1048_8100;
  aiStack_4[1] = DAT_1048_808a;
  aiStack_4[0] = param_1;
  iVar3 = GETMODULEFILENAME(unaff_CS,0x104,uVar4);
  *(undefined1 *)(aiStack_4[1] + iVar3) = 0;
  iVar3 = 1;
  DAT_1048_80f6 = 1;
  pcVar8 = (char *)0x81;
LAB_1008_682e:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 != '\r') && (cVar2 != '\0')) {
    DAT_1048_80f6 = DAT_1048_80f6 + 1;
    do {
      pcVar8 = pcVar8 + -1;
LAB_1008_6841:
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      if ((cVar2 == ' ') || (cVar2 == '\t')) goto LAB_1008_682e;
      if ((cVar2 == '\r') || (cVar2 == '\0')) break;
      if (cVar2 == '\"') {
LAB_1008_687a:
        do {
          while( true ) {
            while( true ) {
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar1;
              if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1008_68aa;
              if (cVar2 == '\"') goto LAB_1008_6841;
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
        goto LAB_1008_6841;
      }
      if (cVar2 != '\\') {
        iVar3 = iVar3 + 1;
        goto LAB_1008_6841;
      }
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 == '\\');
      if (*pcVar1 == '\"') {
        iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        if ((uVar5 & 1) == 0) goto LAB_1008_687a;
        goto LAB_1008_6841;
      }
      iVar3 = iVar3 + uVar5;
    } while( true );
  }
LAB_1008_68aa:
  iVar10 = (DAT_1048_80f6 + 1) * 4;
  iVar3 = -(iVar3 + DAT_1048_80f6 + iVar10 + 1U & 0xfffe);
  DAT_1048_80f8 = (undefined1 *)((int)&param_1 + iVar3);
  pcVar11 = (char *)((int)&param_1 + iVar10 + iVar3);
  *(undefined2 *)(&stack0x0000 + iVar3) = unaff_SS;
  uVar12 = *(undefined2 *)(&stack0x0000 + iVar3);
  *(undefined2 *)((int)&param_1 + iVar3) = (undefined2)DAT_1048_8100;
  *(undefined2 *)(&stack0x0004 + iVar3) = DAT_1048_8100._2_2_;
  puVar7 = (undefined2 *)(&stack0x0006 + iVar3);
  *(int *)((int)&stack0x0000 + iVar3) = (int)&param_1 + iVar3;
  *(undefined2 *)((int)aiStack_4 + iVar3 + 2) = 0x1590;
  *(undefined2 *)((int)aiStack_4 + iVar3) = 0x68e1;
  DAT_1048_80fa = unaff_SS;
  uVar4 = FUN_1008_6b9e();
  uVar4 = *(undefined2 *)&DAT_1048_80bc;
  pcVar8 = (char *)0x81;
LAB_1008_68f0:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1008_6983:
    *(undefined2 *)(&stack0x0000 + iVar3) = 0x1590;
    *(undefined2 *)((int)aiStack_4 + iVar3 + 2) = 0x6987;
    uVar4 = FUN_1008_6b9e();
    *puVar7 = 0;
    puVar7[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x10086994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)&DAT_1048_8110)();
    return;
  }
  *puVar7 = pcVar11;
  puVar7[1] = unaff_SS;
  puVar7 = puVar7 + 2;
  do {
    pcVar8 = pcVar8 + -1;
LAB_1008_6911:
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\0';
      goto LAB_1008_68f0;
    }
    if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1008_6980:
      *pcVar11 = '\0';
      goto LAB_1008_6983;
    }
    pcVar9 = pcVar8;
    if (cVar2 == '\"') {
LAB_1008_694d:
      while( true ) {
        pcVar8 = pcVar9 + 1;
        cVar2 = *pcVar9;
        if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1008_6980;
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
      goto LAB_1008_6911;
    }
    if (cVar2 != '\\') {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar2;
      goto LAB_1008_6911;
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
      if ((uVar5 & 1) == 0) goto LAB_1008_694d;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\"';
      goto LAB_1008_6911;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\\';
    }
  } while( true );
}


