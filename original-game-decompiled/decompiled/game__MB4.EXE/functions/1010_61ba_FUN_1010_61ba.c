
/* ==== FUN_1010_61ba @ 1010:61ba ==== 
 * signature: undefined __stdcall16far FUN_1010_61ba(int param_1, undefined2 param_2)
 * body: 1010:61ba-1010:64ec
 */

void __stdcall16far FUN_1010_61ba(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined2 in_stack_00000014;
  undefined1 local_26 [20];
  int local_12 [4];
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  local_6 = FUN_1000_3994((char *)0x95fc,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_a = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF(0x1000);
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xee),local_26,
             unaff_SS,local_a,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x9612,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_a = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF(0x1000);
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xee),local_26,
             unaff_SS,local_a,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x9628,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_a = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF();
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xee),local_26,
             unaff_SS,local_a,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x963e,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_a = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF();
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xee),local_26,
             unaff_SS,local_a,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x9654,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_a = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF();
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xee),local_26,
             unaff_SS,local_a,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)&DAT_1048_966a,0x1010,
                          (undefined2 *)CONCAT22(unaff_SS,&stack0x000c),(undefined4 *)local_12,
                          unaff_SS);
  local_a = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF(0x1000);
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xee),local_26,
             unaff_SS,local_a,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x9680,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  local_a = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF(0x1000,local_26);
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xee),local_26,
             unaff_SS,local_a,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&stack0x000c));
  return;
}


