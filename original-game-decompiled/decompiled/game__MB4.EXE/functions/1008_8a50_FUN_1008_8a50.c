
/* ==== FUN_1008_8a50 @ 1008:8a50 ==== 
 * signature: int __cdecl16far FUN_1008_8a50(void)
 * body: 1008:8a50-1008:8a68;1008:8a6a-1008:8a82;1008:8a84-1008:8a8e
 */

int __cdecl16far FUN_1008_8a50(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1048_8516 == 0) {
    piVar2 = (int *)0x85d0;
  }
  else {
    piVar2 = (int *)0x85f4;
  }
  for (; piVar2 <= DAT_1048_815e; piVar2 = piVar2 + 6) {
    iVar1 = FUN_1008_6b5a(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


