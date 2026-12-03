
/* ==== FUN_1008_8cb6 @ 1008:8cb6 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8cb6(void)
 * body: 1008:8cb6-1008:8ced
 */

undefined2 __cdecl16far FUN_1008_8cb6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 in_CF;
  
  iVar2 = (int)DAT_1048_81d0;
  iVar3 = (int)((ulong)DAT_1048_81d0 >> 0x10);
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    FUN_1008_846c();
    iVar1 = *(int *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0xe);
    FUN_1008_8cee();
    if ((bool)in_CF) break;
    in_CF = 0;
    iVar3 = iVar1;
  }
  return 0xffff;
}


