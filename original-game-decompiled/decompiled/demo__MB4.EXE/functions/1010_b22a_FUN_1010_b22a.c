
/* ==== FUN_1010_b22a @ 1010:b22a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_b22a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:b22a-1010:b29a
 */

undefined2 * __stdcall16far FUN_1010_b22a(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xb318;
  param_1[1] = 0x1010;
  FUN_1008_3b7e(param_1 + 0x37b,param_2);
  FUN_1008_b082((undefined *)0xc4dc,0x1000,5,0x1c,
                CONCAT11((char)((uint)param_1 >> 8) + '\x02',(char)param_1),param_2);
  FUN_1000_c4dc(param_1 + 0xf2,param_2);
  FUN_1018_afe0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


