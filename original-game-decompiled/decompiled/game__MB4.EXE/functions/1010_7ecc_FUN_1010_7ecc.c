
/* ==== FUN_1010_7ecc @ 1010:7ecc ==== 
 * signature: undefined2 __stdcall16far FUN_1010_7ecc(undefined4 param_1, int param_2)
 * body: 1010:7ecc-1010:7ef2;1010:7ef4-1010:7f07
 */

undefined2 __stdcall16far FUN_1010_7ecc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x118) != 0) && (*(int *)(iVar1 + 0xc2) != 0)) {
    if (*(int *)(iVar1 + 0x11a) <= param_2) {
      return 1;
    }
    if (param_2 <= *(int *)(iVar1 + 0x11c)) {
      return 0xffff;
    }
  }
  return 0;
}


