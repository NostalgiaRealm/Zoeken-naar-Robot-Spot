
/* ==== FUN_1000_acc6 @ 1000:acc6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_acc6(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:acc6-1000:ace8
 */

undefined2 __stdcall16far FUN_1000_acc6(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = (int)param_3;
  if (*(int *)(iVar1 + 0x1c) == 0 && *(int *)(iVar1 + 0x1a) == 0) {
    *(undefined2 *)(iVar1 + 0x1a) = 0x2d4b;
    *(undefined2 *)(iVar1 + 0x1c) = 0x1000;
  }
  return 1;
}


