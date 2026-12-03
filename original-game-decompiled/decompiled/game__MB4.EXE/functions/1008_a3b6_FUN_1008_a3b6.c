
/* ==== FUN_1008_a3b6 @ 1008:a3b6 ==== 
 * signature: int __cdecl16far FUN_1008_a3b6(uint param_1)
 * body: 1008:a3b6-1008:a3c9
 */

int __cdecl16far FUN_1008_a3b6(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0xf) - ((int)param_1 >> 0xf);
}


