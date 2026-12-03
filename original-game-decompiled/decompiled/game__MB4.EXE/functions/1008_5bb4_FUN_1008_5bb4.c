
/* ==== FUN_1008_5bb4 @ 1008:5bb4 ==== 
 * signature: int __stdcall16far FUN_1008_5bb4(undefined4 * param_1, int param_2)
 * body: 1008:5bb4-1008:5bed
 */

int __stdcall16far FUN_1008_5bb4(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_1000_3ecc(param_1,param_2);
  if ((iVar1 != 3) && (iVar1 != 4)) {
    iVar3 = 1;
    puVar2 = FUN_1000_4d1e((int)param_1,param_2);
    FUN_1000_b488(puVar2,iVar3,param_1,param_2);
  }
  return iVar1;
}


