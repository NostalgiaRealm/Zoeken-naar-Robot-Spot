
/* ==== FUN_1020_4584 @ 1020:4584 ==== 
 * signature: undefined __stdcall16far FUN_1020_4584(undefined4 param_1, int param_2, uint param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1020:4584-1020:45c2;1020:45c4-1020:463b
 */

void __stdcall16far
FUN_1020_4584(undefined4 param_1,int param_2,uint param_3,undefined2 param_4,undefined2 param_5,
             int param_6)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(int *)(iVar3 + 0x1c) = param_6;
  *(undefined2 *)(iVar3 + 0x1e) = param_5;
  *(undefined2 *)(iVar3 + 0x20) = param_4;
  *(uint *)(iVar3 + 0x22) = param_3;
  if (param_2 != 0) {
    if (param_6 == 0) {
      *(undefined2 *)(iVar3 + 0x28) = 0;
      *(uint *)(iVar3 + 0x26) = param_3;
    }
    else {
      *(int *)(iVar3 + 0x28) = param_3 - 1;
      *(undefined2 *)(iVar3 + 0x26) = 0xffff;
    }
    *(undefined2 *)(iVar3 + 0x24) = *(undefined2 *)(iVar3 + 0x28);
    puVar4 = (undefined2 *)(iVar3 + 0x2c);
    for (uVar2 = param_3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0x2020;
    }
    if ((param_3 & 1) != 0) {
      *(undefined1 *)puVar4 = 0x20;
    }
    *(undefined1 *)(iVar3 + *(int *)(iVar3 + 0x22) + 0x2c) = 0;
    SETWINDOWTEXT();
    INVALIDATERECT(0x1590,1,0,0,*(undefined2 *)(iVar3 + 0x14));
  }
  return;
}


