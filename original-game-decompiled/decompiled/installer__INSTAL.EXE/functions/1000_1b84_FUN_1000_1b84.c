
/* ==== FUN_1000_1b84 @ 1000:1b84 ==== 
 * signature: int * __cdecl16near FUN_1000_1b84(undefined2 param_1, undefined2 param_2)
 * body: 1000:1b84-1000:1c1d
 */

int * __cdecl16near FUN_1000_1b84(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  
  DAT_1008_0e6c = FUN_1000_2ec0();
  piVar2 = FUN_1000_32ca(-1);
  pcVar3 = (char *)FUN_1000_2eec(CONCAT22(param_2,param_1));
  while( true ) {
    if (pcVar3 == (char *)0x0) {
      FUN_1000_3342(CONCAT22(param_2,param_1));
      return piVar2;
    }
    piVar4 = FUN_1000_2e02(0xa7,DAT_1008_0e6c);
    iVar1 = (int)((ulong)piVar4 >> 0x10);
    if (piVar4 == (int *)0x0) break;
    ((int *)piVar4)[0x4f] = 1;
    FUN_1000_1c1e(piVar4,(char *)pcVar3,(char *)((ulong)pcVar3 >> 0x10));
    FUN_1000_31c4((int)(int *)piVar4,iVar1,piVar2);
    pcVar3 = (char *)FUN_1000_2fb4(CONCAT22(param_2,param_1));
  }
  return (int *)0x0;
}


