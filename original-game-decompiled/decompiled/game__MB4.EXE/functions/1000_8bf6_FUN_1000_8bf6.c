
/* ==== FUN_1000_8bf6 @ 1000:8bf6 ==== 
 * signature: undefined __stdcall16far FUN_1000_8bf6(undefined4 * param_1, undefined2 param_2)
 * body: 1000:8bf6-1000:8c4d
 */

void __stdcall16far FUN_1000_8bf6(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x80);
  puVar3 = param_1;
  uVar4 = param_2;
  puVar2 = (undefined4 *)(*(code *)*puVar1)();
  FUN_1000_40c4((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  FUN_1000_3ecc(param_1,param_2);
  FUN_1000_4116();
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 4);
    (*(code *)*puVar1)(0x1000,puVar2,1,puVar3,uVar4);
  }
  return;
}


