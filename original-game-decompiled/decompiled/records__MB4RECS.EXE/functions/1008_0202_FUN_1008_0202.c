
/* ==== FUN_1008_0202 @ 1008:0202 ==== 
 * signature: undefined __stdcall16far FUN_1008_0202(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0202-1008:0240
 */

void __stdcall16far FUN_1008_0202(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)param_1 = 0xe08a;
  *(undefined2 *)((int)param_1 + 2) = 0x1008;
  if (*(int *)((int)param_1 + 0x16) != 0) {
    DELETEOBJECT();
    *(undefined2 *)((int)param_1 + 0x16) = 0;
  }
  FUN_1008_410a(param_1,param_2);
  return;
}


