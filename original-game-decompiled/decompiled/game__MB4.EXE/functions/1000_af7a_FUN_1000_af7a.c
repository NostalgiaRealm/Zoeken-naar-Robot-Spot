
/* ==== FUN_1000_af7a @ 1000:af7a ==== 
 * signature: undefined __stdcall16far FUN_1000_af7a(undefined4 * param_1, int param_2)
 * body: 1000:af7a-1000:afb1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_af7a(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)_DAT_1048_80a0 >> 0x10);
  if (((undefined4 *)*(int *)((int)_DAT_1048_80a0 + 0x1e) == param_1) &&
     (*(int *)((int)_DAT_1048_80a0 + 0x20) == param_2)) {
    iVar1 = FUN_1000_c624();
    if (iVar1 != 0) {
      POSTQUITMESSAGE(0x1000,0);
    }
  }
  FUN_1000_434a(param_1,param_2);
  return;
}


