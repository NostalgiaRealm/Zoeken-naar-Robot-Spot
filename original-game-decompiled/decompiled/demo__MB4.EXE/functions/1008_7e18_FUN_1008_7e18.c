
/* ==== FUN_1008_7e18 @ 1008:7e18 ==== 
 * signature: long __cdecl16near FUN_1008_7e18(void)
 * body: 1008:7e18-1008:7e34
 */

long __cdecl16near FUN_1008_7e18(void)

{
  int iVar1;
  uint in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  long lVar2;
  
  if ((*(byte *)(unaff_BP + -6) & 0x20) != 0) {
    lVar2 = FUN_1008_7e0a();
    return lVar2;
  }
  iVar1 = FUN_1008_7e01();
  if (iVar1 == 0) {
    return (ulong)in_DX << 0x10;
  }
  return CONCAT22(in_DX,iVar1);
}


