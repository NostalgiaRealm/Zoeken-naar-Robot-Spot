
/* ==== FUN_1000_7448 @ 1000:7448 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_7448(undefined2 * param_1, undefined2 param_2)
 * body: 1000:7448-1000:74e6
 */

undefined2 * __stdcall16far FUN_1000_7448(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_34 [4];
  undefined2 local_2c;
  undefined1 local_23;
  undefined1 local_22 [32];
  
  FUN_1000_737c(param_1,param_2);
  *param_1 = 0xc2b2;
  param_1[1] = 0x1010;
  param_1[0x19] = 0;
  param_1[0x1a] = param_1[0x12];
  if (DAT_1018_16a0 == 0) {
    uVar1 = 0x1008;
    FUN_1008_6eb6((int *)CONCAT22(unaff_SS,local_34),0,0x32);
    if (DAT_1018_16aa == 0) {
      local_34[0] = MULDIV(0x1008,0x48,DAT_1018_1678);
      local_34[0] = -local_34[0];
      local_2c = 400;
      local_23 = 0x22;
      LSTRCPY(0x1208,0x7312,0x1000,local_22);
      uVar1 = 0x1208;
      DAT_1018_16a0 = CREATEFONTINDIRECT(0x1208,local_34);
    }
    if (DAT_1018_16a0 == 0) {
      DAT_1018_16a0 = GETSTOCKOBJECT(uVar1,0xd);
    }
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


