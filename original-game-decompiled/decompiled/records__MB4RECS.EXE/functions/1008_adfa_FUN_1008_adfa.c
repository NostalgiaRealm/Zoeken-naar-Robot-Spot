
/* ==== FUN_1008_adfa @ 1008:adfa ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_adfa(undefined2 * param_1, undefined2 param_2)
 * body: 1008:adfa-1008:af0b
 */

undefined2 * __stdcall16far FUN_1008_adfa(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_7bc2(param_1,param_2);
  FUN_1008_bede(param_1 + 0x2f,param_2);
  FUN_1000_0e00(param_1 + 0x4a,param_2);
  param_1[0x5c] = 0xc2fe;
  param_1[0x5d] = 0x1008;
  param_1[0x5c] = 0xc2ea;
  param_1[0x5d] = 0x1008;
  param_1[0x5e] = 0;
  param_1[0x5c] = 0xc312;
  param_1[0x5d] = 0x1008;
  param_1[0x5f] = 0xc2fe;
  param_1[0x60] = 0x1008;
  param_1[0x5f] = 0xc2ea;
  param_1[0x60] = 0x1008;
  param_1[0x61] = 0;
  param_1[0x5f] = 0xc312;
  param_1[0x60] = 0x1008;
  param_1[0x62] = 0xc2fe;
  param_1[99] = 0x1008;
  param_1[0x62] = 0xc2ea;
  param_1[99] = 0x1008;
  param_1[100] = 0;
  param_1[0x62] = 0xc312;
  param_1[99] = 0x1008;
  param_1[0x65] = 0xc2fe;
  param_1[0x66] = 0x1008;
  param_1[0x65] = 0xc2ea;
  param_1[0x66] = 0x1008;
  param_1[0x67] = 0;
  param_1[0x65] = 0xc312;
  param_1[0x66] = 0x1008;
  *param_1 = 0xc326;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


