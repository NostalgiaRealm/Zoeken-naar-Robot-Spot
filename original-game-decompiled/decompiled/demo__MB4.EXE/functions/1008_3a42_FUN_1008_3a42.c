
/* ==== FUN_1008_3a42 @ 1008:3a42 ==== 
 * signature: undefined __stdcall16far FUN_1008_3a42(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3a42-1008:3a7b
 */

void __stdcall16far FUN_1008_3a42(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)param_1 = 0x989a;
  *(undefined2 *)((int)param_1 + 2) = 0x1020;
  ENDPAINT(unaff_CS,param_1 + 3,param_2);
  FUN_1008_2ed6(param_1,param_2);
  FUN_1008_2f40(param_1,param_2);
  return;
}


