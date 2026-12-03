
/* ==== FUN_1010_134a @ 1010:134a ==== 
 * signature: undefined __stdcall16far FUN_1010_134a(undefined4 param_1)
 * body: 1010:134a-1010:137a
 */

void __stdcall16far FUN_1010_134a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x96) == 0) || (*(int *)(iVar1 + 0x98) != 0)) {
    *(undefined2 *)(iVar1 + 0x96) = 1;
    *(undefined2 *)(iVar1 + 0x98) = 0;
    FUN_1010_137c(iVar1,uVar2);
  }
  return;
}


