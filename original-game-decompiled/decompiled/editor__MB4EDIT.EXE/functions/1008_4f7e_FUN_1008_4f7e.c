
/* ==== FUN_1008_4f7e @ 1008:4f7e ==== 
 * signature: undefined __cdecl16near FUN_1008_4f7e(int * param_1)
 * body: 1008:4f7e-1008:4fc8
 */

void __cdecl16near FUN_1008_4f7e(int *param_1)

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1008_648b(0x200);
  if (in_DX == 0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = 0x1018;
    puVar1 = (uint *)((int)param_1 + 0xf1);
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = in_DX;
  *param_1 = (int)puVar1;
  param_1[4] = in_DX;
  param_1[3] = (int)puVar1;
  param_1[2] = 0;
  return;
}


