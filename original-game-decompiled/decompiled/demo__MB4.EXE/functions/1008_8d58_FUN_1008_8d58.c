
/* ==== FUN_1008_8d58 @ 1008:8d58 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_8d58(void)
 * body: 1008:8d58-1008:8dd6
 */

undefined2 __cdecl16near FUN_1008_8d58(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int in_BX;
  uint *unaff_SI;
  bool bVar4;
  
  uVar1 = *(uint *)(in_BX + 2);
  if ((uVar1 & 1) != 0) {
    FUN_1008_8647();
    if ((*unaff_SI & 1) == 0) {
      if ((uVar1 & 4) == 0) {
        return 1;
      }
      if (*(uint *)(in_BX + -2) <= *(int *)(in_BX + 4) - 1U) {
        return 1;
      }
      unaff_SI = (uint *)*(undefined2 *)(in_BX + 0xc);
      iVar3 = 0;
    }
    else {
      iVar3 = 2;
      if (((uint *)*(undefined2 *)(in_BX + 8) == unaff_SI) && (iVar3 = 4, (uVar1 & 2) != 0)) {
        FUN_1008_8dd8();
        return 0;
      }
    }
    if (!CARRY2((uint)unaff_SI,iVar3 + 0xf)) {
      bVar4 = false;
      iVar3 = FUN_1008_85e1();
      if (!bVar4) {
        *(int *)(in_BX + 4) = iVar3;
        puVar2 = (uint *)(iVar3 + -2);
        *puVar2 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar2;
        if (puVar2 != unaff_SI) {
          *unaff_SI = (int)puVar2 + (-1 - (int)unaff_SI);
        }
        if (unaff_SI < (uint *)*(undefined2 *)(in_BX + 10)) {
          *(undefined2 *)(in_BX + 10) = *(undefined2 *)(in_BX + 8);
        }
      }
    }
  }
  return 1;
}


