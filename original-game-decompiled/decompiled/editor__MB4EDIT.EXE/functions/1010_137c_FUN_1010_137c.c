
/* ==== FUN_1010_137c @ 1010:137c ==== 
 * signature: undefined __stdcall16far FUN_1010_137c(int param_1, undefined2 param_2)
 * body: 1010:137c-1010:13b9
 */

void __stdcall16far FUN_1010_137c(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (*(int *)(param_1 + 0x92) != 0) {
    uVar6 = *(undefined2 *)(param_1 + 0x9c);
    uVar5 = *(undefined2 *)(param_1 + 0x9a);
    uVar4 = *(undefined2 *)(param_1 + 0x94);
    uVar3 = *(undefined2 *)(param_1 + 0x96);
    uVar2 = *(undefined2 *)(param_1 + 0x98);
    puVar1 = (undefined4 *)FUN_1000_9804(CONCAT22(param_2,param_1));
    FUN_1010_5cd2((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  return;
}


