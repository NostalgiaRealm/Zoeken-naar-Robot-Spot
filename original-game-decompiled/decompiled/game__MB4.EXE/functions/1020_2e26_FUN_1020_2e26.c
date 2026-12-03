
/* ==== FUN_1020_2e26 @ 1020:2e26 ==== 
 * signature: int * __stdcall16far FUN_1020_2e26(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, int * param_5, undefined2 param_6, int * param_7, undefined2 param_8, int * param_9, undefined2 param_10)
 * body: 1020:2e26-1020:2ec0;1020:2ec2-1020:2f17
 */

int * __stdcall16far
FUN_1020_2e26(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,int *param_5,
             undefined2 param_6,int *param_7,undefined2 param_8,int *param_9,undefined2 param_10)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined2 uVar5;
  int local_a [4];
  
  piVar4 = local_a;
  uVar5 = unaff_SS;
  iVar1 = FUN_1000_3b5a(param_9,param_10,'\n');
  puVar2 = FUN_1000_853a((int *)CONCAT22(param_10,param_9),iVar1,(undefined4 *)piVar4,uVar5);
  FUN_1000_385e(param_7,param_8,(undefined2 *)(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  puVar2 = FUN_1000_843c((int *)CONCAT22(param_10,param_9),iVar1 + 1,(undefined4 *)local_a,unaff_SS)
  ;
  FUN_1000_385e(param_5,param_6,(undefined2 *)(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  iVar1 = FUN_1000_3b5a(param_5,param_6,'\n');
  if (iVar1 == -1) {
    piVar3 = FUN_1000_388e(param_3,param_4,(char *)0x1952,0x1010);
    return piVar3;
  }
  puVar2 = FUN_1000_843c((int *)CONCAT22(param_6,param_5),iVar1 + 1,(undefined4 *)local_a,unaff_SS);
  FUN_1000_385e(param_3,param_4,(undefined2 *)(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  puVar2 = FUN_1000_853a((int *)CONCAT22(param_6,param_5),iVar1,(undefined4 *)local_a,unaff_SS);
  FUN_1000_385e(param_5,param_6,(undefined2 *)(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  piVar3 = (int *)FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  return piVar3;
}


