
/* ==== FUN_1000_beea @ 1000:beea ==== 
 * signature: undefined __stdcall16far FUN_1000_beea(undefined4 param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:beea-1000:bf72
 */

void __stdcall16far
FUN_1000_beea(undefined4 param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_4 != 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = *(int *)((int)param_1 + 0x2c);
    iVar2 = *(int *)((int)param_1 + 0x2e);
    if ((iVar2 == 0 && iVar1 == 0) || (*(int *)(iVar1 + 8) == 0 && *(int *)(iVar1 + 6) == 0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = LSTRLEN();
    }
    if (param_4 < iVar3) {
      iVar3 = param_4 + -1;
    }
    FUN_1008_767a((undefined2 *)CONCAT22(param_3,param_2),
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)(iVar1 + 8),(undefined2 *)*(undefined2 *)(iVar1 + 6)),
                  iVar3);
    *(undefined1 *)((int)param_2 + iVar3) = 0;
    return;
  }
  return;
}


