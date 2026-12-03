
/* ==== FUN_1020_1d74 @ 1020:1d74 ==== 
 * signature: undefined __stdcall16far FUN_1020_1d74(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1020:1d74-1020:1e49
 */

void __stdcall16far
FUN_1020_1d74(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  *(undefined2 *)((int)param_1 + 0x80) = param_4;
  *(undefined2 *)((int)param_1 + 0x82) = param_3;
  *(undefined2 *)((int)param_1 + 0x84) = param_2;
  *(undefined2 *)((int)param_1 + 0x88) = 0;
  *(undefined2 *)((int)param_1 + 0x86) = 0xffff;
  uVar5 = FUN_1020_3ef4(param_1,32000);
  uVar3 = (undefined2)((ulong)uVar5 >> 0x10);
  *(int *)((int)param_1 + 0x88) = (int)uVar5 + 1;
  *(undefined2 *)((int)param_1 + 0x86) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x8a) = *(undefined2 *)((int)param_1 + 0x88);
  if (*(int *)((int)param_1 + 0x8e) != 0 || *(int *)((int)param_1 + 0x8c) != 0) {
    FUN_1008_8682(*(undefined2 *)((int)param_1 + 0x8c),*(undefined2 *)((int)param_1 + 0x8e));
  }
  iVar1 = *(int *)((int)param_1 + 0x88);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  uVar2 = FUN_1008_8694(iVar1 * 2);
  *(undefined2 *)((int)param_1 + 0x8c) = uVar2;
  *(undefined2 *)((int)param_1 + 0x8e) = uVar3;
  iVar1 = 0;
  if (0 < *(int *)((int)param_1 + 0x88)) {
    iVar4 = 0;
    do {
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x8c) + iVar4) = 1;
      iVar4 = iVar4 + 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)param_1 + 0x88));
  }
  return;
}


