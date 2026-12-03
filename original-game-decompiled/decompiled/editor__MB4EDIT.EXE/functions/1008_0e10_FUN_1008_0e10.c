
/* ==== FUN_1008_0e10 @ 1008:0e10 ==== 
 * signature: undefined __stdcall16far FUN_1008_0e10(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0e10-1008:0e49
 */

void __stdcall16far FUN_1008_0e10(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)param_1 = 0xc8bc;
  *(undefined2 *)((int)param_1 + 2) = 0x1010;
  ENDPAINT(unaff_CS,param_1 + 3,param_2);
  FUN_1008_0392(param_1,param_2);
  FUN_1008_03d4(param_1,param_2);
  return;
}


