
/* ==== FUN_1000_02bc @ 1000:02bc ==== 
 * signature: undefined __cdecl16near FUN_1000_02bc(void)
 * body: 1000:02bc-1000:02e6
 */

void __cdecl16near FUN_1000_02bc(void)

{
  undefined2 uVar1;
  int in_AX;
  int iVar2;
  
  uVar1 = DAT_1008_0068;
  LOCK();
  DAT_1008_0068 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_0458(in_AX);
  DAT_1008_0068 = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1000_02f2();
  return;
}


