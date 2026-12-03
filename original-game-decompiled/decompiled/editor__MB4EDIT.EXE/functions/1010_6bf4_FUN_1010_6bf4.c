
/* ==== FUN_1010_6bf4 @ 1010:6bf4 ==== 
 * signature: int * __stdcall16far FUN_1010_6bf4(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, int * param_6)
 * body: 1010:6bf4-1010:6ce6
 */

int * __stdcall16far
FUN_1010_6bf4(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int *piVar3;
  undefined4 *puVar4;
  int local_20 [4];
  int local_18 [4];
  int local_10 [2];
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  FUN_1010_86ec(CONCAT22(param_2,param_1),param_3,&local_4,unaff_SS,(undefined4 *)local_18,unaff_SS)
  ;
  piVar3 = FUN_1010_6aac(param_1,param_2,1,local_4,local_18,unaff_SS,param_4,param_5,
                         (int *)CONCAT22(unaff_SS,local_10));
  local_8 = *piVar3;
  local_6 = ((int *)piVar3)[1];
  puVar4 = FUN_1010_86ec(CONCAT22(param_2,param_1),param_3,&local_4,unaff_SS,(undefined4 *)local_20,
                         unaff_SS);
  FUN_1000_1bb8(local_18,unaff_SS,(undefined2 *)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_20));
  piVar3 = FUN_1010_6aac(param_1,param_2,0,local_4,local_18,unaff_SS,param_4,param_5,
                         (int *)CONCAT22(unaff_SS,local_10));
  local_c = *piVar3;
  local_a = ((int *)piVar3)[1];
  iVar1 = local_c;
  if (local_c < local_8) {
    iVar1 = local_8;
  }
  iVar2 = local_a;
  if (local_a < local_6) {
    iVar2 = local_6;
  }
  *param_6 = iVar1;
  ((int *)param_6)[1] = iVar2;
  local_8 = iVar1;
  local_6 = iVar2;
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_18));
  return param_6;
}


