
/* ==== FUN_1000_49b0 @ 1000:49b0 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_49b0(undefined4 param_1)
 * body: 1000:49b0-1000:49d5
 */

undefined4 __stdcall16far FUN_1000_49b0(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x24) == 0 && *(int *)(iVar2 + 0x22) == 0) {
    uVar1 = *(undefined2 *)(iVar2 + 0x1e);
    uVar3 = *(undefined2 *)(iVar2 + 0x20);
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 0x22);
    uVar3 = *(undefined2 *)(iVar2 + 0x24);
  }
  return CONCAT22(uVar3,uVar1);
}


