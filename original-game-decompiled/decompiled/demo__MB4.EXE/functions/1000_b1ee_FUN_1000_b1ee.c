
/* ==== FUN_1000_b1ee @ 1000:b1ee ==== 
 * signature: undefined __stdcall16far FUN_1000_b1ee(undefined4 * param_1, int param_2)
 * body: 1000:b1ee-1000:b225
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1000_b1ee(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
  if (((undefined4 *)*(int *)((int)_DAT_1048_8070 + 0x1e) == param_1) &&
     (*(int *)((int)_DAT_1048_8070 + 0x20) == param_2)) {
    iVar1 = FUN_1000_c90e();
    if (iVar1 != 0) {
      POSTQUITMESSAGE(0x1000,0);
    }
  }
  FUN_1000_434a(param_1,param_2);
  return;
}


