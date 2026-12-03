
/* ==== FUN_1000_7b4e @ 1000:7b4e ==== 
 * signature: undefined __stdcall16near FUN_1000_7b4e(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1000:7b4e-1000:7b9c
 */

void FUN_1000_7b4e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  iVar3 = (int)param_4;
  *(undefined2 *)(iVar3 + 0x16) = param_2;
  *(undefined2 *)(iVar3 + 0x18) = param_3;
  iVar1 = LOADICON(unaff_CS,param_1,0);
  *(int *)(iVar3 + 0xc) = iVar1;
  if (iVar1 == 0) {
    uVar2 = LOADICON(0x1208,0x7f00,0);
    *(undefined2 *)(iVar3 + 0xc) = uVar2;
  }
  REGISTERCLASS(0x1208,iVar3);
  return;
}


