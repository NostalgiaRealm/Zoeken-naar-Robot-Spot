
/* ==== FUN_1008_6aaa @ 1008:6aaa ==== 
 * signature: undefined __cdecl16near FUN_1008_6aaa(void)
 * body: 1008:6aaa-1008:6ad6
 */

void __cdecl16near FUN_1008_6aaa(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1048_81de;
  LOCK();
  DAT_1048_81de = 0x1000;
  UNLOCK();
  puVar2 = FUN_1008_835b(in_AX);
  DAT_1048_81de = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1008_69f4();
  return;
}


