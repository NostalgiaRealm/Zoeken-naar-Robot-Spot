
/* ==== FUN_1018_d7f6 @ 1018:d7f6 ==== 
 * signature: undefined __stdcall16far FUN_1018_d7f6(undefined2 * param_1, int param_2)
 * body: 1018:d7f6-1018:d87b
 */

void __stdcall16far FUN_1018_d7f6(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
    FUN_1008_5882(param_1,param_2);
    param_1[0x14] = 0x1a74;
    param_1[0x15] = 0x1010;
    param_1[0x14] = 0x1a60;
    param_1[0x15] = 0x1010;
    param_1[0x16] = 0;
    param_1[0x14] = 0x641c;
    param_1[0x15] = 0x1018;
    FUN_1020_0c28((int)(param_1 + 0x25),param_2);
    *param_1 = 0xd78;
    param_1[1] = 0x1020;
    param_1[0xa2] = 0;
    param_1[0x24] = 0;
    uVar1 = DAT_1048_80a2;
    param_1[0x10] = DAT_1048_80a0;
    param_1[0x11] = uVar1;
  }
  return;
}


