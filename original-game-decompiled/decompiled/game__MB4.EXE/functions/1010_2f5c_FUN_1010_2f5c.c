
/* ==== FUN_1010_2f5c @ 1010:2f5c ==== 
 * signature: undefined __stdcall16far FUN_1010_2f5c(undefined4 param_1)
 * body: 1010:2f5c-1010:2f92
 */

void __stdcall16far FUN_1010_2f5c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x112) != 0) || (*(int *)(iVar1 + 0x114) == 0)) {
    *(undefined2 *)(iVar1 + 0x112) = 0;
    *(undefined2 *)(iVar1 + 0x114) = 1;
    *(undefined2 *)(iVar1 + 0x1aa) = 1;
    FUN_1010_7084(iVar1,uVar2);
  }
  return;
}


