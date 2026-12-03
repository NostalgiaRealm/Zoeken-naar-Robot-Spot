
/* ==== FUN_1010_dbcc @ 1010:dbcc ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_dbcc(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:dbcc-1010:dbf7
 */

undefined2 * __stdcall16far FUN_1010_dbcc(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_c1f2(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


