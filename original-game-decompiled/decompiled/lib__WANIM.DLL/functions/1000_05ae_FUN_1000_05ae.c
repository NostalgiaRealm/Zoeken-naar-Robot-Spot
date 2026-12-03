
/* ==== FUN_1000_05ae @ 1000:05ae ==== 
 * signature: undefined __cdecl16near FUN_1000_05ae(int param_1, int param_2)
 * body: 1000:05ae-1000:060e
 */

void __cdecl16near FUN_1000_05ae(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(iVar2 * 2 + param_1);
    iVar3 = iVar2;
    while ((iVar3 = iVar3 + -1, -1 < iVar3 &&
           (*(int *)(iVar1 + 4) < *(int *)(*(int *)(iVar3 * 2 + param_1) + 4)))) {
      puVar4 = (undefined2 *)(iVar3 * 2 + param_1);
      puVar4[1] = *puVar4;
    }
    *(int *)(iVar3 * 2 + param_1 + 2) = iVar1;
  }
  return;
}


