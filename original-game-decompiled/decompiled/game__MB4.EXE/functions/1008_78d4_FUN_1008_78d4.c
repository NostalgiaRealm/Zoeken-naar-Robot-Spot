
/* ==== FUN_1008_78d4 @ 1008:78d4 ==== 
 * signature: uint __stdcall16near FUN_1008_78d4(uint param_1)
 * body: 1008:78d4-1008:78e4;1008:78e6-1008:78f2
 */

uint FUN_1008_78d4(uint param_1)

{
  if ((*(byte *)(param_1 + 0x8203) & 4) == 0) {
    param_1 = (param_1 & 0xffdf) - 7;
  }
  return param_1;
}


