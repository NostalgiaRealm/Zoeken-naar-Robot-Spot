
/* ==== FUN_1008_3fe2 @ 1008:3fe2 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_3fe2(int param_1)
 * body: 1008:3fe2-1008:4077
 */

undefined2 __cdecl16far FUN_1008_3fe2(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  iVar2 = DAT_1048_80a2;
  iVar1 = DAT_1048_80a0;
  if ((DAT_1048_80a2 == 0 && DAT_1048_80a0 == 0) ||
     (*(int *)(DAT_1048_80a0 + 0x98) == 0 && *(int *)(DAT_1048_80a0 + 0x96) == 0)) {
    FUN_1000_79fe();
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_1008_c332(CONCAT22(*(undefined2 *)(DAT_1048_80a0 + 0x98),
                                   *(undefined2 *)(DAT_1048_80a0 + 0x96)));
    if (param_1 + 4U < uVar3) {
      FUN_1008_c34e(*(undefined2 *)(iVar1 + 0x96));
    }
    else {
      FUN_1008_833a(CONCAT22(*(undefined2 *)(iVar1 + 0x98),*(undefined2 *)(iVar1 + 0x96)));
      *(undefined2 *)(iVar1 + 0x98) = 0;
      *(undefined2 *)(iVar1 + 0x96) = 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}


