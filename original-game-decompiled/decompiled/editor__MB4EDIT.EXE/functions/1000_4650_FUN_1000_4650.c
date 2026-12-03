
/* ==== FUN_1000_4650 @ 1000:4650 ==== 
 * signature: bool __stdcall16far FUN_1000_4650(undefined4 param_1, int param_2, int param_3)
 * body: 1000:4650-1000:4697
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far FUN_1000_4650(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;
  
  if ((param_3 == 0 && param_2 == 0) && (iVar1 = *(int *)((int)param_1 + 0x1c), iVar1 != 0)) {
    param_3 = 2;
    param_2 = iVar1;
  }
  bVar3 = param_3 != 0 || param_2 != 0;
  if (bVar3) {
    puVar2 = (undefined2 *)((int)*_DAT_1018_0512 + 0x68);
    (*(code *)*puVar2)();
  }
  return bVar3;
}


