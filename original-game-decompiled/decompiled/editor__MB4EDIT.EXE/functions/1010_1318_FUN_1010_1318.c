
/* ==== FUN_1010_1318 @ 1010:1318 ==== 
 * signature: undefined __stdcall16far FUN_1010_1318(undefined4 param_1)
 * body: 1010:1318-1010:1348
 */

void __stdcall16far FUN_1010_1318(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x96) != 0) || (*(int *)(iVar1 + 0x98) == 0)) {
    *(undefined2 *)(iVar1 + 0x96) = 0;
    *(undefined2 *)(iVar1 + 0x98) = 1;
    FUN_1010_137c(iVar1,uVar2);
  }
  return;
}


