
/* ==== FUN_1000_a01c @ 1000:a01c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a01c(int param_1, undefined2 param_2)
 * body: 1000:a01c-1000:a0ed
 */

undefined2 * __stdcall16far FUN_1000_a01c(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  if (*(int *)(param_1 + 0xe) == 0 && *(int *)(param_1 + 0xc) == 0) {
    puVar5 = FUN_1000_76c2(0xc,*(uint *)(param_1 + 0x14),
                           (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x10)));
    uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
    puVar3 = (undefined2 *)puVar5 + *(int *)(param_1 + 0x14) * 6 + -2;
    iVar1 = *(int *)(param_1 + 0x14);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      uVar4 = *(undefined2 *)(param_1 + 0xe);
      *puVar3 = *(undefined2 *)(param_1 + 0xc);
      puVar3[1] = uVar4;
      *(undefined2 *)(param_1 + 0xc) = puVar3;
      *(undefined2 *)(param_1 + 0xe) = uVar2;
      puVar3 = puVar3 + -6;
    }
  }
  puVar5 = (undefined2 *)*(undefined4 *)(param_1 + 0xc);
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar3 = (undefined2 *)puVar5;
  uVar2 = puVar3[1];
  *(undefined2 *)(param_1 + 0xc) = *puVar5;
  *(undefined2 *)(param_1 + 0xe) = uVar2;
  *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + 1;
  FUN_1008_a1cc((undefined2 *)CONCAT22(uVar4,puVar3 + 3),0,2);
  FUN_1008_a1cc((undefined2 *)CONCAT22(uVar4,puVar3 + 4),0,4);
  return puVar5;
}


