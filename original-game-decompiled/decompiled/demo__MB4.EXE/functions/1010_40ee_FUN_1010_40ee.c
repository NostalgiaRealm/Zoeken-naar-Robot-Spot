
/* ==== FUN_1010_40ee @ 1010:40ee ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_40ee(undefined4 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1010:40ee-1010:41c7
 */

undefined2 * __stdcall16far FUN_1010_40ee(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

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
  undefined2 local_2a [7];
  undefined2 local_1c;
  undefined2 local_16;
  undefined2 local_14;
  int local_12 [4];
  undefined4 *local_a;
  undefined4 *local_6;
  
  puVar4 = local_2a;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = *puVar1;
  }
  local_a = FUN_1000_3994((char *)0x6d36,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_1c = GETPRIVATEPROFILEINT
                       (0x1000,*(undefined2 *)(iVar3 + 0xec),*(undefined2 *)(iVar3 + 0xee),7,
                        *(undefined2 *)local_a,*(undefined2 *)((int)(undefined4 *)local_a + 2),
                        in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x6d4c,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_16 = GETPRIVATEPROFILEINT
                       (0x1000,*(undefined2 *)(iVar3 + 0xec),*(undefined2 *)(iVar3 + 0xee),7,
                        *(undefined2 *)local_6,*(undefined2 *)((int)(undefined4 *)local_6 + 2),
                        in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_14 = 1;
  puVar4 = local_2a;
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


