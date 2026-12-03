
/* ==== FUN_1000_3162 @ 1000:3162 ==== 
 * signature: undefined __stdcall16far FUN_1000_3162(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3162-1000:31a1
 */

void __stdcall16far FUN_1000_3162(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xb8c8;
  param_1[1] = 0x1020;
  if ((param_1[2] != -1) && (param_1[3] != 0)) {
    FUN_1000_341a((int)param_1,param_2);
  }
  *param_1 = 0x1a74;
  param_1[1] = 0x1010;
  return;
}


