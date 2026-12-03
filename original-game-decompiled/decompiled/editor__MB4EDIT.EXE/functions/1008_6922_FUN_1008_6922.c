
/* ==== FUN_1008_6922 @ 1008:6922 ==== 
 * signature: int __cdecl16far FUN_1008_6922(void)
 * body: 1008:6922-1008:693a;1008:693c-1008:6954;1008:6956-1008:6960
 */

int __cdecl16far FUN_1008_6922(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1018_077a == 0) {
    piVar2 = (int *)0x810;
  }
  else {
    piVar2 = (int *)0x834;
  }
  for (; piVar2 <= DAT_1018_05d0; piVar2 = piVar2 + 6) {
    iVar1 = FUN_1008_4c8a(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


