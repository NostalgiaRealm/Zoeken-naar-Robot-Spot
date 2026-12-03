
/* ==== FUN_1010_23cc @ 1010:23cc ==== 
 * signature: undefined __stdcall16far FUN_1010_23cc(int param_1, undefined2 param_2)
 * body: 1010:23cc-1010:23f7
 */

void __stdcall16far FUN_1010_23cc(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x116) != 0) {
    *(undefined2 *)(param_1 + 0x116) = 0;
    *(undefined2 *)(param_1 + 0x1ac) = 1;
    FUN_1010_4726(param_1,param_2);
  }
  return;
}


