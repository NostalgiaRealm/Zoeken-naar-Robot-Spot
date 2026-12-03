
/* ==== FUN_1010_e1d0 @ 1010:e1d0 ==== 
 * signature: undefined __stdcall16far FUN_1010_e1d0(int param_1, int param_2)
 * body: 1010:e1d0-1010:e22a;1010:e22c-1010:e256
 */

void __stdcall16far FUN_1010_e1d0(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1b4) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x160) + 0x34);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0x1b4) = 0;
  }
  if (*(int *)(param_1 + 0x1d6) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x1b6) + 0x34);
    (*(code *)*puVar1)();
    *(undefined2 *)(param_1 + 0x1d6) = 0;
  }
  if (param_2 == 0 && param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_1 + 0x14);
  }
  uVar3 = GETWINDOWLONG(unaff_CS,0xfff0);
  SETWINDOWLONG(0x1578,(int)uVar3,(uint)((ulong)uVar3 >> 0x10) | 0x200,uVar2);
  FUN_1018_da3e(param_1,param_2);
  return;
}


