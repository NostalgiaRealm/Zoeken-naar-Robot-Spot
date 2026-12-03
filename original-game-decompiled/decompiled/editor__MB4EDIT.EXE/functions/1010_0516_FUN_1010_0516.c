
/* ==== FUN_1010_0516 @ 1010:0516 ==== 
 * signature: undefined __stdcall16far FUN_1010_0516(undefined4 * param_1, undefined2 param_2)
 * body: 1010:0516-1010:0616
 */

void __stdcall16far FUN_1010_0516(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  int local_16 [4];
  int local_e;
  undefined2 local_c;
  undefined4 local_6;
  
  uVar2 = GETACTIVEWINDOW();
  uVar4 = FUN_1000_226c(uVar2);
  iVar3 = (int)((ulong)uVar4 >> 0x10);
  local_6 = CONCAT22(iVar3,(int)local_6);
  if ((*(int *)((int)param_1 + 0x1e) == (int)uVar4) && (*(int *)(param_1 + 8) == iVar3)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x68);
    (*(code *)*puVar1)(0x1000,param_1,param_2,3,0,0);
  }
  else {
    local_6 = uVar4;
    FUN_1000_19d4(local_16,unaff_SS);
    FUN_1000_19d4(&local_e,unaff_SS);
    iVar3 = GETWINDOWTEXTLENGTH(0x1000,*(undefined2 *)((int)local_6 + 0x14));
    uVar5 = *(undefined2 *)((int)local_6 + 0x14);
    uVar4 = FUN_1000_1e78(local_16,unaff_SS,iVar3);
    GETWINDOWTEXT(0x1000,iVar3 + 1,uVar4,uVar5);
    FUN_1000_46e6(&local_e,unaff_SS,0x9d1d);
    iVar3 = LSTRCMP(0x1000,local_e,local_c,local_16[0]);
    if (iVar3 != 0) {
      FUN_1000_46e6(&local_e,unaff_SS,0x9d1e);
      LSTRCMP(0x1000,local_e,local_c,local_16[0]);
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x68);
    (*(code *)*puVar1)();
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_e));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_16));
  }
  return;
}


