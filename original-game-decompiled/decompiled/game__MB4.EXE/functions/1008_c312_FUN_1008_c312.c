
/* ==== FUN_1008_c312 @ 1008:c312 ==== 
 * signature: undefined __cdecl16far FUN_1008_c312(void)
 * body: 1008:c312-1008:c325
 */

void __cdecl16far FUN_1008_c312(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)&DAT_1048_8502;
  puVar5 = (undefined2 *)&DAT_1048_81e0;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


