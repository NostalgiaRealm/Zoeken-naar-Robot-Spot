
/* ==== FUN_1010_4ed2 @ 1010:4ed2 ==== 
 * signature: undefined __stdcall16far FUN_1010_4ed2(undefined4 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1010:4ed2-1010:4ef4
 */

void __stdcall16far FUN_1010_4ed2(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)((int)param_1 + 0xc4);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


