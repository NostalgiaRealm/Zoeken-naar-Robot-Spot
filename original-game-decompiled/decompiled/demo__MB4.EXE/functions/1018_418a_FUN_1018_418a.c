
/* ==== FUN_1018_418a @ 1018:418a ==== 
 * signature: undefined __stdcall16far FUN_1018_418a(int param_1, undefined2 param_2)
 * body: 1018:418a-1018:423a
 */

void __stdcall16far FUN_1018_418a(int param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = (int *)&DAT_1048_0fcc;
  do {
    iVar1 = piVar2[-1];
    if (0 < *piVar2) {
      iVar4 = 0;
      piVar3 = (int *)(piVar2[-2] + 6);
      do {
        if ((piVar3[-1] == 0) && (*piVar3 != 0)) {
          FUN_1018_c110(CONCAT22(param_2,param_1),piVar3[-3]);
        }
        *piVar3 = 0;
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 4;
      } while (iVar4 < *piVar2);
    }
    piVar2 = piVar2 + 3;
  } while (piVar2 < (int *)0x1020);
  if (*(int *)(param_1 + 0x7e8) == 0) {
    FUN_1018_bec2(CONCAT22(param_2,param_1),0x25);
  }
  if (*(int *)(param_1 + 0x7f0) == 0) {
    FUN_1018_bec2(CONCAT22(param_2,param_1),0x26);
  }
  if (*(int *)(param_1 + 2000) != 0) {
    *(undefined2 *)(param_1 + 2000) = 0;
    FUN_1018_3fda(param_1,param_2);
  }
  return;
}


