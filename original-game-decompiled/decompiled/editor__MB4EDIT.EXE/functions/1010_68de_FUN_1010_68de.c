
/* ==== FUN_1010_68de @ 1010:68de ==== 
 * signature: undefined __stdcall16far FUN_1010_68de(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1010:68de-1010:691d
 */

void __stdcall16far
FUN_1010_68de(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  *(undefined2 *)(param_1 + 0x80) = param_5;
  *(undefined2 *)(param_1 + 0x82) = param_4;
  *(undefined2 *)(param_1 + 0x84) = param_3;
  *(undefined2 *)(param_1 + 0x88) = 0;
  FUN_1010_69c6(param_1,param_2);
  FUN_1010_6948(CONCAT22(param_2,param_1));
  return;
}


