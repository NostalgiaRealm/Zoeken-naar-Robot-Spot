
/* ==== FUN_1000_4d30 @ 1000:4d30 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_4d30(int param_1, undefined2 param_2)
 * body: 1000:4d30-1000:4dab
 */

undefined4 * __stdcall16far FUN_1000_4d30(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint in_stack_0000fff0;
  undefined2 uVar6;
  undefined2 local_4;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x16) == 0) {
      uVar6 = *(undefined2 *)(param_1 + 0x14);
      in_stack_0000fff0 = GETPARENT();
    }
    else {
      uVar6 = *(undefined2 *)(param_1 + 0x16);
    }
    puVar5 = (undefined4 *)FUN_1000_3f12(in_stack_0000fff0);
    local_4 = (undefined2)((ulong)puVar5 >> 0x10);
    while (puVar4 = (undefined4 *)puVar5, puVar5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar5 + 0x68);
      iVar2 = (*(code *)*puVar1)(0x1000,puVar5,uVar6);
      if (iVar2 != 0) goto LAB_1000_4da7;
      if (*(int *)((int)puVar4 + 0x16) == 0) {
        uVar6 = *(undefined2 *)(puVar4 + 5);
        uVar3 = GETPARENT(0x1000);
      }
      else {
        uVar3 = *(uint *)((int)puVar4 + 0x16);
      }
      puVar5 = (undefined4 *)FUN_1000_3f12(uVar3);
      local_4 = (undefined2)((ulong)puVar5 >> 0x10);
    }
  }
  puVar4 = (undefined4 *)0x0;
  local_4 = 0;
LAB_1000_4da7:
  return (undefined4 *)CONCAT22(local_4,puVar4);
}


