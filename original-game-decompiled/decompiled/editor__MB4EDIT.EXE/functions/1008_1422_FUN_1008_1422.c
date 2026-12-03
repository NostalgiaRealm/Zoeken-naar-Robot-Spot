
/* ==== FUN_1008_1422 @ 1008:1422 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_1422(int param_1)
 * body: 1008:1422-1008:14b7
 */

undefined2 __cdecl16far FUN_1008_1422(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  iVar2 = DAT_1018_0514;
  iVar1 = DAT_1018_0512;
  if ((DAT_1018_0514 == 0 && DAT_1018_0512 == 0) ||
     (*(int *)(DAT_1018_0512 + 0x98) == 0 && *(int *)(DAT_1018_0512 + 0x96) == 0)) {
    FUN_1000_5e6e();
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_1008_77c6(CONCAT22(*(undefined2 *)(DAT_1018_0512 + 0x98),
                                   *(undefined2 *)(DAT_1018_0512 + 0x96)));
    if (param_1 + 4U < uVar3) {
      FUN_1008_77e2(*(undefined2 *)(iVar1 + 0x96));
    }
    else {
      FUN_1008_646a(CONCAT22(*(undefined2 *)(iVar1 + 0x98),*(undefined2 *)(iVar1 + 0x96)));
      *(undefined2 *)(iVar1 + 0x98) = 0;
      *(undefined2 *)(iVar1 + 0x96) = 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}


