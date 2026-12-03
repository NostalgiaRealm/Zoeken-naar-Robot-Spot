
/* ==== FUN_1008_c234 @ 1008:c234 ==== 
 * signature: undefined1 * __cdecl16far FUN_1008_c234(byte * param_1, undefined2 param_2)
 * body: 1008:c234-1008:c296
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1008_c234(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1048;
  uVar1 = FUN_1008_b8b6(0,param_1,param_2,local_8,unaff_SS,(double *)0x104897b0);
  DAT_1048_97aa = local_8[0] - (int)param_1;
  DAT_1048_97a9 = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1048_97a9 = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1048_97a9 = DAT_1048_97a9 | 1;
  }
  DAT_1048_97a8 = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1048_97a8;
}


