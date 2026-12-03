
/* ==== FUN_1008_52be @ 1008:52be ==== 
 * signature: undefined2 __cdecl16far FUN_1008_52be(int param_1)
 * body: 1008:52be-1008:5353
 */

undefined2 __cdecl16far FUN_1008_52be(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  iVar2 = DAT_1010_049c;
  iVar1 = DAT_1010_049a;
  if ((DAT_1010_049c == 0 && DAT_1010_049a == 0) ||
     (*(int *)(DAT_1010_049a + 0x98) == 0 && *(int *)(DAT_1010_049a + 0x96) == 0)) {
    FUN_1000_51c2();
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_1008_a87c(CONCAT22(*(undefined2 *)(DAT_1010_049a + 0x98),
                                   *(undefined2 *)(DAT_1010_049a + 0x96)));
    if (param_1 + 4U < uVar3) {
      FUN_1008_a898(*(undefined2 *)(iVar1 + 0x96));
    }
    else {
      FUN_1008_9a5c(CONCAT22(*(undefined2 *)(iVar1 + 0x98),*(undefined2 *)(iVar1 + 0x96)));
      *(undefined2 *)(iVar1 + 0x98) = 0;
      *(undefined2 *)(iVar1 + 0x96) = 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}


