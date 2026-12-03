
/* ==== FUN_1000_b34c @ 1000:b34c ==== 
 * signature: undefined __stdcall16far FUN_1000_b34c(undefined4 * param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:b34c-1000:b3d7
 */

void __stdcall16far
FUN_1000_b34c(undefined4 *param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_1000_b6f4(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    uVar3 = (*(code *)*puVar1)(0x1000,(undefined4 *)param_1);
    puVar2 = (undefined4 *)FUN_1000_b6f4(uVar3);
  }
  if (((param_5 != 0) && (param_2 == 0)) && (puVar2 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0x90);
    (*(code *)*puVar1)(0x1000,puVar2,puVar2,puVar2);
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar2 + 0xb0);
    (*(code *)*puVar1)(0x1000,puVar2,param_1);
  }
  FUN_1000_3ecc((undefined4 *)param_1,param_1._2_2_);
  return;
}


