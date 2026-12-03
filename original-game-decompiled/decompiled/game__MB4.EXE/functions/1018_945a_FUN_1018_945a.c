
/* ==== FUN_1018_945a @ 1018:945a ==== 
 * signature: undefined __stdcall16far FUN_1018_945a(int param_1, undefined2 param_2)
 * body: 1018:945a-1018:9504;1018:9506-1018:968b
 */

void __stdcall16far FUN_1018_945a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  *(undefined2 *)(param_1 + 0x16c) = 0;
  *(undefined2 *)(param_1 + 0x16e) = 0;
  *(undefined2 *)(param_1 + 0x170) = 500;
  *(undefined2 *)(param_1 + 0x762) = 0;
  *(undefined2 *)(param_1 + 0x764) = 2;
  iVar2 = FUN_1018_ed78(param_1,param_2,0,0x10387bf0);
  *(int *)(param_1 + 0x766) = iVar2 / 5 + *(int *)0x7bf2;
  *(undefined2 *)(param_1 + 0x768) = *(undefined2 *)(*(int *)(param_1 + 0x764) * 0x6c + 0x6c4c);
  *(undefined2 *)(param_1 + 0x76e) = 0;
  *(undefined2 *)(param_1 + 0x770) = 0;
  *(undefined2 *)(param_1 + 0x76a) = 0;
  *(undefined2 *)(param_1 + 0x76c) = 0;
  *(undefined2 *)(param_1 + 0x786) = 0x140;
  *(undefined2 *)(param_1 + 0x782) = 0x140;
  *(undefined2 *)(param_1 + 0x788) = 0;
  *(int *)(param_1 + 0x784) =
       (*(int *)((uint)(*(int *)(param_1 + 0x166) - *(int *)(param_1 + 0x164) == 1) * 0x6c + 0x6c4c)
       - *(int *)0x6e48) + *(int *)0x6e44;
  *(int *)(param_1 + 0x780) =
       (*(int *)((uint)(*(int *)(param_1 + 0x166) - *(int *)(param_1 + 0x164) == 1) * 0x6c + 0x6c4c)
       - *(int *)0x6e48) + *(int *)0x6e44;
  *(int *)(param_1 + 0x77c) = (*(int *)0x6cb8 - *(int *)0x6e48) + *(int *)0x6e44;
  *(int *)(param_1 + 0x778) = (*(int *)0x6cb8 - *(int *)0x6e48) + *(int *)0x6e44;
  *(int *)(param_1 + 0x774) = (*(int *)0x6d24 - *(int *)0x6e48) + *(int *)0x6e44;
  *(undefined2 *)(param_1 + 0x78a) = 0;
  uVar1 = *(undefined2 *)(param_1 + 0x768);
  *(undefined2 *)(param_1 + 0x78c) = *(undefined2 *)(param_1 + 0x766);
  *(undefined2 *)(param_1 + 0x78e) = uVar1;
  *(undefined2 *)(param_1 + 0x794) = 0;
  *(undefined2 *)(param_1 + 0x796) = 0;
  *(undefined2 *)(param_1 + 0x790) = 0;
  *(undefined2 *)(param_1 + 0x792) = 0;
  *(uint *)(param_1 + 0x798) = (uint)(*(int *)(param_1 + 0x164) == 0);
  *(undefined2 *)(param_1 + 0x79a) = *(undefined2 *)(param_1 + 0x79c);
  *(undefined2 *)(param_1 + 0x7a0) = 0;
  *(undefined2 *)(param_1 + 0x7a2) = 0;
  *(undefined2 *)(param_1 + 0x7b4) = 0;
  *(undefined2 *)(param_1 + 0x7f6) = 0;
  *(undefined2 *)(param_1 + 0x7b8) = 1;
  FUN_1018_ef4a(param_1,param_2,-0x5fd4);
  if (*(int *)(param_1 + 0x164) == 0) {
    FUN_1018_ea92(CONCAT22(param_2,param_1),*(int *)(*(int *)(param_1 + 0x79e) * 0x16 + 0x10be));
    uVar1 = *(undefined2 *)(param_1 + 0x768);
    *(undefined2 *)(param_1 + 0x7ae) = 0x140;
    *(undefined2 *)(param_1 + 0x7b0) = uVar1;
    *(undefined2 *)(param_1 + 0x7b2) = 0;
    *(undefined2 *)(param_1 + 0x79e) = 2;
    return;
  }
  FUN_1018_a2ac(CONCAT22(param_2,param_1),4);
  return;
}


