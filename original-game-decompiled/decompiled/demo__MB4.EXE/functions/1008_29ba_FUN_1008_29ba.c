
/* ==== FUN_1008_29ba @ 1008:29ba ==== 
 * signature: undefined __stdcall16far FUN_1008_29ba(int param_1, int param_2, undefined2 param_3, char * param_4, undefined2 param_5, int * param_6, undefined2 param_7)
 * body: 1008:29ba-1008:2ae5
 */

void __stdcall16far
FUN_1008_29ba(int param_1,int param_2,undefined2 param_3,char *param_4,undefined2 param_5,
             int *param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 *puVar10;
  char *pcVar11;
  int local_6;
  
  local_6 = LSTRLEN();
  for (iVar6 = 0; iVar6 < param_1; iVar6 = iVar6 + 1) {
    piVar4 = (int *)(iVar6 * 4 + param_2);
    if (piVar4[1] != 0 || *piVar4 != 0) {
      iVar1 = LSTRLEN(0x1590,*(undefined2 *)(iVar6 * 4 + param_2));
      local_6 = local_6 + iVar1;
    }
  }
  puVar10 = (undefined2 *)0x1000;
  pcVar11 = (char *)FUN_1000_3a74(param_6,param_7,local_6 + 1);
  uVar3 = (undefined2)((ulong)pcVar11 >> 0x10);
  pcVar8 = (char *)pcVar11;
  while (*param_4 != '\0') {
    if (((*param_4 == '%') && ('0' < param_4[1])) && (param_4[1] < ':')) {
      iVar6 = param_4[1] + -0x31;
      param_4 = param_4 + 2;
      if (iVar6 < param_1) {
        piVar4 = (int *)(iVar6 * 4 + param_2);
        if (piVar4[1] != 0 || *piVar4 != 0) {
          puVar5 = (undefined2 *)(iVar6 * 4 + param_2);
          LSTRCPY(puVar10,*puVar5,puVar5[1],pcVar8);
          puVar10 = (undefined2 *)&DAT_1048_1008;
          uVar2 = FUN_1008_87d8((char *)CONCAT22(uVar3,pcVar8));
          pcVar8 = pcVar8 + uVar2;
        }
      }
      else {
        *pcVar8 = '?';
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      puVar10 = (undefined2 *)0x1000;
      iVar6 = FUN_1000_6354(*param_4);
      pcVar7 = param_4;
      pcVar9 = pcVar8;
      if (iVar6 != 0) {
        pcVar7 = param_4 + 1;
        pcVar9 = pcVar8 + 1;
        *pcVar8 = *param_4;
      }
      param_4 = pcVar7 + 1;
      pcVar8 = pcVar9 + 1;
      *pcVar9 = *pcVar7;
    }
  }
  FUN_1000_3aea((undefined4 *)CONCAT22(param_7,param_6),(int)pcVar8 - *param_6);
  return;
}


