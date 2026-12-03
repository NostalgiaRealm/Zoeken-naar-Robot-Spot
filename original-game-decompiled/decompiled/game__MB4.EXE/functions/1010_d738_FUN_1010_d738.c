
/* ==== FUN_1010_d738 @ 1010:d738 ==== 
 * signature: undefined __stdcall16far FUN_1010_d738(int param_1, undefined2 param_2)
 * body: 1010:d738-1010:d764;1010:d766-1010:d776
 */

void __stdcall16far FUN_1010_d738(int param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x1e0) != 0) {
    *(undefined2 *)(param_1 + 0x1e2) = 1;
    INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(param_1 + 0x14));
    return;
  }
  FUN_1008_208c(0xffff,0,0x9d1b);
  return;
}


