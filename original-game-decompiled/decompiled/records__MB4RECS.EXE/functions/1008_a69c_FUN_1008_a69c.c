
/* ==== FUN_1008_a69c @ 1008:a69c ==== 
 * signature: long __stdcall16far FUN_1008_a69c(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1008:a69c-1008:a6cd
 */

long __stdcall16far FUN_1008_a69c(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}


