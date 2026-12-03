
/* ==== FUN_1008_3e7c @ 1008:3e7c ==== 
 * signature: undefined __stdcall16far FUN_1008_3e7c(int param_1, undefined2 * param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:3e7c-1008:3ebc
 */

void __stdcall16far
FUN_1008_3e7c(int param_1,undefined2 *param_2,undefined2 param_3,undefined2 *param_4)

{
  uint uVar1;
  
  uVar1 = LSTRLEN();
  if (param_1 - 1U < uVar1) {
    uVar1 = param_1 - 1;
  }
  FUN_1008_ae1a(param_4,(undefined2 *)CONCAT22(param_3,param_2),uVar1);
  *(undefined1 *)((int)(undefined2 *)param_4 + uVar1) = 0;
  return;
}


