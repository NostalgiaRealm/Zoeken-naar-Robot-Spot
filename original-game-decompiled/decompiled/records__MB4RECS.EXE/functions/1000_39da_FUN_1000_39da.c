
/* ==== FUN_1000_39da @ 1000:39da ==== 
 * signature: undefined4 __stdcall16far FUN_1000_39da(undefined4 param_1)
 * body: 1000:39da-1000:39f5
 */

undefined4 __stdcall16far FUN_1000_39da(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return CONCAT22(uVar2,iVar1);
}


