
/* ==== FUN_1010_5374 @ 1010:5374 ==== 
 * signature: undefined __stdcall16far FUN_1010_5374(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1010:5374-1010:53a2;1010:53a4-1010:5483
 */

void __stdcall16far FUN_1010_5374(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  
  if (param_4 != 0) {
    uVar3 = param_4 - DAT_1048_0044;
    if ((uVar3 < 0x56) &&
       (*(undefined2 *)(uVar3 * 0x10 + 0x50) = 0, *(uint *)(param_1 + 0x20c) == uVar3)) {
      *(undefined2 *)(param_1 + 0x20c) = 0xffff;
      if (*(int *)(param_1 + 0x20a) == 0) {
        if (*(int *)(param_1 + 0x210) != 0) {
          Ordinal_2();
          *(undefined2 *)(param_1 + 0x210) = 0;
        }
      }
      else if (*(int *)(param_1 + 0x20e) != 0) {
        uVar6 = 0;
        SNDPLAYSOUND(unaff_CS,4,0);
        GLOBALUNLOCK(0x1590,*(undefined2 *)(param_1 + 0x20e),uVar6);
        FREERESOURCE(0x1590,*(undefined2 *)(param_1 + 0x20e));
        *(undefined2 *)(param_1 + 0x20e) = 0;
      }
      if (param_3 != 0) {
        iVar1 = -1;
        iVar2 = 0;
        piVar4 = (int *)&DAT_1048_0052;
        iVar5 = -1;
        do {
          if (((iVar1 < *piVar4) && (piVar4[-2] != 0)) && (piVar4[-1] != 0)) {
            iVar1 = *piVar4;
            iVar5 = iVar2;
          }
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 8;
        } while (piVar4 < (int *)0x5b2);
        if (iVar5 != -1) {
          FUN_1010_5120(CONCAT22(param_2,param_1),*(int *)(iVar5 * 0x10 + 0x44));
        }
      }
    }
    return;
  }
  piVar4 = (int *)&DAT_1048_0044;
  do {
    FUN_1010_5374(param_1,param_2,0,*piVar4);
    piVar4 = piVar4 + 8;
  } while (piVar4 < (int *)&DAT_1048_05a4);
  return;
}


