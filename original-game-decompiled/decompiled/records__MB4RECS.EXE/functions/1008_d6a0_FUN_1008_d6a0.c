
/* ==== FUN_1008_d6a0 @ 1008:d6a0 ==== 
 * signature: undefined __stdcall16far FUN_1008_d6a0(undefined4 param_1, undefined4 * param_2)
 * body: 1008:d6a0-1008:d711
 */

void __stdcall16far FUN_1008_d6a0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_DX;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar2 = FUN_1008_c8fc(CONCAT22(*(undefined2 *)(iVar4 + 0x1e),*(undefined2 *)(iVar4 + 0x1c)));
  GETTEXTEXTENT(0x1008,1,0xd96c,0x1008);
  iVar3 = GETDEVICECAPS(0x1190,10);
  iVar3 = ((iVar3 * 10) / 0xb) / extraout_DX;
  *(int *)(iVar4 + 0x36) = iVar3;
  uVar1 = *(undefined4 *)((int)*param_2 + 0x28);
  *(int *)((int)uVar1 + 0x16) = (iVar3 + iVar2 + 0x13) / iVar3;
  return;
}


