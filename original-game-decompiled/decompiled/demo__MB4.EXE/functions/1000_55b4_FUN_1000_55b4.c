
/* ==== FUN_1000_55b4 @ 1000:55b4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_55b4(undefined4 param_1)
 * body: 1000:55b4-1000:55d8
 */

undefined2 __stdcall16far FUN_1000_55b4(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x3c);
  if (((iVar1 == 0) || (iVar1 == -0x1ffe)) || (iVar1 == -0x1fff)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


