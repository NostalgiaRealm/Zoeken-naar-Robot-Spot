
/* ==== FUN_1000_6a50 @ 1000:6a50 ==== 
 * signature: undefined __stdcall16far FUN_1000_6a50(int param_1)
 * body: 1000:6a50-1000:6afe
 */

void __stdcall16far FUN_1000_6a50(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar1 = GETSYSCOLOR();
  *(undefined2 *)(param_1 + 0x18) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x1a) = (int)((ulong)uVar1 >> 0x10);
  uVar1 = GETSYSCOLOR(0x1190,0x10);
  *(undefined2 *)(param_1 + 0x1c) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x1e) = (int)((ulong)uVar1 >> 0x10);
  if (*(int *)(param_1 + 0x3a) == 0) {
    uVar1 = 0xffffff;
  }
  else {
    uVar1 = GETSYSCOLOR(0x1190,0x14);
  }
  *(undefined2 *)(param_1 + 0x20) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x22) = (int)((ulong)uVar1 >> 0x10);
  uVar1 = GETSYSCOLOR(0x1190,0x12);
  *(undefined2 *)(param_1 + 0x24) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x26) = (int)((ulong)uVar1 >> 0x10);
  uVar2 = 0x6aa0;
  uVar1 = GETSYSCOLOR(0x1190,6);
  *(undefined2 *)(param_1 + 0x28) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x2a) = (int)((ulong)uVar1 >> 0x10);
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    DELETEOBJECT(0x1190,uVar2);
  }
  if (*(int *)(param_1 + 0x16) != 0) {
    DELETEOBJECT(0x1190,*(undefined2 *)(param_1 + 0x16),uVar2);
  }
  if (*(int *)(param_1 + 0x12) != 0) {
    DELETEOBJECT(0x1190,*(undefined2 *)(param_1 + 0x12),uVar2);
  }
  uVar2 = CREATESOLIDBRUSH(0x1190,*(undefined2 *)(param_1 + 0x18));
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  uVar2 = CREATESOLIDBRUSH(0x1190,*(undefined2 *)(param_1 + 0x1c));
  *(undefined2 *)(param_1 + 0x16) = uVar2;
  uVar2 = CREATESOLIDBRUSH(0x1190,*(undefined2 *)(param_1 + 0x20));
  *(undefined2 *)(param_1 + 0x12) = uVar2;
  return;
}


