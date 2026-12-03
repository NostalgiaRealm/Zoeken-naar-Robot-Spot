
/* ==== FUN_1008_a460 @ 1008:a460 ==== 
 * signature: int __cdecl16far FUN_1008_a460(uint param_1)
 * body: 1008:a460-1008:a473
 */

int __cdecl16far FUN_1008_a460(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0xf) - ((int)param_1 >> 0xf);
}


