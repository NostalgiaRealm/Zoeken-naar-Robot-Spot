
/* ==== FUN_1008_2ff4 @ 1008:2ff4 ==== 
 * signature: int __stdcall16far FUN_1008_2ff4(undefined4 * param_1, int param_2)
 * body: 1008:2ff4-1008:302d
 */

int __stdcall16far FUN_1008_2ff4(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_1000_2226(param_1,param_2);
  if ((iVar1 != 3) && (iVar1 != 4)) {
    iVar3 = 1;
    puVar2 = FUN_1000_3078((int)param_1,param_2);
    FUN_1000_9816(puVar2,iVar3,param_1,param_2);
  }
  return iVar1;
}


