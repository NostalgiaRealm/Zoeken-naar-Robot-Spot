
/* ==== FUN_1000_ae3e @ 1000:ae3e ==== 
 * signature: int * __stdcall16far FUN_1000_ae3e(int param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:ae3e-1000:aeab
 */

int * __stdcall16far FUN_1000_ae3e(int param_1,undefined2 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  int *piVar3;
  
  for (iVar2 = 0; iVar2 < 3; iVar2 = iVar2 + 1) {
    iVar1 = LSTRCMP(unaff_CS,param_3,param_4,*(undefined2 *)(iVar2 * 8 + param_1 + 0x56));
    if (iVar1 == 0) break;
    unaff_CS = 0x1190;
  }
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    iVar1 = iVar2 * 8 + param_1;
    FUN_1000_0fe4((int *)(iVar1 + 0x56),param_2,(undefined2 *)(iVar1 + 0x4e),param_2);
  }
  piVar3 = FUN_1000_1014((int *)(param_1 + 0x56),param_2,param_3,param_4);
  return piVar3;
}


