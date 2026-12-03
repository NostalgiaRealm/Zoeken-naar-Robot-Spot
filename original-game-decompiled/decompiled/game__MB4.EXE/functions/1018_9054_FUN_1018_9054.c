
/* ==== FUN_1018_9054 @ 1018:9054 ==== 
 * signature: int * __stdcall16far FUN_1018_9054(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int * param_10)
 * body: 1018:9054-1018:9092;1018:9094-1018:90c4;1018:90c6-1018:90ea;1018:90ec-1018:9123
 */

int * __stdcall16far
FUN_1018_9054(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,int param_5,
             int param_6,int param_7,int param_8,int param_9,int *param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_8 - param_5;
  uVar2 = (int)param_3 >> 0xf;
  if (param_7 < iVar3) {
    iVar3 = iVar3 + 0x28;
LAB_1018_9077:
    iVar3 = iVar3 / 0x28 - ((int)(param_3 + (uVar2 & 3)) >> 2);
  }
  else {
    if (-iVar3 != param_7 && iVar3 <= -param_7) {
      iVar3 = iVar3 + -0x28;
      goto LAB_1018_9077;
    }
    iVar4 = (param_3 ^ uVar2) - uVar2;
    iVar3 = 4;
    if ((0 < iVar4) && (iVar4 < 4)) {
      iVar3 = iVar4;
    }
    iVar3 = -((int)param_3 / iVar3);
  }
  iVar4 = param_9 - param_6;
  uVar2 = (int)param_4 >> 0xf;
  if (param_7 < iVar4) {
    iVar4 = iVar4 + 0x28;
  }
  else {
    if (-iVar4 == param_7 || -param_7 < iVar4) {
      iVar1 = (param_4 ^ uVar2) - uVar2;
      iVar4 = 4;
      if ((0 < iVar1) && (iVar1 < 4)) {
        iVar4 = iVar1;
      }
      iVar4 = -((int)param_4 / iVar4);
      goto LAB_1018_910d;
    }
    iVar4 = iVar4 + -0x28;
  }
  iVar4 = iVar4 / 0x28 - ((int)(param_4 + (uVar2 & 3)) >> 2);
LAB_1018_910d:
  *param_10 = iVar3;
  ((int *)param_10)[1] = iVar4;
  return param_10;
}


