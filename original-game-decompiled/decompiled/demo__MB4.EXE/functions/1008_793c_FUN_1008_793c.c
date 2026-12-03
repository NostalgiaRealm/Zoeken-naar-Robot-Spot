
/* ==== FUN_1008_793c @ 1008:793c ==== 
 * signature: uint __stdcall16near FUN_1008_793c(uint param_1)
 * body: 1008:793c-1008:794c;1008:794e-1008:795a
 */

uint FUN_1008_793c(uint param_1)

{
  if ((*(byte *)(param_1 + 0x81d3) & 4) == 0) {
    param_1 = (param_1 & 0xffdf) - 7;
  }
  return param_1;
}


