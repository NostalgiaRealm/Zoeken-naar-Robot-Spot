
/* ==== FUN_1000_a32e @ 1000:a32e ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a32e(int param_1, undefined2 param_2, uint * param_3, uint param_4)
 * body: 1000:a32e-1000:a3a3
 */

undefined2 * __stdcall16far FUN_1000_a32e(int param_1,undefined2 param_2,uint *param_3,uint param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  
  *param_3 = (param_4 >> 4) % *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 6) != 0 || *(int *)(param_1 + 4) != 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    puVar3 = (undefined2 *)((int)*(undefined4 *)(param_1 + 4) + *param_3 * 4);
    iVar2 = puVar3[1];
    puVar3 = (undefined2 *)*puVar3;
    while (iVar2 != 0 || puVar3 != (undefined2 *)0x0) {
      if (puVar3[3] == param_4) goto LAB_1000_a39e;
      puVar1 = puVar3;
      iVar2 = puVar3[1];
      puVar3 = (undefined2 *)*puVar1;
    }
  }
  puVar3 = (undefined2 *)0x0;
  iVar2 = 0;
LAB_1000_a39e:
  return (undefined2 *)CONCAT22(iVar2,puVar3);
}


