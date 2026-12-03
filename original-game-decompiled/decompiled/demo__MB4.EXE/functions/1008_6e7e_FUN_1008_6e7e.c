
/* ==== FUN_1008_6e7e @ 1008:6e7e ==== 
 * signature: undefined __cdecl16near FUN_1008_6e7e(undefined2 * param_1)
 * body: 1008:6e7e-1008:6eb4
 */

void __cdecl16near FUN_1008_6e7e(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1008_83a2(CONCAT22(param_1[4],param_1[3]));
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


