
/* ==== FUN_1010_6846 @ 1010:6846 ==== 
 * signature: undefined __stdcall16far FUN_1010_6846(int param_1, undefined2 param_2, undefined2 * param_3, int param_4)
 * body: 1010:6846-1010:686b
 */

void __stdcall16far FUN_1010_6846(int param_1,undefined2 param_2,undefined2 *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  
  puVar3 = (undefined2 *)(param_4 * 0x5c + param_1 + 0x90);
  puVar5 = (undefined2 *)param_3;
  for (iVar4 = 0x2e; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


