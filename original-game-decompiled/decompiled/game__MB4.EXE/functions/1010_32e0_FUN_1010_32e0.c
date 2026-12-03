
/* ==== FUN_1010_32e0 @ 1010:32e0 ==== 
 * signature: undefined __stdcall16far FUN_1010_32e0(undefined4 param_1)
 * body: 1010:32e0-1010:3314
 */

void __stdcall16far FUN_1010_32e0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x11e) == 0) || (*(int *)(iVar1 + 0x120) == 0)) {
    *(undefined2 *)(iVar1 + 0x11e) = 1;
    *(undefined2 *)(iVar1 + 0x120) = 1;
    *(undefined2 *)(iVar1 + 0x1b0) = 1;
    FUN_1010_7084(iVar1,uVar2);
  }
  return;
}


