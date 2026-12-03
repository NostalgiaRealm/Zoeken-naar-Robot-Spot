
/* ==== FUN_1000_bf74 @ 1000:bf74 ==== 
 * signature: undefined __stdcall16far FUN_1000_bf74(undefined4 param_1)
 * body: 1000:bf74-1000:bfb6
 */

void __stdcall16far FUN_1000_bf74(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + 0x2c);
  iVar2 = *(int *)((int)param_1 + 0x2e);
  if ((iVar2 != 0 || iVar1 != 0) && (*(int *)(iVar1 + 8) != 0 || *(int *)(iVar1 + 6) != 0)) {
    LSTRLEN(unaff_CS,*(undefined2 *)(iVar1 + 6));
  }
  return;
}


