
/* ==== FUN_1008_8d20 @ 1008:8d20 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8d20(void)
 * body: 1008:8d20-1008:8d57
 */

undefined2 __cdecl16far FUN_1008_8d20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 in_CF;
  
  iVar2 = (int)DAT_1048_81a0;
  iVar3 = (int)((ulong)DAT_1048_81a0 >> 0x10);
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    FUN_1008_84d4();
    iVar1 = *(int *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0xe);
    FUN_1008_8d58();
    if ((bool)in_CF) break;
    in_CF = 0;
    iVar3 = iVar1;
  }
  return 0xffff;
}


