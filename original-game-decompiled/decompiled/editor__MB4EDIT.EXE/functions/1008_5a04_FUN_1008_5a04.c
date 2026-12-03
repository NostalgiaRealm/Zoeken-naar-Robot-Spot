
/* ==== FUN_1008_5a04 @ 1008:5a04 ==== 
 * signature: uint __stdcall16near FUN_1008_5a04(uint param_1)
 * body: 1008:5a04-1008:5a14;1008:5a16-1008:5a22
 */

uint FUN_1008_5a04(uint param_1)

{
  if ((*(byte *)(param_1 + 0x675) & 4) == 0) {
    param_1 = (param_1 & 0xffdf) - 7;
  }
  return param_1;
}


