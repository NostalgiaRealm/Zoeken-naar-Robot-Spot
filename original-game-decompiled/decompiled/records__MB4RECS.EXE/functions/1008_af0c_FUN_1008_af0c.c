
/* ==== FUN_1008_af0c @ 1008:af0c ==== 
 * signature: undefined __stdcall16far FUN_1008_af0c(undefined2 * param_1, int param_2)
 * body: 1008:af0c-1008:af8c
 */

void __stdcall16far FUN_1008_af0c(undefined2 *param_1,int param_2)

{
  *param_1 = 0xc326;
  param_1[1] = 0x1008;
  FUN_1008_4dba(param_1 + 0x65,param_2);
  FUN_1008_4dba(param_1 + 0x62,param_2);
  FUN_1008_4dba(param_1 + 0x5f,param_2);
  FUN_1008_4dba(param_1 + 0x5c,param_2);
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x4a));
  FUN_1008_bf16(param_1 + 0x2f,param_2);
  FUN_1000_7c72(param_1,param_2);
  return;
}


