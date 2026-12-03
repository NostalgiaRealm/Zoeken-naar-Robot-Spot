
/* ==== FUN_1000_962c @ 1000:962c ==== 
 * signature: undefined __stdcall16far FUN_1000_962c(undefined4 param_1, undefined2 param_2)
 * body: 1000:962c-1000:9690
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_962c(undefined4 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 local_108 [260];
  uint local_4;
  
  uVar3 = *(undefined2 *)((int)param_1 + 0x14);
  uVar2 = SETACTIVEWINDOW();
  FUN_1000_226c(uVar2);
  local_4 = Ordinal_11(0x1000,0,0,0,0xffff,param_2,uVar3);
  for (uVar2 = 0; uVar2 < local_4; uVar2 = uVar2 + 1) {
    Ordinal_11(0x1208,0x104,local_108);
    puVar1 = (undefined2 *)((int)*_DAT_1018_0512 + 0x30);
    (*(code *)*puVar1)(0x1208,(undefined4 *)_DAT_1018_0512,(int)((ulong)_DAT_1018_0512 >> 0x10),
                       local_108);
  }
  Ordinal_12(0x1208,param_2);
  return;
}


