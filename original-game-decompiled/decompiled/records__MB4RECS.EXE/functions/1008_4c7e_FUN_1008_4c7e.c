
/* ==== FUN_1008_4c7e @ 1008:4c7e ==== 
 * signature: undefined __stdcall16far FUN_1008_4c7e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:4c7e-1008:4cb7
 */

void __stdcall16far FUN_1008_4c7e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)param_1 = 0xe48e;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  ENDPAINT(unaff_CS,param_1 + 3,param_2);
  FUN_1008_40c8(param_1,param_2);
  FUN_1008_410a(param_1,param_2);
  return;
}


