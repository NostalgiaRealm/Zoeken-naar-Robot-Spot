
/* ==== FUN_1008_4a78 @ 1008:4a78 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_4a78(undefined4 param_1, undefined2 param_2)
 * body: 1008:4a78-1008:4aba
 */

undefined2 __stdcall16far FUN_1008_4a78(undefined4 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_4;
  
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1190;
    SETTEXTALIGN(unaff_CS,param_2);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    local_4 = SETTEXTALIGN(uVar1,param_2);
  }
  return local_4;
}


