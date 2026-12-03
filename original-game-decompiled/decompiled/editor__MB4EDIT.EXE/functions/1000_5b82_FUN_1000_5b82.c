
/* ==== FUN_1000_5b82 @ 1000:5b82 ==== 
 * signature: undefined __stdcall16far FUN_1000_5b82(undefined2 * param_1, int param_2)
 * body: 1000:5b82-1000:5bc0
 */

void __stdcall16far FUN_1000_5b82(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    FUN_1008_67b2(param_1,local_8);
    param_1 = puVar1;
    local_8 = iVar2;
  }
  return;
}


