
/* ==== FUN_1008_85e1 @ 1008:85e1 ==== 
 * signature: undefined __cdecl16near FUN_1008_85e1(void)
 * body: 1008:85e1-1008:8646
 */

/* WARNING: Removing unreachable block (ram,0x10088602) */

void __cdecl16near FUN_1008_85e1(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    if ((in_AX != 0) &&
       (iVar4 = iVar3, iVar1 = GLOBALREALLOC((undefined2 *)&DAT_1048_1008,0x20,in_AX,0), iVar1 != 0)
       ) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1590,iVar3,iVar4), lVar2 == 0))
      goto LAB_1008_863c;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1008_863c:
  FUN_1008_6a5c();
  return;
}


