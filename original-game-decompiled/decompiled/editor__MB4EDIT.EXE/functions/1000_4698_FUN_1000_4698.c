
/* ==== FUN_1000_4698 @ 1000:4698 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4698(undefined4 param_1)
 * body: 1000:4698-1000:46b3
 */

undefined4 __stdcall16far FUN_1000_4698(undefined4 param_1)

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


