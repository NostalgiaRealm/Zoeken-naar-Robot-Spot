
/* ==== FUN_1000_508e @ 1000:508e ==== 
 * signature: char * __cdecl16near FUN_1000_508e(char * param_1, int param_2, int * param_3)
 * body: 1000:508e-1000:50ff
 */

char * __cdecl16near FUN_1000_508e(char *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (param_2 < 1) {
LAB_1000_50ed:
    param_1 = (char *)0x0;
  }
  else {
    uVar5 = param_2 - 1;
    pcVar7 = param_1;
    while (uVar5 != 0) {
      uVar3 = param_3[1];
      if (uVar3 == 0) {
        uVar3 = FUN_1000_55e8(param_3);
        if (uVar3 == 0xffff) {
          if ((pcVar7 == param_1) || ((*(byte *)(param_3 + 3) & 0x20) != 0)) goto LAB_1000_50ed;
          break;
        }
        pcVar1 = pcVar7;
        pcVar7 = pcVar7 + 1;
        *pcVar1 = (char)uVar3;
        if ((char)uVar3 == '\n') break;
        uVar5 = uVar5 - 1;
      }
      else {
        if (uVar5 < uVar3) {
          uVar3 = uVar5;
        }
        pcVar6 = (char *)*param_3;
        uVar4 = uVar3;
        do {
          pcVar1 = pcVar6;
          pcVar6 = pcVar6 + 1;
          cVar2 = *pcVar1;
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          *pcVar1 = cVar2;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0 && cVar2 != '\n');
        *param_3 = (int)pcVar6;
        if (cVar2 == '\n') {
          param_3[1] = param_3[1] - (uVar3 - uVar4);
          break;
        }
        param_3[1] = param_3[1] - uVar3;
        uVar5 = uVar5 - uVar3;
      }
    }
    *pcVar7 = '\0';
  }
  return param_1;
}


