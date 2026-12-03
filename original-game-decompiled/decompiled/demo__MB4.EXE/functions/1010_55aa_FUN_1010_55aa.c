
/* ==== FUN_1010_55aa @ 1010:55aa ==== 
 * signature: undefined2 __stdcall16far FUN_1010_55aa(undefined4 param_1, int param_2)
 * body: 1010:55aa-1010:55d0;1010:55d2-1010:55e5
 */

undefined2 __stdcall16far FUN_1010_55aa(undefined4 param_1,int param_2)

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


