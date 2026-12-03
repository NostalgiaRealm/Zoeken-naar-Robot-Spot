
/* ==== FUN_1000_5b34 @ 1000:5b34 ==== 
 * signature: undefined __cdecl16near FUN_1000_5b34(void)
 * body: 1000:5b34-1000:5b5e
 */

void __cdecl16near FUN_1000_5b34(void)

{
  undefined2 uVar1;
  int in_AX;
  int iVar2;
  
  uVar1 = DAT_1008_0a8a;
  LOCK();
  DAT_1008_0a8a = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_629c(in_AX);
  DAT_1008_0a8a = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1000_555b();
  return;
}


