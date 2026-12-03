
/* ==== FUN_1008_931e @ 1008:931e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_931e(undefined4 param_1)
 * body: 1008:931e-1008:9374;1008:9376-1008:93d6;1008:93d8-1008:93f0
 */

undefined2 __cdecl16far FUN_1008_931e(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (((*(int *)(iVar3 + 10) < 0x43) || (*(int *)(iVar3 + 8) < 3)) || (9 < *(int *)(iVar3 + 8)))
  goto LAB_1008_93e7;
  if ((*(int *)(iVar3 + 8) < 4) || (8 < *(int *)(iVar3 + 8))) {
    uVar1 = *(uint *)(iVar3 + 10);
    if (((int)uVar1 < 0x57) || (*(int *)(iVar3 + 8) != 3)) {
      local_6 = *(int *)(*(int *)(iVar3 + 8) * 2 + -0x7ce0);
    }
    else {
      local_6 = *(int *)(*(int *)(iVar3 + 8) * 2 + -0x7ce2) + 7;
    }
    if ((uVar1 & 3) == 0) {
      local_6 = local_6 + 1;
    }
    uVar1 = (uVar1 - 0x46) * 0x16d + ((int)(uVar1 - 1) >> 2) + local_6;
    uVar5 = FUN_1008_abbe(uVar1 - 0xd,((int)uVar1 >> 0xf) - (uint)(uVar1 < 0xd),7,0);
    local_6 = (int)uVar5 - local_6;
    iVar2 = -local_6;
    if (*(int *)(iVar3 + 8) == 3) {
      if ((iVar2 < *(int *)(iVar3 + 0xe)) ||
         ((-*(int *)(iVar3 + 0xe) == local_6 && (1 < *(int *)(iVar3 + 4))))) goto LAB_1008_93d2;
    }
    else if ((*(int *)(iVar3 + 0xe) < iVar2) ||
            ((*(int *)(iVar3 + 0xe) == iVar2 && (*(int *)(iVar3 + 4) < 1)))) goto LAB_1008_93d2;
LAB_1008_93e7:
    uVar4 = 0;
  }
  else {
LAB_1008_93d2:
    uVar4 = 1;
  }
  return uVar4;
}


