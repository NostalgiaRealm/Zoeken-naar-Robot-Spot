
/* ==== FUN_1010_8c8a @ 1010:8c8a ==== 
 * signature: undefined2 __stdcall16far FUN_1010_8c8a(undefined4 * param_1, undefined2 param_2)
 * body: 1010:8c8a-1010:8d40
 */

undefined2 __stdcall16far FUN_1010_8c8a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  int local_1a [4];
  int local_12 [4];
  int local_a;
  undefined2 local_8;
  
  FUN_1020_0eaa((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1000_367a(&local_a,unaff_SS);
  iVar1 = GETWINDOWTEXTLENGTH(0x1000,*(undefined2 *)(param_1 + 5));
  uVar5 = *(undefined2 *)(param_1 + 5);
  uVar2 = FUN_1000_3b1e(&local_a,unaff_SS,iVar1);
  GETWINDOWTEXT(0x1000,iVar1 + 1,uVar2,uVar5);
  piVar4 = local_12;
  uVar5 = unaff_SS;
  puVar3 = FUN_1000_3994((char *)0x96f6,0x1010,(int *)CONCAT22(unaff_SS,&local_a),
                         (undefined4 *)local_1a,unaff_SS);
  puVar3 = FUN_1000_3932((undefined2 *)(param_1 + 0x29),param_2,(undefined2 *)(undefined4 *)puVar3,
                         (int)((ulong)puVar3 >> 0x10),(undefined4 *)piVar4,uVar5);
  FUN_1000_385e(&local_a,unaff_SS,(undefined2 *)(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1a));
  SETWINDOWTEXT(0x1000,local_a,local_8,*(undefined2 *)(param_1 + 5));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
  return 1;
}


