
/* ==== FUN_1008_95d0 @ 1008:95d0 ==== 
 * signature: uint __stdcall16near FUN_1008_95d0(uint param_1)
 * body: 1008:95d0-1008:95e0;1008:95e2-1008:95ee
 */

uint FUN_1008_95d0(uint param_1)

{
  if ((*(byte *)(param_1 + 0x599) & 4) == 0) {
    param_1 = (param_1 & 0xffdf) - 7;
  }
  return param_1;
}


