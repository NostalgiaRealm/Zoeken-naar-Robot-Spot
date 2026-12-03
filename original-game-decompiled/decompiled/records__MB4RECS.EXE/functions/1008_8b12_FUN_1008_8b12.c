
/* ==== FUN_1008_8b12 @ 1008:8b12 ==== 
 * signature: undefined __cdecl16near FUN_1008_8b12(undefined2 * param_1)
 * body: 1008:8b12-1008:8b48
 */

void __cdecl16near FUN_1008_8b12(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1008_9a5c(CONCAT22(param_1[4],param_1[3]));
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


