
/* ==== FUN_1000_4ed6 @ 1000:4ed6 ==== 
 * signature: undefined __stdcall16far FUN_1000_4ed6(undefined2 * param_1, int param_2)
 * body: 1000:4ed6-1000:4f14
 */

void __stdcall16far FUN_1000_4ed6(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    FUN_1008_9da4(param_1,local_8);
    param_1 = puVar1;
    local_8 = iVar2;
  }
  return;
}


