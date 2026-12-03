
/* ==== FUN_1018_c08e @ 1018:c08e ==== 
 * signature: undefined __stdcall16far FUN_1018_c08e(undefined4 param_1, int param_2)
 * body: 1018:c08e-1018:c0be
 */

void __stdcall16far FUN_1018_c08e(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1 + param_2 * 0x44;
  *(undefined2 *)(iVar2 + 0x1c) = 0;
  *(undefined2 *)(iVar2 + 0x24) = 0;
  *(undefined2 *)(iVar2 + 0x26) = 0;
  *(undefined2 *)(iVar2 + 0x28) = 0;
  return;
}


