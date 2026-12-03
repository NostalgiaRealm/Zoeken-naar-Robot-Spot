
/* ==== FUN_1000_2d2a @ 1000:2d2a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2d2a(undefined4 param_1)
 * body: 1000:2d2a-1000:2d4e
 */

undefined2 __stdcall16far FUN_1000_2d2a(undefined4 param_1)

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


