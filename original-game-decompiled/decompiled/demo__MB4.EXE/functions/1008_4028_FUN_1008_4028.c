
/* ==== FUN_1008_4028 @ 1008:4028 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_4028(int param_1)
 * body: 1008:4028-1008:40bd
 */

undefined2 __cdecl16far FUN_1008_4028(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  iVar2 = DAT_1048_8072;
  iVar1 = DAT_1048_8070;
  if ((DAT_1048_8072 == 0 && DAT_1048_8070 == 0) ||
     (*(int *)(DAT_1048_8070 + 0x98) == 0 && *(int *)(DAT_1048_8070 + 0x96) == 0)) {
    FUN_1000_7a10();
    uVar4 = 0;
  }
  else {
    uVar3 = FUN_1008_c466(CONCAT22(*(undefined2 *)(DAT_1048_8070 + 0x98),
                                   *(undefined2 *)(DAT_1048_8070 + 0x96)));
    if (param_1 + 4U < uVar3) {
      FUN_1008_c482(*(undefined2 *)(iVar1 + 0x96));
    }
    else {
      FUN_1008_83a2(CONCAT22(*(undefined2 *)(iVar1 + 0x98),*(undefined2 *)(iVar1 + 0x96)));
      *(undefined2 *)(iVar1 + 0x98) = 0;
      *(undefined2 *)(iVar1 + 0x96) = 0;
    }
    uVar4 = 1;
  }
  return uVar4;
}


