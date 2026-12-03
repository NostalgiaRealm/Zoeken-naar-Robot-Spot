
/* ==== FUN_1000_a9ae @ 1000:a9ae ==== 
 * signature: undefined4 __stdcall16far FUN_1000_a9ae(undefined4 param_1)
 * body: 1000:a9ae-1000:a9c9
 */

undefined4 __stdcall16far FUN_1000_a9ae(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)param_1 + 0x3a);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return CONCAT22(uVar2,iVar1);
}


