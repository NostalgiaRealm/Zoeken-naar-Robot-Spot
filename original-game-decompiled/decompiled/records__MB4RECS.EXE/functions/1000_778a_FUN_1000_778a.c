
/* ==== FUN_1000_778a @ 1000:778a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_778a(int param_1, undefined2 param_2, uint param_3)
 * body: 1000:778a-1000:782a
 */

undefined2 * __stdcall16far FUN_1000_778a(int param_1,undefined2 param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 *puVar6;
  uint local_8 [2];
  undefined2 local_4;
  
  puVar6 = FUN_1000_76d2(param_1,param_2,(uint *)CONCAT22(unaff_SS,local_8),param_3);
  local_4 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar1 = (undefined2 *)puVar6;
  if (puVar6 == (undefined2 *)0x0) {
    if (*(int *)(param_1 + 6) == 0 && *(int *)(param_1 + 4) == 0) {
      FUN_1000_74de(param_1,param_2,*(int *)(param_1 + 8));
    }
    puVar6 = FUN_1000_75ca(param_1,param_2);
    uVar2 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar1 = (undefined2 *)puVar6;
    puVar1[2] = local_8[0];
    puVar1[3] = param_3;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    uVar5 = *(undefined2 *)(iVar3 + local_8[0] * 4 + 2);
    *puVar6 = *(undefined2 *)(iVar3 + local_8[0] * 4);
    puVar1[1] = uVar5;
    uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    *(int *)(iVar3 + local_8[0] * 4) = (int)puVar1;
    *(undefined2 *)(iVar3 + local_8[0] * 4 + 2) = uVar2;
  }
  return puVar1 + 4;
}


