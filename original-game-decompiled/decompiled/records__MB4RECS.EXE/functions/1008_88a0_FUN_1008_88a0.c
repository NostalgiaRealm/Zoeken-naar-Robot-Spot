
/* ==== FUN_1008_88a0 @ 1008:88a0 ==== 
 * signature: undefined __cdecl16near FUN_1008_88a0(void)
 * body: 1008:88a0-1008:88cc
 */

void __cdecl16near FUN_1008_88a0(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1010_0574;
  LOCK();
  DAT_1010_0574 = 0x1000;
  UNLOCK();
  puVar2 = FUN_1008_9a7d(in_AX);
  DAT_1010_0574 = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1008_87ea();
  return;
}


