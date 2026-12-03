
/* ==== FUN_1010_28fe @ 1010:28fe ==== 
 * signature: undefined __stdcall16far FUN_1010_28fe(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:28fe-1010:2918;1010:291a-1010:2952;1010:2954-1010:296d
 */

void __stdcall16far FUN_1010_28fe(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}


