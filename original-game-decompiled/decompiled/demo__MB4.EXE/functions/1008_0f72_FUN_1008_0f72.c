
/* ==== FUN_1008_0f72 @ 1008:0f72 ==== 
 * signature: undefined __stdcall16far FUN_1008_0f72(undefined4 param_1, int param_2, int param_3)
 * body: 1008:0f72-1008:0fc2
 */

void __stdcall16far FUN_1008_0f72(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_e [5];
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  local_4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x2c) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x2c) + param_3 * 10;
  if (*(int *)(iVar2 + 2) != param_2) {
    *(int *)(iVar2 + 2) = param_2;
    FUN_1008_0ea6(iVar1,uVar3,(int *)CONCAT22(unaff_SS,local_e),param_3);
    INVALIDATERECT((undefined2 *)&DAT_1048_1008,1,local_e,unaff_SS,*(undefined2 *)(iVar1 + 0x14));
  }
  return;
}


