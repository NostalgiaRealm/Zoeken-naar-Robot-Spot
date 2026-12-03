
/* ==== FUN_1008_133c @ 1008:133c ==== 
 * signature: undefined __stdcall16far FUN_1008_133c(undefined4 param_1)
 * body: 1008:133c-1008:13bd
 */

void __stdcall16far FUN_1008_133c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 6) != 0) && (*(int *)(iVar1 + 4) != 0)) {
    uVar5 = *(undefined2 *)(iVar1 + 6);
    local_6 = GETVIEWPORTORG();
    FUN_1008_1486(iVar1,uVar2,(uint *)&local_6,unaff_SS);
    local_6._0_2_ = (uint)local_6 + *(int *)(iVar1 + 0x12);
    local_6._2_2_ = local_6._2_2_ + *(int *)(iVar1 + 0x14);
    uVar4 = *(undefined2 *)(iVar1 + 4);
    SETVIEWPORTORG(0x1008,local_6._2_2_,(uint)local_6);
    uVar3 = GETWINDOWORG(0x1190,*(undefined2 *)(iVar1 + 6),uVar4,uVar5);
    SETWINDOWORG(0x1190,(int)((ulong)uVar3 >> 0x10),(int)uVar3);
  }
  return;
}


