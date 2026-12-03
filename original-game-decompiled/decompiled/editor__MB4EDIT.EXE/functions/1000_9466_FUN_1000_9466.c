
/* ==== FUN_1000_9466 @ 1000:9466 ==== 
 * signature: undefined __stdcall16far FUN_1000_9466(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:9466-1000:94f1
 */

void __stdcall16far
FUN_1000_9466(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_1000_9804(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    uVar3 = (*(code *)*puVar1)(0x1000,(undefined4 *)param_1);
    puVar2 = (undefined4 *)FUN_1000_9804(uVar3);
  }
  if (((param_5 != 0) && (param_2 == 0)) && (puVar2 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0x90);
    (*(code *)*puVar1)(0x1000,puVar2,puVar2,puVar2);
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0xb0);
    (*(code *)*puVar1)(0x1000,puVar2,param_1);
  }
  FUN_1000_2226((undefined4 *)param_1,param_1._2_2_);
  return;
}


