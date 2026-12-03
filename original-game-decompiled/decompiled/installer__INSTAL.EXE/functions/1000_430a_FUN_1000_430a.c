
/* ==== FUN_1000_430a @ 1000:430a ==== 
 * signature: int * __cdecl16near FUN_1000_430a(int * param_1, uint param_2, int param_3, int param_4)
 * body: 1000:430a-1000:4387
 */

int * __cdecl16near FUN_1000_430a(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int *piVar3;
  undefined2 local_8;
  
  local_8 = 2;
  uVar2 = unaff_CS;
  if (param_3 != 0 || param_2 != 0) {
    uVar2 = 0x10b8;
    iVar1 = LSTRLEN(unaff_CS,param_2);
    local_8 = iVar1 + 2;
  }
  piVar3 = FUN_1000_2e02(local_8,*param_1);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 != 0 || param_2 != 0) {
    LSTRCPY(uVar2,param_2,param_3,(int *)piVar3);
  }
  if ((param_4 != 0) && (param_3 != 0 || param_2 != 0)) {
    FUN_1000_2e84(param_2,param_3);
  }
  return piVar3;
}


