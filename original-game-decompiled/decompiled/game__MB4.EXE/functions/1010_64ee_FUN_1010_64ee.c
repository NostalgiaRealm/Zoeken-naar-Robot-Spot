
/* ==== FUN_1010_64ee @ 1010:64ee ==== 
 * signature: undefined __stdcall16far FUN_1010_64ee(undefined4 param_1)
 * body: 1010:64ee-1010:65dc
 */

void __stdcall16far FUN_1010_64ee(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000014;
  undefined1 local_26 [20];
  int local_12 [5];
  undefined2 local_8;
  undefined4 *local_6;
  
  local_6 = FUN_1000_3994((char *)0x9696,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  uVar1 = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF(0x1000);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(iVar2 + 0xec),*(undefined2 *)(iVar2 + 0xee),local_26,unaff_SS,
             uVar1,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  local_6 = FUN_1000_3994((char *)0x96ac,0x1010,(undefined2 *)CONCAT22(unaff_SS,&stack0x000c),
                          (undefined4 *)local_12,unaff_SS);
  uVar1 = *(undefined2 *)local_6;
  local_8 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
  _WSPRINTF(0x1000,local_26);
  WRITEPRIVATEPROFILESTRING
            (0x1578,*(undefined2 *)(iVar2 + 0xec),*(undefined2 *)(iVar2 + 0xee),local_26,unaff_SS,
             uVar1,local_8,in_stack_00000014);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&stack0x000c));
  return;
}


