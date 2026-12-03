
/* ==== FUN_1000_960a @ 1000:960a ==== 
 * signature: undefined __stdcall16far FUN_1000_960a(int param_1)
 * body: 1000:960a-1000:9718
 */

void __stdcall16far FUN_1000_960a(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar4 = GETSYSCOLOR();
  *(undefined2 *)(param_1 + 0x1e) = (int)uVar4;
  *(undefined2 *)(param_1 + 0x20) = (int)((ulong)uVar4 >> 0x10);
  uVar4 = GETSYSCOLOR(0x1590,0x10);
  *(undefined2 *)(param_1 + 0x22) = (int)uVar4;
  *(undefined2 *)(param_1 + 0x24) = (int)((ulong)uVar4 >> 0x10);
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar4 = 0xffffff;
  }
  else {
    uVar4 = GETSYSCOLOR(0x1590,0x14);
  }
  *(undefined2 *)(param_1 + 0x26) = (int)uVar4;
  *(undefined2 *)(param_1 + 0x28) = (int)((ulong)uVar4 >> 0x10);
  uVar4 = GETSYSCOLOR(0x1590,0x12);
  *(undefined2 *)(param_1 + 0x2a) = (int)uVar4;
  *(undefined2 *)(param_1 + 0x2c) = (int)((ulong)uVar4 >> 0x10);
  uVar5 = 0x965a;
  uVar4 = GETSYSCOLOR(0x1590,6);
  *(undefined2 *)(param_1 + 0x2e) = (int)uVar4;
  *(undefined2 *)(param_1 + 0x30) = (int)((ulong)uVar4 >> 0x10);
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar5 = *(undefined2 *)(param_1 + 0x14);
    DELETEOBJECT(0x1590,uVar5);
  }
  if (*(int *)(param_1 + 0x16) != 0) {
    DELETEOBJECT(0x1590,*(undefined2 *)(param_1 + 0x16),uVar5);
  }
  if (*(int *)(param_1 + 0x12) != 0) {
    DELETEOBJECT(0x1590,*(undefined2 *)(param_1 + 0x12),uVar5);
  }
  uVar5 = *(undefined2 *)(param_1 + 0x20);
  uVar1 = CREATESOLIDBRUSH(0x1590,*(undefined2 *)(param_1 + 0x1e));
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 0x24);
  uVar2 = CREATESOLIDBRUSH(0x1590,*(undefined2 *)(param_1 + 0x22));
  *(undefined2 *)(param_1 + 0x16) = uVar2;
  uVar2 = *(undefined2 *)(param_1 + 0x28);
  uVar3 = CREATESOLIDBRUSH(0x1590,*(undefined2 *)(param_1 + 0x26));
  *(undefined2 *)(param_1 + 0x12) = uVar3;
  if (*(int *)(param_1 + 0x1a) != 0) {
    DELETEOBJECT(0x1590,*(undefined2 *)(param_1 + 0x1a),uVar2,uVar1,uVar5);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    DELETEOBJECT(0x1590,*(undefined2 *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    DELETEOBJECT(0x1590,*(undefined2 *)(param_1 + 0x1c));
  }
  uVar5 = CREATEPEN(0x1590,*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x24),0);
  *(undefined2 *)(param_1 + 0x1a) = uVar5;
  uVar5 = CREATEPEN(0x1590,*(undefined2 *)(param_1 + 0x26),*(undefined2 *)(param_1 + 0x28),0);
  *(undefined2 *)(param_1 + 0x18) = uVar5;
  uVar5 = CREATEPEN(0x1590,*(undefined2 *)(param_1 + 0x2a),*(undefined2 *)(param_1 + 0x2c),0);
  *(undefined2 *)(param_1 + 0x1c) = uVar5;
  return;
}


