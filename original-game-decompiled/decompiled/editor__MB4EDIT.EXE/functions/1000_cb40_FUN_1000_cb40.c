
/* ==== FUN_1000_cb40 @ 1000:cb40 ==== 
 * signature: int * __stdcall16far FUN_1000_cb40(int param_1, undefined2 param_2, char * param_3, int param_4)
 * body: 1000:cb40-1000:cbad
 */

int * __stdcall16far FUN_1000_cb40(int param_1,undefined2 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  int *piVar3;
  
  for (iVar2 = 0; iVar2 < 3; iVar2 = iVar2 + 1) {
    iVar1 = LSTRCMP(unaff_CS,param_3,param_4,*(undefined2 *)(iVar2 * 8 + param_1 + 0x56));
    if (iVar1 == 0) break;
    unaff_CS = 0x1208;
  }
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    iVar1 = iVar2 * 8 + param_1;
    FUN_1000_1bb8((int *)(iVar1 + 0x56),param_2,(undefined2 *)(iVar1 + 0x4e),param_2);
  }
  piVar3 = FUN_1000_1be8((int *)(param_1 + 0x56),param_2,param_3,param_4);
  return piVar3;
}


