
/* ==== FUN_1010_b7a6 @ 1010:b7a6 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_b7a6(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1010:b7a6-1010:b801
 */

undefined4 __stdcall16far
FUN_1010_b7a6(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  int unaff_SS;
  int *piVar1;
  char local_66 [100];
  
  FUN_1000_6276(param_3,param_4,0x9d49);
  _WSPRINTF(0x1000,local_66);
  piVar1 = FUN_1000_388e(param_3,param_4,local_66,unaff_SS);
  return CONCAT22((int)((ulong)piVar1 >> 0x10),1);
}


