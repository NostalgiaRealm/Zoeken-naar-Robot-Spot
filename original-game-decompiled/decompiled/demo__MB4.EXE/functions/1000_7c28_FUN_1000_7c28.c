
/* ==== FUN_1000_7c28 @ 1000:7c28 ==== 
 * signature: undefined __stdcall16far FUN_1000_7c28(undefined4 param_1)
 * body: 1000:7c28-1000:7c54
 */

void __stdcall16far FUN_1000_7c28(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0xe) != 0 || *(int *)(iVar1 + 0xc) != 0) &&
     ((*(byte *)(iVar1 + 6) & 2) == 0)) {
    FUN_1000_7cca(iVar1,uVar2);
  }
  FUN_1000_7c56(iVar1,uVar2);
  return;
}


