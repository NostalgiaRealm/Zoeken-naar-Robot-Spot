
/* ==== FUN_1000_4d06 @ 1000:4d06 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4d06(uint param_1, uint param_2)
 * body: 1000:4d06-1000:4d2f
 */

undefined2 __stdcall16far FUN_1000_4d06(uint param_1,uint param_2)

{
  do {
    if (param_1 == param_2) {
      return 1;
    }
    param_1 = FUN_1008_3f5a(param_1);
  } while (param_1 != 0);
  return 0;
}


