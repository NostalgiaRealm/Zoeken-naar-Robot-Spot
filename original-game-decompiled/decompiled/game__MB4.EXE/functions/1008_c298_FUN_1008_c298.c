
/* ==== FUN_1008_c298 @ 1008:c298 ==== 
 * signature: undefined2 * __cdecl16far FUN_1008_c298(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:c298-1008:c2ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16far
FUN_1008_c298(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1048_84e6 = param_1;
  _DAT_1048_84e8 = param_2;
  DAT_1048_84ea = param_3;
  DAT_1048_84ec = param_4;
  uVar6 = FUN_1008_afec();
  puVar5 = (undefined1 *)&DAT_1048_84ee;
  puVar4 = (undefined1 *)&DAT_1048_84e7;
  for (iVar3 = (int)DAT_1048_84e6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1048_84dc = in_BX & 0xff;
  DAT_1048_84de = (int)((ulong)uVar6 >> 0x10);
  DAT_1048_84e0 = (int)uVar6;
  DAT_1048_84e2 = (undefined1 *)&DAT_1048_84ee;
  DAT_1048_84e4 = 0x1048;
  return (undefined2 *)&DAT_1048_84dc;
}


