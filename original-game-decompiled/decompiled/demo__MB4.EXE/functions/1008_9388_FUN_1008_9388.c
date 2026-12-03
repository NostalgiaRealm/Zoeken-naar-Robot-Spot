
/* ==== FUN_1008_9388 @ 1008:9388 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_9388(undefined4 param_1)
 * body: 1008:9388-1008:93de;1008:93e0-1008:9440;1008:9442-1008:945a
 */

undefined2 __cdecl16far FUN_1008_9388(undefined4 param_1)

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
  goto LAB_1008_9451;
  if ((*(int *)(iVar3 + 8) < 4) || (8 < *(int *)(iVar3 + 8))) {
    uVar1 = *(uint *)(iVar3 + 10);
    if (((int)uVar1 < 0x57) || (*(int *)(iVar3 + 8) != 3)) {
      local_6 = *(int *)(*(int *)(iVar3 + 8) * 2 + -0x7d10);
    }
    else {
      local_6 = *(int *)(*(int *)(iVar3 + 8) * 2 + -0x7d12) + 7;
    }
    if ((uVar1 & 3) == 0) {
      local_6 = local_6 + 1;
    }
    uVar1 = (uVar1 - 0x46) * 0x16d + ((int)(uVar1 - 1) >> 2) + local_6;
    uVar5 = FUN_1008_acf2(uVar1 - 0xd,((int)uVar1 >> 0xf) - (uint)(uVar1 < 0xd),7,0);
    local_6 = (int)uVar5 - local_6;
    iVar2 = -local_6;
    if (*(int *)(iVar3 + 8) == 3) {
      if ((iVar2 < *(int *)(iVar3 + 0xe)) ||
         ((-*(int *)(iVar3 + 0xe) == local_6 && (1 < *(int *)(iVar3 + 4))))) goto LAB_1008_943c;
    }
    else if ((*(int *)(iVar3 + 0xe) < iVar2) ||
            ((*(int *)(iVar3 + 0xe) == iVar2 && (*(int *)(iVar3 + 4) < 1)))) goto LAB_1008_943c;
LAB_1008_9451:
    uVar4 = 0;
  }
  else {
LAB_1008_943c:
    uVar4 = 1;
  }
  return uVar4;
}


