
/* ==== FUN_1008_42be @ 1008:42be ==== 
 * signature: undefined2 __stdcall16far FUN_1008_42be(int param_1, undefined2 param_2)
 * body: 1008:42be-1008:4303
 */

undefined2 __stdcall16far FUN_1008_42be(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 local_4;
  
  if (*(int *)(param_1 + 6) != 0) {
    unaff_CS = 0x1190;
    local_4 = SAVEDC();
  }
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 6)) {
    iVar1 = SAVEDC(unaff_CS,*(undefined2 *)(param_1 + 4));
    if (iVar1 != 0) {
      local_4 = 0xffff;
    }
  }
  return local_4;
}


