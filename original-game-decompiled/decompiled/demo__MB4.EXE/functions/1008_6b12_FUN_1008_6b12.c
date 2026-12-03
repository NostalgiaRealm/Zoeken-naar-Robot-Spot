
/* ==== FUN_1008_6b12 @ 1008:6b12 ==== 
 * signature: undefined __cdecl16near FUN_1008_6b12(void)
 * body: 1008:6b12-1008:6b3e
 */

void __cdecl16near FUN_1008_6b12(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1048_81ae;
  LOCK();
  DAT_1048_81ae = 0x1000;
  UNLOCK();
  puVar2 = FUN_1008_83c3(in_AX);
  DAT_1048_81ae = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1008_6a5c();
  return;
}


