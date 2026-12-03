
/* ==== FUN_1010_5e9a @ 1010:5e9a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_5e9a(undefined4 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1010:5e9a-1010:60df
 */

undefined2 * __stdcall16far FUN_1010_5e9a(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 in_stack_00000014;
  undefined2 *in_stack_00000018;
  undefined4 local_2e;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  int local_12 [4];
  undefined4 *local_a;
  undefined4 *local_6;
  
  puVar4 = &local_2a;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = *puVar1;
  }
  local_6 = FUN_1000_3994((char *)0x95fc,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_2e = (undefined2 *)CONCAT22(uVar6,(undefined2 *)(iVar3 + 0xec));
  local_2a = GETPRIVATEPROFILEINT
                       (0x1000,*(undefined2 *)(iVar3 + 0xec),*(undefined2 *)(iVar3 + 0xee),0,
                        *(undefined2 *)local_6,*(undefined2 *)((int)(undefined4 *)local_6 + 2),
                        in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_a = FUN_1000_3994((char *)0x9612,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_28 = GETPRIVATEPROFILEINT
                       (0x1000,*local_2e,*(undefined2 *)(iVar3 + 0xee),0,*(undefined2 *)local_a,
                        *(undefined2 *)((int)(undefined4 *)local_a + 2),in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x9628,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_26 = GETPRIVATEPROFILEINT
                       (0x1000,*local_2e,*(undefined2 *)(iVar3 + 0xee),0,*(undefined2 *)local_6,
                        *(undefined2 *)((int)(undefined4 *)local_6 + 2),in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_a = FUN_1000_3994((char *)0x963e,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_24 = GETPRIVATEPROFILEINT
                       (0x1000,*local_2e,*(undefined2 *)(iVar3 + 0xee),0,*(undefined2 *)local_a,
                        *(undefined2 *)((int)(undefined4 *)local_a + 2),in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x9654,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_22 = GETPRIVATEPROFILEINT
                       (0x1000,*local_2e,*(undefined2 *)(iVar3 + 0xee),0,*(undefined2 *)local_6,
                        *(undefined2 *)((int)(undefined4 *)local_6 + 2),in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_a = FUN_1000_3994((char *)&DAT_1048_966a,0x1010,
                          (undefined2 *)CONCAT22(unaff_SS,&stack0x000c),(undefined4 *)local_12,
                          unaff_SS);
  local_20 = GETPRIVATEPROFILEINT
                       (0x1000,*local_2e,*(undefined2 *)(iVar3 + 0xee),0,*(undefined2 *)local_a,
                        *(undefined2 *)((int)(undefined4 *)local_a + 2),in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x9680,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_1e = GETPRIVATEPROFILEINT
                       (0x1000,*local_2e,*(undefined2 *)(iVar3 + 0xee),0,*(undefined2 *)local_6,
                        *(undefined2 *)((int)(undefined4 *)local_6 + 2),in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  puVar4 = &local_2a;
  puVar5 = (undefined2 *)in_stack_00000018;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&stack0x000c));
  return in_stack_00000018;
}


