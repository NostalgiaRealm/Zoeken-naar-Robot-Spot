
/* ==== FUN_1000_6668 @ 1000:6668 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6668(undefined2 * param_1, undefined2 param_2)
 * body: 1000:6668-1000:6706
 */

undefined2 * __stdcall16far FUN_1000_6668(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_34 [4];
  undefined2 local_2c;
  undefined1 local_23;
  undefined1 local_22 [32];
  
  FUN_1000_659c(param_1,param_2);
  *param_1 = 0xdf86;
  param_1[1] = 0x1008;
  param_1[0x19] = 0;
  param_1[0x1a] = param_1[0x12];
  if (DAT_1010_15c8 == 0) {
    uVar1 = 0x1008;
    FUN_1008_a3b4((int *)CONCAT22(unaff_SS,local_34),0,0x32);
    if (DAT_1010_15d2 == 0) {
      local_34[0] = MULDIV(0x1008,0x48,DAT_1010_15a0);
      local_34[0] = -local_34[0];
      local_2c = 400;
      local_23 = 0x22;
      LSTRCPY(0x1190,0x6532,0x1000,local_22);
      uVar1 = 0x1190;
      DAT_1010_15c8 = CREATEFONTINDIRECT(0x1190,local_34);
    }
    if (DAT_1010_15c8 == 0) {
      DAT_1010_15c8 = GETSTOCKOBJECT(uVar1,0xd);
    }
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


