
/* ==== FUN_1008_70a0 @ 1008:70a0 ==== 
 * signature: int __cdecl16far FUN_1008_70a0(uint param_1)
 * body: 1008:70a0-1008:70b3
 */

int __cdecl16far FUN_1008_70a0(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0xf) - ((int)param_1 >> 0xf);
}


