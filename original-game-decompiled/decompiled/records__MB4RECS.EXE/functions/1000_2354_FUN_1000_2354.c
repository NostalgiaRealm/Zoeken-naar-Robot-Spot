
/* ==== FUN_1000_2354 @ 1000:2354 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2354(uint param_1, uint param_2)
 * body: 1000:2354-1000:237d
 */

undefined2 __stdcall16far FUN_1000_2354(uint param_1,uint param_2)

{
  do {
    if (param_1 == param_2) {
      return 1;
    }
    param_1 = FUN_1008_51f0(param_1);
  } while (param_1 != 0);
  return 0;
}


