
/* ==== FUN_1008_c010 @ 1008:c010 ==== 
 * signature: char * __cdecl16far FUN_1008_c010(undefined2 * param_1, char * param_2, undefined2 param_3, uint param_4)
 * body: 1008:c010-1008:c040;1008:c042-1008:c136;1008:c138-1008:c175
 */

char * __cdecl16far FUN_1008_c010(undefined2 *param_1,char *param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 in_DX;
  undefined2 *puVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = DAT_1048_84a2;
  if (DAT_1048_84a0 == '\0') {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    piVar5 = FUN_1008_c3cc(*param_1,puVar4[1],puVar4[2],puVar4[3]);
    local_8 = (int *)CONCAT22(in_DX,piVar5);
    FUN_1008_8930((char *)CONCAT22(param_3,param_2 + (*local_8 == 0x2d)),piVar5[1] + param_4,
                  (int *)CONCAT22(in_DX,piVar5));
  }
  else {
    local_8 = (int *)CONCAT22(DAT_1048_977c,DAT_1048_977a);
    iVar1 = *DAT_1048_977a;
    if (param_4 == DAT_1048_84a2) {
      param_2[DAT_1048_84a2 + (iVar1 == 0x2d)] = '0';
      param_2[uVar3 + (iVar1 == 0x2d) + 1] = '\0';
    }
  }
  pcVar2 = param_2;
  if (*local_8 == 0x2d) {
    *param_2 = '-';
    pcVar2 = param_2 + 1;
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  uVar6 = (undefined2)((ulong)local_8 >> 0x10);
  piVar5 = (int *)local_8;
  if (piVar5[1] < 1) {
    FUN_1008_c2f6(1,pcVar2,param_3);
    pcVar2 = pcVar2 + 1;
    *local_c = '0';
  }
  else {
    pcVar2 = pcVar2 + piVar5[1];
  }
  local_c = (char *)CONCAT22(param_3,pcVar2);
  if (0 < (int)param_4) {
    FUN_1008_c2f6(1,pcVar2,param_3);
    *local_c = '.';
    if (piVar5[1] < 0) {
      if (DAT_1048_84a0 == '\0') {
        uVar3 = -piVar5[1];
        if (-param_4 != piVar5[1] && (int)param_4 <= (int)uVar3) {
          uVar3 = param_4;
        }
      }
      else {
        uVar3 = -piVar5[1];
      }
      FUN_1008_c2f6(uVar3,pcVar2 + 1,param_3);
      FUN_1008_af70((undefined2 *)CONCAT22(param_3,pcVar2 + 1),0x30,uVar3);
    }
  }
  return param_2;
}


