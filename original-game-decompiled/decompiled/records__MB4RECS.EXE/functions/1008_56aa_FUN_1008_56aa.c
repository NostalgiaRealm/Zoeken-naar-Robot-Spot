
/* ==== FUN_1008_56aa @ 1008:56aa ==== 
 * signature: undefined2 __stdcall16far FUN_1008_56aa(undefined4 * param_1, undefined2 param_2)
 * body: 1008:56aa-1008:5714
 */

undefined2 __stdcall16far FUN_1008_56aa(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long local_a;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  puVar5 = param_1;
  uVar2 = param_2;
  local_a = (*(code *)*puVar1)();
  do {
    if (local_a == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x60);
      uVar2 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,puVar5,uVar2);
      return uVar2;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    uVar3 = (*(code *)*puVar1)(unaff_CS,param_1,param_2,&local_a);
    unaff_CS = 0x1000;
    puVar4 = FUN_1000_237e((int)uVar3,(int)((ulong)uVar3 >> 0x10));
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
  } while ((puVar4 == (undefined4 *)0x0) || (*(int *)((int)(undefined4 *)puVar4 + 0x1e) < 1));
  return 1;
}


