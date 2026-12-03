
/* ==== FUN_1008_c3cc @ 1008:c3cc ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_c3cc(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:c3cc-1008:c420
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16far
FUN_1008_c3cc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1048_84b6 = param_1;
  _DAT_1048_84b8 = param_2;
  DAT_1048_84ba = param_3;
  DAT_1048_84bc = param_4;
  uVar6 = FUN_1008_b120();
  puVar5 = (undefined1 *)&DAT_1048_84be;
  puVar4 = (undefined1 *)&DAT_1048_84b7;
  for (iVar3 = (int)DAT_1048_84b6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1048_84ac = in_BX & 0xff;
  DAT_1048_84ae = (int)((ulong)uVar6 >> 0x10);
  DAT_1048_84b0 = (int)uVar6;
  DAT_1048_84b2 = (undefined1 *)&DAT_1048_84be;
  DAT_1048_84b4 = (undefined2 *)&DAT_1048_1048;
  return (undefined2 *)&DAT_1048_84ac;
}


