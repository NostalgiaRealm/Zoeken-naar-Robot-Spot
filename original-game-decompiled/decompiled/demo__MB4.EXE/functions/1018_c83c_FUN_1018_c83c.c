
/* ==== FUN_1018_c83c @ 1018:c83c ==== 
 * signature: undefined2 __stdcall16far FUN_1018_c83c(int param_1, undefined2 param_2)
 * body: 1018:c83c-1018:c870;1018:c872-1018:c920;1018:c922-1018:c93c;1018:c93e-1018:c97f
 */

undefined2 __stdcall16far FUN_1018_c83c(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int local_20;
  undefined2 local_1e;
  int local_18;
  undefined2 local_16;
  int local_10;
  undefined2 local_e;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  puVar5 = FUN_1000_4d30(param_1,param_2);
  uVar2 = GETACTIVEWINDOW(0x1000);
  puVar6 = (undefined4 *)FUN_1000_3f12(uVar2);
  if (puVar6 == puVar5) {
    return 0;
  }
  uVar2 = GETACTIVEWINDOW(0x1000);
  lVar7 = FUN_1000_3f12(uVar2);
  local_6 = (undefined2)((ulong)lVar7 >> 0x10);
  iVar3 = (int)lVar7;
  if (lVar7 == 0) {
    return 1;
  }
  FUN_1000_367a(&local_10,unaff_SS);
  FUN_1000_367a(&local_18,unaff_SS);
  FUN_1000_367a(&local_20,unaff_SS);
  FUN_1000_6276(&local_18,unaff_SS,0x9d14);
  FUN_1000_6276(&local_20,unaff_SS,0x9d5b);
  local_4 = GETWINDOWTEXTLENGTH(0x1000,*(undefined2 *)(iVar3 + 0x14));
  uVar10 = *(undefined2 *)(iVar3 + 0x14);
  uVar8 = FUN_1000_3b1e(&local_10,unaff_SS,local_4);
  GETWINDOWTEXT(0x1000,local_4 + 1,uVar8,uVar10);
  uVar10 = local_e;
  iVar4 = LSTRCMP(0x1590,local_18,local_16,local_10);
  if (iVar4 == 0) {
    uVar9 = 0x90;
    local_e = 0;
  }
  else {
    iVar4 = LSTRCMP(0x1590,local_20,local_1e,local_10);
    if (iVar4 != 0) {
      local_8 = iVar3;
      SENDMESSAGE(0x1590,0,0,0xe145,0x111);
      goto LAB_1018_c959;
    }
    local_18 = 0x91;
    uVar9 = 0;
  }
  puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x20) + 0x68);
  (*(code *)*puVar1)(0x1590,*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),1,
                     local_18,uVar9,local_e,uVar10);
LAB_1018_c959:
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_20));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_18));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_10));
  return 1;
}


