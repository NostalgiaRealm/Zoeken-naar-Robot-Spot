
/* ==== FUN_1008_53a8 @ 1008:53a8 ==== 
 * signature: undefined __stdcall16far FUN_1008_53a8(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1008:53a8-1008:5407
 */

void __stdcall16far FUN_1008_53a8(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 *unaff_CS;
  undefined4 *puVar3;
  long local_a;
  undefined2 local_4;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  local_a = (*(code *)*puVar1)();
  while (local_a != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar3 = (undefined4 *)(*(code *)*puVar1)(unaff_CS,param_1,param_2,&local_a);
    local_4 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar2 = (undefined4 *)puVar3;
    if (param_3 != 0) {
      unaff_CS = (undefined2 *)&DAT_1048_1008;
      FUN_1008_41d6((int)puVar2,local_4);
    }
    puVar1 = (undefined2 *)((int)*puVar2 + 0x54);
    (*(code *)*puVar1)(unaff_CS,puVar2,local_4);
  }
  return;
}


