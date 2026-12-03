
/* ==== FUN_1010_ad6a @ 1010:ad6a ==== 
 * signature: undefined __stdcall16far FUN_1010_ad6a(int param_1, undefined2 param_2)
 * body: 1010:ad6a-1010:ad96;1010:ad98-1010:ada8
 */

void __stdcall16far FUN_1010_ad6a(int param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x1e0) != 0) {
    *(undefined2 *)(param_1 + 0x1e2) = 1;
    INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(param_1 + 0x14));
    return;
  }
  FUN_1008_20d2(0xffff,0,0x9d1b);
  return;
}


