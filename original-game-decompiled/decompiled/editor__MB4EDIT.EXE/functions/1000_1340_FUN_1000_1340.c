
/* ==== FUN_1000_1340 @ 1000:1340 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1340(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 1000:1340-1000:1366
 */

undefined2 __stdcall16far FUN_1000_1340(undefined2 param_1,int param_2,undefined2 param_3)

{
  *(undefined2 *)(param_2 + 0x10) = DAT_1018_0126;
  *(undefined2 *)(param_2 + 0x12) = DAT_1018_0128;
  DAT_1018_0126 = param_2;
  DAT_1018_0128 = param_3;
  return param_1;
}


