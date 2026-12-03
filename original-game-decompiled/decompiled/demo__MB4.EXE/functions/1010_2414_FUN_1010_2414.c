
/* ==== FUN_1010_2414 @ 1010:2414 ==== 
 * signature: undefined __stdcall16far FUN_1010_2414(int param_1, undefined2 param_2)
 * body: 1010:2414-1010:243e
 */

void __stdcall16far FUN_1010_2414(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x116) == 0) {
    *(undefined2 *)(param_1 + 0x116) = 1;
    *(undefined2 *)(param_1 + 0x1ac) = 1;
    FUN_1010_4726(param_1,param_2);
  }
  return;
}


