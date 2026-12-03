
/* ==== FUN_1000_9202 @ 1000:9202 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_9202(undefined2 * param_1, undefined2 param_2)
 * body: 1000:9202-1000:92a0
 */

undefined2 * __stdcall16far FUN_1000_9202(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  int local_34 [4];
  undefined2 local_2c;
  undefined1 local_23;
  undefined1 local_22 [32];
  
  FUN_1000_9136(param_1,param_2);
  *param_1 = 0x92e4;
  param_1[1] = 0x1020;
  param_1[0x19] = 0;
  param_1[0x1a] = param_1[0x12];
  if (DAT_1048_9732 == 0) {
    puVar1 = (undefined2 *)&DAT_1048_1008;
    FUN_1008_a300((int *)CONCAT22(unaff_SS,local_34),0,0x32);
    if (DAT_1048_973c == 0) {
      local_34[0] = MULDIV((undefined2 *)&DAT_1048_1008,0x48,DAT_1048_9704);
      local_34[0] = -local_34[0];
      local_2c = 400;
      local_23 = 0x22;
      LSTRCPY(0x1590,0x90cc,0x1000,local_22);
      puVar1 = (undefined2 *)0x1590;
      DAT_1048_9732 = CREATEFONTINDIRECT(0x1590,local_34);
    }
    if (DAT_1048_9732 == 0) {
      DAT_1048_9732 = GETSTOCKOBJECT(puVar1,0xd);
    }
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


