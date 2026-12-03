
/* ==== FUN_1000_02c2 @ 1000:02c2 ==== 
 * signature: undefined __cdecl16near FUN_1000_02c2(void)
 * body: 1000:02c2-1000:02ec
 */

void __cdecl16near FUN_1000_02c2(void)

{
  undefined2 uVar1;
  int in_AX;
  int iVar2;
  
  uVar1 = DAT_1008_0066;
  LOCK();
  DAT_1008_0066 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_045e(in_AX);
  DAT_1008_0066 = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1000_02f8();
  return;
}


