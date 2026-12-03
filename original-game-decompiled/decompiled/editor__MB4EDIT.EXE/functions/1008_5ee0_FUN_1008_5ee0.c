
/* ==== FUN_1008_5ee0 @ 1008:5ee0 ==== 
 * signature: long __cdecl16near FUN_1008_5ee0(void)
 * body: 1008:5ee0-1008:5efc
 */

long __cdecl16near FUN_1008_5ee0(void)

{
  int iVar1;
  uint in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar2;
  
  if ((*(byte *)(unaff_BP + -6) & 0x20) != 0) {
    lVar2 = FUN_1008_5ed2();
    return lVar2;
  }
  iVar1 = FUN_1008_5ec9();
  if (iVar1 == 0) {
    return (ulong)in_DX << 0x10;
  }
  return CONCAT22(in_DX,iVar1);
}


