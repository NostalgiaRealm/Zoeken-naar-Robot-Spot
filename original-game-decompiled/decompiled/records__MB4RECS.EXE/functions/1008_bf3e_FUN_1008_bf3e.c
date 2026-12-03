
/* ==== FUN_1008_bf3e @ 1008:bf3e ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_bf3e(undefined2 * param_1, undefined2 param_2)
 * body: 1008:bf3e-1008:bf9d
 */

undefined2 * __stdcall16far FUN_1008_bf3e(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_da42((undefined2 *)CONCAT22(param_2,param_1),0,0,0xbbb);
  FUN_1000_0e00(param_1 + 0x16,param_2);
  *param_1 = 0xc26a;
  param_1[1] = 0x1008;
  FUN_1000_1014(param_1 + 0x16,param_2,(char *)0xc268,0x1008);
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


