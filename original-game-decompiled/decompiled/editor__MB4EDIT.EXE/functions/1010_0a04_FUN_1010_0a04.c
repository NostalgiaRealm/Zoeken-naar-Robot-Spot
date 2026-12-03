
/* ==== FUN_1010_0a04 @ 1010:0a04 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_0a04(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:0a04-1010:0b16
 */

undefined2 __stdcall16far
FUN_1010_0a04(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_12 [4];
  int local_a [4];
  
  FUN_1000_19d4(local_a,unaff_SS);
  FUN_1000_19d4(local_12,unaff_SS);
  *(undefined2 *)(param_1 + 0x24) = 1;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x25) = 0;
  *(undefined2 *)((int)param_1 + 0x96) = 1;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)((int)param_1 + 0x9a) = 1;
  *(undefined2 *)(param_1 + 0x27) = 1;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)((int)param_1 + 0xaa) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0x31) = 0x9ca4;
  iVar1 = FUN_1000_8f58(param_1,param_2,param_3,param_4);
  if ((iVar1 != -1) && (iVar1 = FUN_1000_0332((int)param_1,param_2), iVar1 != 0)) {
    FUN_1000_1be8(local_a,unaff_SS,(char *)0x732,0x1010);
    FUN_1000_1be8(local_12,unaff_SS,(char *)0x732,0x1010);
    FUN_1000_46e6((int *)(param_1 + 0x2b),param_2,0x9d12);
    FUN_1010_0bc0((int)param_1,param_2,*(undefined2 *)(param_1 + 0x31),
                  *(undefined2 *)((int)param_1 + 0xc2),local_12,unaff_SS,local_a,unaff_SS);
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_12));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
    return 0;
  }
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_12));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a));
  return 0xffff;
}


