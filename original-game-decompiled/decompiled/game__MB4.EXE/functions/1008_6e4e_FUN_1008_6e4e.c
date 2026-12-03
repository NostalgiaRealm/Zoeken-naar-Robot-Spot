
/* ==== FUN_1008_6e4e @ 1008:6e4e ==== 
 * signature: undefined __cdecl16near FUN_1008_6e4e(int * param_1)
 * body: 1008:6e4e-1008:6e98
 */

void __cdecl16near FUN_1008_6e4e(int *param_1)

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1008_835b(0x200);
  if (in_DX == 0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = 0x1048;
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


