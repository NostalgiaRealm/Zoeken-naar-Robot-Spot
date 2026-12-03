
/* ==== FUN_1010_25f4 @ 1010:25f4 ==== 
 * signature: undefined __stdcall16far FUN_1010_25f4(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, undefined2 param_5, int * param_6, undefined2 param_7)
 * body: 1010:25f4-1010:266f
 */

void __stdcall16far
FUN_1010_25f4(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,
             undefined2 param_5,int *param_6,undefined2 param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int local_a [4];
  
  piVar4 = local_a;
  iVar3 = 0;
  uVar5 = unaff_SS;
  iVar1 = FUN_1000_69be((int *)CONCAT22(param_7,param_6),(char *)0x345c,0x1010);
  puVar2 = FUN_1000_681c((int *)CONCAT22(param_7,param_6),iVar1,iVar3,(undefined4 *)piVar4,uVar5);
  FUN_1000_1bb8(param_3,param_4,(undefined2 *)(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  puVar2 = FUN_1000_67ee((int *)CONCAT22(param_7,param_6),iVar1 + 2,(undefined4 *)local_a,unaff_SS);
  FUN_1000_1bb8(param_6,param_7,(undefined2 *)(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  return;
}


