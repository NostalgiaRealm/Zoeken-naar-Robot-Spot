
/* ==== FUN_1008_a4ea @ 1008:a4ea ==== 
 * signature: int __cdecl16far FUN_1008_a4ea(uint param_1)
 * body: 1008:a4ea-1008:a4fd
 */

int __cdecl16far FUN_1008_a4ea(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0xf) - ((int)param_1 >> 0xf);
}


