
/* ==== FUN_1000_648c @ 1000:648c ==== 
 * signature: int __cdecl16near FUN_1000_648c(void)
 * body: 1000:648c-1000:64a2;1000:64a4-1000:64c1
 */

int __cdecl16near FUN_1000_648c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1008_0a7e == 0) {
    piVar2 = (int *)0xa9c;
  }
  else {
    piVar2 = (int *)0xab4;
  }
  for (; piVar2 <= DAT_1008_0a7c; piVar2 = piVar2 + 4) {
    iVar1 = FUN_1000_4f0e(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


