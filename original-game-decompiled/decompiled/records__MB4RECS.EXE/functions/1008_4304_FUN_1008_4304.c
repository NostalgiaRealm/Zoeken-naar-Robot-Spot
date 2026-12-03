
/* ==== FUN_1008_4304 @ 1008:4304 ==== 
 * signature: int __stdcall16far FUN_1008_4304(undefined4 param_1, undefined2 param_2)
 * body: 1008:4304-1008:4354
 */

int __stdcall16far FUN_1008_4304(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  iVar1 = 1;
  uVar2 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar2 = 0x1190;
    iVar1 = RESTOREDC(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    if ((iVar1 != 0) && (iVar1 = RESTOREDC(uVar2,param_2), iVar1 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


