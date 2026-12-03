
/* ==== FUN_1008_1c70 @ 1008:1c70 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_1c70(undefined4 * param_1, undefined2 param_2)
 * body: 1008:1c70-1008:1cfa
 */

undefined4 * __stdcall16far FUN_1008_1c70(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  
  puVar4 = FUN_1000_0e00((undefined2 *)(param_1 + 3),param_2);
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined2 *)FUN_1008_9db6(0x60);
  if (iVar3 == 0 && puVar2 == (undefined2 *)0x0) {
    puVar4 = (undefined2 *)0x0;
  }
  else {
    puVar4 = FUN_1000_6014(puVar2,iVar3,0,0,4,0x14,0);
  }
  *(undefined2 **)param_1 = (undefined2 *)puVar4;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar4 >> 0x10);
  uVar1 = *(undefined4 *)((int)*param_1 + 0x28);
  *(undefined2 *)((int)uVar1 + 0x14) = 1;
  uVar1 = *(undefined4 *)((int)*param_1 + 0x28);
  *(undefined2 *)((int)uVar1 + 0x16) = 0xffff;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 1;
  return (undefined4 *)CONCAT22(param_2,param_1);
}


