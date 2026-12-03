
/* ==== FUN_1008_39fc @ 1008:39fc ==== 
 * signature: undefined __stdcall16far FUN_1008_39fc(undefined4 * param_1, undefined2 param_2)
 * body: 1008:39fc-1008:3a35
 */

void __stdcall16far FUN_1008_39fc(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)param_1 = 0xc09a;
  *(undefined2 *)((int)param_1 + 2) = 0x1020;
  ENDPAINT(unaff_CS,param_1 + 3,param_2);
  FUN_1008_2e90(param_1,param_2);
  FUN_1008_2efa(param_1,param_2);
  return;
}


