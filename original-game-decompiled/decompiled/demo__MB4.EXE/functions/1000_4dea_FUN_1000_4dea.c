
/* ==== FUN_1000_4dea @ 1000:4dea ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_4dea(undefined4 * param_1)
 * body: 1000:4dea-1000:4e56
 */

undefined4 * __stdcall16far FUN_1000_4dea(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 local_8;
  
  if ((param_1 == (undefined4 *)0x0) || (*(int *)((undefined4 *)param_1 + 5) == 0)) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x68);
    iVar3 = (*(code *)*puVar1)();
    puVar4 = param_1;
    if (iVar3 == 0) {
      param_1 = FUN_1000_4d30((int)(undefined4 *)param_1,param_1._2_2_);
      puVar4 = param_1;
    }
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      local_8 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar4 = FUN_1000_4d30((int)(undefined4 *)puVar2,local_8);
      param_1 = puVar2;
    }
  }
  return param_1;
}


