
/* ==== FUN_1000_13f8 @ 1000:13f8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_13f8(undefined4 param_1)
 * body: 1000:13f8-1000:1481
 */

undefined2 __stdcall16far FUN_1000_13f8(long param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)((uint)param_1 + 0x22) != 0 || *(int *)((uint)param_1 + 0x20) != 0) {
      uVar1 = *(undefined2 *)((uint)param_1 + 0x24);
      GLOBALUNLOCK();
      FREERESOURCE(0x10b8,*(undefined2 *)((uint)param_1 + 0x24),uVar1);
    }
    FUN_1000_2e84(*(uint *)((uint)param_1 + 10),*(int *)((uint)param_1 + 0xc));
    FUN_1000_2e84(*(uint *)((uint)param_1 + 0x14),*(int *)((uint)param_1 + 0x16));
    FUN_1000_2e84((uint)param_1,param_1._2_2_);
    FUN_1000_2ed6();
    uVar1 = 1;
  }
  return uVar1;
}


