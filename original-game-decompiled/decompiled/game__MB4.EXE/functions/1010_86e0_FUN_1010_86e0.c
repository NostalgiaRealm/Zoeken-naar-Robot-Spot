
/* ==== FUN_1010_86e0 @ 1010:86e0 ==== 
 * signature: undefined __stdcall16far FUN_1010_86e0(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:86e0-1010:8712
 */

void __stdcall16far
FUN_1010_86e0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1000_b476(CONCAT22(param_2,param_1));
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0xd0);
    (*(code *)*puVar1)(0x1000,puVar2,param_3,param_4);
  }
  return;
}


