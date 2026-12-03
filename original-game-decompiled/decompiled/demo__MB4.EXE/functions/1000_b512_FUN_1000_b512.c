
/* ==== FUN_1000_b512 @ 1000:b512 ==== 
 * signature: undefined __stdcall16far FUN_1000_b512(undefined4 param_1, undefined2 param_2)
 * body: 1000:b512-1000:b576
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_b512(undefined4 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 local_108 [260];
  uint local_4;
  
  uVar3 = *(undefined2 *)((int)param_1 + 0x14);
  uVar2 = SETACTIVEWINDOW();
  FUN_1000_3f12(uVar2);
  local_4 = Ordinal_11(0x1000,0,0,0,0xffff,param_2,uVar3);
  for (uVar2 = 0; uVar2 < local_4; uVar2 = uVar2 + 1) {
    Ordinal_11(0x1590,0x104,local_108);
    puVar1 = (undefined2 *)((int)*_DAT_1048_8070 + 0x30);
    (*(code *)*puVar1)(0x1590,(undefined4 *)_DAT_1048_8070,(int)((ulong)_DAT_1048_8070 >> 0x10),
                       local_108);
  }
  Ordinal_12(0x1590,param_2);
  return;
}


