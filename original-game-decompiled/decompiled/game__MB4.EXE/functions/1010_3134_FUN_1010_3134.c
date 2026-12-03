
/* ==== FUN_1010_3134 @ 1010:3134 ==== 
 * signature: undefined __stdcall16far FUN_1010_3134(int param_1, undefined2 param_2)
 * body: 1010:3134-1010:315e
 */

void __stdcall16far FUN_1010_3134(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x116) == 0) {
    *(undefined2 *)(param_1 + 0x116) = 1;
    *(undefined2 *)(param_1 + 0x1ac) = 1;
    FUN_1010_7084(param_1,param_2);
  }
  return;
}


