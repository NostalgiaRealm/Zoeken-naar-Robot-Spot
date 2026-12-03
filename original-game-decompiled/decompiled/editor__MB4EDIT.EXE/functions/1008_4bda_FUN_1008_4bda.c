
/* ==== FUN_1008_4bda @ 1008:4bda ==== 
 * signature: undefined __cdecl16near FUN_1008_4bda(void)
 * body: 1008:4bda-1008:4c06
 */

void __cdecl16near FUN_1008_4bda(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1018_0650;
  LOCK();
  DAT_1018_0650 = 0x1000;
  UNLOCK();
  puVar2 = FUN_1008_648b(in_AX);
  DAT_1018_0650 = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1008_4b24();
  return;
}


