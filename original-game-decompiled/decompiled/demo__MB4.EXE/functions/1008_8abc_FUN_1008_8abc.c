
/* ==== FUN_1008_8abc @ 1008:8abc ==== 
 * signature: int __cdecl16far FUN_1008_8abc(void)
 * body: 1008:8abc-1008:8ad4;1008:8ad6-1008:8aee;1008:8af0-1008:8afa
 */

int __cdecl16far FUN_1008_8abc(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1048_84e6 == 0) {
    piVar2 = (int *)0x85a0;
  }
  else {
    piVar2 = (int *)0x85c4;
  }
  for (; piVar2 <= DAT_1048_812e; piVar2 = piVar2 + 6) {
    iVar1 = FUN_1008_6bc2(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


