
/* ==== FUN_1010_dbf8 @ 1010:dbf8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_dbf8(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:dbf8-1010:dc68
 */

undefined2 * __stdcall16far FUN_1010_dbf8(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xdce6;
  param_1[1] = 0x1010;
  FUN_1008_3b38(param_1 + 0x37b,param_2);
  FUN_1008_af4e((undefined *)0xc1f2,0x1000,5,0x1c,
                CONCAT11((char)((uint)param_1 >> 8) + '\x02',(char)param_1),param_2);
  FUN_1000_c1f2(param_1 + 0xf2,param_2);
  FUN_1018_d962(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


