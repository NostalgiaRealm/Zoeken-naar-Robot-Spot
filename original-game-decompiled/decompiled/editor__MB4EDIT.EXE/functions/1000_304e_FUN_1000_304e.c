
/* ==== FUN_1000_304e @ 1000:304e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_304e(uint param_1, uint param_2)
 * body: 1000:304e-1000:3077
 */

undefined2 __stdcall16far FUN_1000_304e(uint param_1,uint param_2)

{
  do {
    if (param_1 == param_2) {
      return 1;
    }
    param_1 = FUN_1008_1354(param_1);
  } while (param_1 != 0);
  return 0;
}


