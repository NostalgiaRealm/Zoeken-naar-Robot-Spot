
/* ==== FUN_1000_62ca @ 1000:62ca ==== 
 * signature: undefined2 __stdcall16far FUN_1000_62ca(char param_1, int param_2, char * param_3, int param_4, int * param_5, undefined2 param_6)
 * body: 1000:62ca-1000:6353
 */

undefined2 __stdcall16far
FUN_1000_62ca(char param_1,int param_2,char *param_3,int param_4,int *param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  undefined2 *puVar4;
  
  if (param_4 == 0 && param_3 == (char *)0x0) {
LAB_1000_62da:
    uVar1 = 0;
  }
  else {
    while (param_2 != 0) {
      pcVar3 = FUN_1000_3c64(param_1,param_3,param_4);
      param_4 = (int)((ulong)pcVar3 >> 0x10);
      if (pcVar3 == (char *)0x0) {
        FUN_1000_370e(param_5,param_6);
        goto LAB_1000_62da;
      }
      param_3 = (char *)pcVar3 + 1;
      param_2 = param_2 + -1;
    }
    pcVar3 = FUN_1000_3c64(param_1,param_3,param_4);
    if (pcVar3 == (char *)0x0) {
      iVar2 = LSTRLEN();
    }
    else {
      iVar2 = (int)(char *)pcVar3 - (int)param_3;
    }
    pcVar3 = (char *)CONCAT22(param_4,param_3);
    puVar4 = (undefined2 *)FUN_1000_3b1e(param_5,param_6,iVar2);
    FUN_1008_ae1a(puVar4,(undefined2 *)pcVar3,iVar2);
    uVar1 = 1;
  }
  return uVar1;
}


