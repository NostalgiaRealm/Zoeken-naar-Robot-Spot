
/* ==== FUN_1008_6b4c @ 1008:6b4c ==== 
 * signature: uint * __cdecl16far FUN_1008_6b4c(uint param_1, uint param_2)
 * body: 1008:6b4c-1008:6b87
 */

uint * __cdecl16far FUN_1008_6b4c(uint param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  long lVar6;
  
  lVar6 = (ulong)param_1 * (ulong)param_2;
  if ((int)((ulong)lVar6 >> 0x10) == 0) {
    puVar2 = FUN_1008_648b((uint)lVar6);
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


