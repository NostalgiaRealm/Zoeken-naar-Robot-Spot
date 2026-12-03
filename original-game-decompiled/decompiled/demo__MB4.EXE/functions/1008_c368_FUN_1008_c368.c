
/* ==== FUN_1008_c368 @ 1008:c368 ==== 
 * signature: undefined1 * __cdecl16far FUN_1008_c368(byte * param_1, undefined2 param_2)
 * body: 1008:c368-1008:c3ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1008_c368(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  undefined2 *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (undefined2 *)&DAT_1048_1048;
  uVar1 = FUN_1008_b9ea(0,param_1,param_2,local_8,unaff_SS,(double *)0x10489786);
  DAT_1048_9780 = local_8[0] - (int)param_1;
  DAT_1048_977f = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1048_977f = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1048_977f = DAT_1048_977f | 1;
  }
  DAT_1048_977e = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1048_977e;
}


