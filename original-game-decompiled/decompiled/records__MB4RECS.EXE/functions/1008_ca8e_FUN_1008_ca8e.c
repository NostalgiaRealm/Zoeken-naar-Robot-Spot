
/* ==== FUN_1008_ca8e @ 1008:ca8e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_ca8e(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 1008:ca8e-1008:caeb
 */

undefined2 __stdcall16far FUN_1008_ca8e(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar5 = *(int *)(iVar3 + 0x6a);
  iVar4 = *(int *)(iVar3 + 0x72);
  puVar2 = (undefined2 *)*(undefined2 *)(iVar3 + 0x70);
  while ((iVar5 != 0 && (iVar4 != 0 || puVar2 != (undefined2 *)0x0))) {
    iVar3 = LSTRCMP(unaff_CS,param_2 + 0x10,param_3,puVar2[2]);
    if (iVar3 == 0) {
      return 1;
    }
    iVar5 = iVar5 + -1;
    puVar1 = puVar2;
    iVar4 = puVar2[1];
    puVar2 = (undefined2 *)*puVar1;
    unaff_CS = 0x1190;
  }
  return 0;
}


