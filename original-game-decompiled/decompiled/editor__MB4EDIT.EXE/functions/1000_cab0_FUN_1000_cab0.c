
/* ==== FUN_1000_cab0 @ 1000:cab0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_cab0(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:cab0-1000:cb13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_cab0(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  int local_14 [5];
  undefined2 local_a;
  int local_6;
  undefined2 local_4;
  
  FUN_1000_19d4(local_14,unaff_SS);
  FUN_1000_46e6(local_14,unaff_SS,param_3);
  local_a = (undefined2)((ulong)_DAT_1018_0512 >> 0x10);
  local_6 = ((int *)_DAT_1018_0512)[1];
  local_4 = (*(code *)*(undefined2 *)(*_DAT_1018_0512 + 0x54))();
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_14));
  return local_4;
}


