
/* ==== FUN_1008_6eb6 @ 1008:6eb6 ==== 
 * signature: undefined __cdecl16near FUN_1008_6eb6(int * param_1)
 * body: 1008:6eb6-1008:6f00
 */

void __cdecl16near FUN_1008_6eb6(int *param_1)

{
  uint *puVar1;
  undefined2 *in_DX;
  
  puVar1 = FUN_1008_83c3(0x200);
  if (in_DX == (undefined2 *)0x0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = (undefined2 *)&DAT_1048_1048;
    puVar1 = (uint *)((int)param_1 + 0xf1);
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = (int)in_DX;
  *param_1 = (int)puVar1;
  param_1[4] = (int)in_DX;
  param_1[3] = (int)puVar1;
  param_1[2] = 0;
  return;
}


