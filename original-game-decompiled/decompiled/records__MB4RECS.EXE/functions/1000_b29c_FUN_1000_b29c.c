
/* ==== FUN_1000_b29c @ 1000:b29c ==== 
 * signature: undefined __cdecl16far FUN_1000_b29c(int * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined4 * param_5, undefined2 param_6, int * param_7, int param_8)
 * body: 1000:b29c-1000:b3c5
 */

void __cdecl16far
FUN_1000_b29c(int *param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 *param_5,
             undefined2 param_6,int *param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 local_1e;
  int local_1a [4];
  int local_12 [2];
  int local_e;
  int local_a;
  int local_8;
  int local_6;
  
  FUN_1000_0e00(&local_a,unaff_SS);
  FUN_1000_0e00(local_12,unaff_SS);
  puVar3 = (undefined2 *)((int)*param_5 + 0x40);
  iVar4 = (*(code *)*puVar3)();
  if ((((iVar4 != 0) && (local_6 != 0)) &&
      (puVar3 = (undefined2 *)((int)*param_5 + 0x40),
      iVar4 = (*(code *)*puVar3)(0x1000,param_5,param_6,3,local_12), iVar4 != 0)) && (local_e != 0))
  {
    if (param_8 != 0 || param_7 != (int *)0x0) {
      local_1e = (int *)CONCAT22(param_8,param_7);
      FUN_1000_1014(param_7,param_8,(char *)(local_a + 1),local_8);
      iVar4 = param_7[1];
      *(int *)(param_3 + 0x38) = *local_1e;
      *(int *)(param_3 + 0x3a) = iVar4;
      uVar2 = *(uint *)(param_3 + 0x10);
      iVar4 = *(int *)(param_3 + 0x12);
      *(int *)(param_3 + 0x14) = uVar2 + 1;
      *(int *)(param_3 + 0x16) = iVar4 + (uint)(0xfffe < uVar2);
    }
    FUN_1000_5b06(param_1,param_2,local_12,unaff_SS);
    FUN_1000_5ae0(param_1,param_2);
    puVar5 = FUN_1000_10b8((int *)CONCAT22(unaff_SS,&local_a),(char *)0xea00,0x1008,
                           (undefined4 *)local_1a,unaff_SS);
    FUN_1000_5b06(param_1,param_2,(undefined2 *)(undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_1a));
    FUN_1000_5ae0(param_1,param_2);
    puVar1 = (uint *)(param_3 + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(param_3 + 0x12) = *(int *)(param_3 + 0x12) + (uint)(0xfffe < uVar2);
  }
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_12));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
  return;
}


