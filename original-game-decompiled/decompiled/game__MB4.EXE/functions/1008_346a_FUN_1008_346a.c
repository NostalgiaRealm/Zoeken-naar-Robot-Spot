
/* ==== FUN_1008_346a @ 1008:346a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_346a(undefined4 param_1, undefined2 param_2)
 * body: 1008:346a-1008:34ae
 */

undefined2 __stdcall16far FUN_1008_346a(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1578;
    local_4 = SETSTRETCHBLTMODE(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETSTRETCHBLTMODE(uVar1,param_2);
  }
  return local_4;
}


