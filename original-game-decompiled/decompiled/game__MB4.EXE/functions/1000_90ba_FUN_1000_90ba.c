
/* ==== FUN_1000_90ba @ 1000:90ba ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_90ba(undefined2 * param_1, undefined2 param_2)
 * body: 1000:90ba-1000:9158
 */

undefined2 * __stdcall16far FUN_1000_90ba(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_34 [4];
  undefined2 local_2c;
  undefined1 local_23;
  undefined1 local_22 [32];
  
  FUN_1000_8fee(param_1,param_2);
  *param_1 = 0xbaf4;
  param_1[1] = 0x1020;
  param_1[0x19] = 0;
  param_1[0x1a] = param_1[0x12];
  if (DAT_1048_975c == 0) {
    uVar1 = 0x1008;
    FUN_1008_a1cc((int *)CONCAT22(unaff_SS,local_34),0,0x32);
    if (DAT_1048_9766 == 0) {
      local_34[0] = MULDIV(0x1008,0x48,DAT_1048_9734);
      local_34[0] = -local_34[0];
      local_2c = 400;
      local_23 = 0x22;
      LSTRCPY(0x1578,0x8f84,0x1000,local_22);
      uVar1 = 0x1578;
      DAT_1048_975c = CREATEFONTINDIRECT(0x1578,local_34);
    }
    if (DAT_1048_975c == 0) {
      DAT_1048_975c = GETSTOCKOBJECT(uVar1,0xd);
    }
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


