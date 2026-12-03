
/* ==== FUN_1010_21de @ 1010:21de ==== 
 * signature: undefined __stdcall16far FUN_1010_21de(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1010:21de-1010:2217
 */

void __stdcall16far FUN_1010_21de(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000_3308(param_1,param_2,1);
  iVar2 = FUN_1000_3308(param_1,param_2,0);
  OFFSETRECT(0x1000,-iVar1,-iVar2,param_3);
  return;
}


