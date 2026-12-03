
/* ==== FUN_1008_9eea @ 1008:9eea ==== 
 * signature: int __cdecl16far FUN_1008_9eea(void)
 * body: 1008:9eea-1008:9f02;1008:9f04-1008:9f1c;1008:9f1e-1008:9f28
 */

int __cdecl16far FUN_1008_9eea(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1010_069a == 0) {
    piVar2 = (int *)0x734;
  }
  else {
    piVar2 = (int *)0x758;
  }
  for (; piVar2 <= DAT_1010_0558; piVar2 = piVar2 + 6) {
    iVar1 = FUN_1008_8950(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}


