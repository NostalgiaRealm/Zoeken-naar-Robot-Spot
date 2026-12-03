
/* ==== FUN_1000_7712 @ 1000:7712 ==== 
 * signature: undefined __stdcall16far FUN_1000_7712(undefined2 * param_1, int param_2)
 * body: 1000:7712-1000:7750
 */

void __stdcall16far FUN_1000_7712(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)*param_1;
    iVar2 = param_1[1];
    FUN_1008_8682(param_1,local_8);
    param_1 = puVar1;
    local_8 = iVar2;
  }
  return;
}


