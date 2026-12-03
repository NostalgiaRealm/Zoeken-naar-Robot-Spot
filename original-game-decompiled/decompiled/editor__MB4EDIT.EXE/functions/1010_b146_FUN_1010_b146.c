
/* ==== FUN_1010_b146 @ 1010:b146 ==== 
 * signature: undefined4 * __stdcall16far FUN_1010_b146(undefined4 * param_1, undefined2 param_2)
 * body: 1010:b146-1010:b18d
 */

undefined4 * __stdcall16far FUN_1010_b146(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_41ae((undefined2 *)param_1,param_2,0,0,0xa5);
  *(undefined2 *)param_1 = 0xb7ba;
  *(undefined2 *)((int)param_1 + 2) = 0x1010;
  DAT_1018_00f8 = 0;
  FUN_1000_40de(param_1,param_2,0,0,0xa5,0);
  return (undefined4 *)CONCAT22(param_2,param_1);
}


