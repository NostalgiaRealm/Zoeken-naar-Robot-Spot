
/* ==== FUN_1000_1a6c @ 1000:1a6c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1a6c(undefined4 param_1)
 * body: 1000:1a6c-1000:1ab8
 */

undefined2 __stdcall16far FUN_1000_1a6c(undefined4 param_1)

{
  bool bVar1;
  undefined2 uVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_6 [2];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x14) == 0) {
    uVar2 = 0;
  }
  else {
    bVar1 = FUN_1000_7748(0xc3e,0x1010,(undefined2 *)CONCAT22(unaff_SS,local_6),
                          *(uint *)(iVar3 + 0x14));
    uVar2 = DESTROYWINDOW();
    if (CONCAT11(extraout_AH,bVar1) == 0) {
      FUN_1000_15e4(iVar3,uVar4);
    }
  }
  return uVar2;
}


