
/* ==== FUN_1018_a640 @ 1018:a640 ==== 
 * signature: undefined __stdcall16far FUN_1018_a640(undefined4 param_1)
 * body: 1018:a640-1018:a703
 */

void __stdcall16far FUN_1018_a640(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_12;
  undefined2 local_10;
  undefined2 local_8;
  undefined2 local_4;
  
  FUN_1000_367a(&local_12,unaff_SS);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar1 = GETWINDOWTEXTLENGTH(0x1000,*(undefined2 *)(iVar3 + 0x3e));
  uVar6 = *(undefined2 *)(iVar3 + 0x3e);
  uVar5 = FUN_1000_3b1e(&local_12,unaff_SS,iVar1);
  GETWINDOWTEXT(0x1000,iVar1 + 1,uVar5,uVar6);
  local_4 = *(undefined2 *)(iVar3 + 0x1e);
  local_8 = *(undefined2 *)(*(int *)(iVar3 + 0x1c) + 0x58);
  iVar1 = LSTRCMP(0x1590,*(undefined2 *)(*(int *)(iVar3 + 0x1c) + 0x56),local_8,local_12);
  if (iVar1 == 0) {
    uVar2 = GETPARENT(0x1590,*(undefined2 *)(iVar3 + 0x14),local_10);
    FUN_1000_3f12(uVar2);
    uVar5 = 0x1110001;
  }
  else {
    uVar2 = GETPARENT(0x1590,*(undefined2 *)(iVar3 + 0x14),local_10);
    FUN_1000_3f12(uVar2);
    uVar5 = 0x1110002;
  }
  POSTMESSAGE(0x1000,0,0,uVar5);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_12));
  return;
}


