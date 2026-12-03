
/* ==== FUN_1010_776c @ 1010:776c ==== 
 * signature: int * __stdcall16far FUN_1010_776c(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, int * param_5, undefined2 param_6, int * param_7, undefined2 param_8, int * param_9, undefined2 param_10)
 * body: 1010:776c-1010:7863
 */

int * __stdcall16far
FUN_1010_776c(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,int *param_5,
             undefined2 param_6,int *param_7,undefined2 param_8,int *param_9,undefined2 param_10)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  int local_a [4];
  
  piVar2 = local_a;
  uVar5 = unaff_SS;
  iVar1 = FUN_1000_1eb4(param_9,param_10,'\n');
  puVar3 = FUN_1000_68ec((int *)CONCAT22(param_10,param_9),iVar1,(undefined4 *)piVar2,uVar5);
  FUN_1000_1bb8(param_7,param_8,(undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  puVar3 = FUN_1000_67ee((int *)CONCAT22(param_10,param_9),iVar1 + 1,(undefined4 *)local_a,unaff_SS)
  ;
  FUN_1000_1bb8(param_5,param_6,(undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  iVar1 = FUN_1000_1eb4(param_5,param_6,'\n');
  if (iVar1 == -1) {
    piVar4 = FUN_1000_1be8(param_3,param_4,(char *)0x732,0x1010);
    piVar2 = (int *)piVar4;
  }
  else {
    puVar3 = FUN_1000_67ee((int *)CONCAT22(param_6,param_5),iVar1 + 1,(undefined4 *)local_a,unaff_SS
                          );
    FUN_1000_1bb8(param_3,param_4,(undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
    puVar3 = FUN_1000_68ec((int *)CONCAT22(param_6,param_5),iVar1,(undefined4 *)local_a,unaff_SS);
    FUN_1000_1bb8(param_5,param_6,(undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
    piVar2 = (int *)FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  }
  return piVar2;
}


