
/* ==== FUN_1008_8c7a @ 1008:8c7a ==== 
 * signature: uint * __cdecl16far FUN_1008_8c7a(uint param_1, uint param_2)
 * body: 1008:8c7a-1008:8cb5
 */

uint * __cdecl16far FUN_1008_8c7a(uint param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  long lVar6;
  
  lVar6 = (ulong)param_1 * (ulong)param_2;
  if ((int)((ulong)lVar6 >> 0x10) == 0) {
    puVar2 = FUN_1008_835b((uint)lVar6);
    iVar4 = (int)((ulong)lVar6 >> 0x10);
    if (puVar2 != (uint *)0x0 || iVar4 != 0) {
      puVar5 = puVar2;
      for (uVar3 = (int)lVar6 + 1U >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = 0;
      }
    }
  }
  else {
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}


