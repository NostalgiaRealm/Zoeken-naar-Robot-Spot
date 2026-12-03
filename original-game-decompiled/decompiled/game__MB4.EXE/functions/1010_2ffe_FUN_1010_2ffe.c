
/* ==== FUN_1010_2ffe @ 1010:2ffe ==== 
 * signature: undefined __stdcall16far FUN_1010_2ffe(undefined4 param_1)
 * body: 1010:2ffe-1010:3035
 */

void __stdcall16far FUN_1010_2ffe(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x112) == 0) || (*(int *)(iVar1 + 0x114) != 0)) {
    *(undefined2 *)(iVar1 + 0x112) = 1;
    *(undefined2 *)(iVar1 + 0x114) = 0;
    *(undefined2 *)(iVar1 + 0x1aa) = 1;
    FUN_1010_7084(iVar1,uVar2);
  }
  return;
}


