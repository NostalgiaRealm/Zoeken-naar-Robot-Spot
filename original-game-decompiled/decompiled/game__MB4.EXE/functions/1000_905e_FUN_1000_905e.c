
/* ==== FUN_1000_905e @ 1000:905e ==== 
 * signature: bool __stdcall16far FUN_1000_905e(int param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:905e-1000:90b8
 */

bool __stdcall16far FUN_1000_905e(int param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int in_DX;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x2e) != 0 || *(int *)(param_1 + 0x2c) != 0) {
    FUN_1008_833a(CONCAT22(*(undefined2 *)(param_1 + 0x2e),*(undefined2 *)(param_1 + 0x2c)));
  }
  puVar1 = FUN_1008_8c7a(param_4,param_3);
  *(undefined2 *)(param_1 + 0x2c) = puVar1;
  *(int *)(param_1 + 0x2e) = in_DX;
  bVar2 = in_DX != 0 || *(int *)(param_1 + 0x2c) != 0;
  if (bVar2) {
    *(uint *)(param_1 + 0x2a) = param_4;
  }
  return bVar2;
}


