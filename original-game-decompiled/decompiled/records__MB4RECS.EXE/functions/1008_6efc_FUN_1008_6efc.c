
/* ==== FUN_1008_6efc @ 1008:6efc ==== 
 * signature: int __stdcall16far FUN_1008_6efc(undefined4 * param_1, int param_2)
 * body: 1008:6efc-1008:6f35
 */

int __stdcall16far FUN_1008_6efc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_1000_152c(param_1,param_2);
  if ((iVar1 != 3) && (iVar1 != 4)) {
    iVar3 = 1;
    puVar2 = FUN_1000_237e((int)param_1,param_2);
    FUN_1000_8a02(puVar2,iVar3,param_1,param_2);
  }
  return iVar1;
}


