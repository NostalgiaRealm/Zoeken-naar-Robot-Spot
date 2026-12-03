
/* ==== FUN_1008_208c @ 1008:208c ==== 
 * signature: undefined2 __stdcall16far FUN_1008_208c(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:208c-1008:20ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1008_208c(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  int local_14 [5];
  undefined2 local_a;
  int local_6;
  undefined2 local_4;
  
  FUN_1000_367a(local_14,unaff_SS);
  FUN_1000_6264(local_14,unaff_SS,param_3);
  local_a = (undefined2)((ulong)_DAT_1048_80a0 >> 0x10);
  local_6 = ((int *)_DAT_1048_80a0)[1];
  local_4 = (*(code *)*(undefined2 *)(*_DAT_1048_80a0 + 0x54))();
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
  return local_4;
}


