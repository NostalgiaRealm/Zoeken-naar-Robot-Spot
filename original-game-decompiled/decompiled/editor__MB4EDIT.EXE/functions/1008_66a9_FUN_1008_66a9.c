
/* ==== FUN_1008_66a9 @ 1008:66a9 ==== 
 * signature: undefined __cdecl16near FUN_1008_66a9(void)
 * body: 1008:66a9-1008:670e
 */

void __cdecl16near FUN_1008_66a9(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1008,0x20,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1208,iVar3,iVar4), lVar2 == 0))
      goto LAB_1008_6704;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1008_6704:
  FUN_1008_4b24();
  return;
}


