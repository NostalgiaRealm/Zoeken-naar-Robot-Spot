
/* ==== FUN_1008_cb4e @ 1008:cb4e ==== 
 * signature: int * __stdcall16far FUN_1008_cb4e(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 1008:cb4e-1008:cba6
 */

int * __stdcall16far FUN_1008_cb4e(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 unaff_CS;
  
  piVar3 = (int *)(param_1 + 0x70);
  while (piVar3[1] != 0 || *piVar3 != 0) {
    iVar2 = LSTRCMP(unaff_CS,param_3 + 0x10,param_4,*(undefined2 *)((int)*(undefined4 *)piVar3 + 4))
    ;
    if (0 < iVar2) break;
    piVar1 = piVar3;
    param_2 = piVar3[1];
    piVar3 = (int *)*piVar1;
    unaff_CS = 0x1190;
  }
  return (int *)CONCAT22(param_2,piVar3);
}


