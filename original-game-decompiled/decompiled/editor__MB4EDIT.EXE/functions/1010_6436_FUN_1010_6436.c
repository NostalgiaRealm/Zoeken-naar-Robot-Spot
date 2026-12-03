
/* ==== FUN_1010_6436 @ 1010:6436 ==== 
 * signature: undefined __stdcall16far FUN_1010_6436(undefined4 * param_1, undefined2 param_2)
 * body: 1010:6436-1010:6469
 */

void __stdcall16far FUN_1010_6436(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  FUN_1000_2226(param_1,param_2);
  uVar3 = *(undefined2 *)(param_1 + 5);
  uVar1 = GETPARENT(0x1000,uVar3,0);
  puVar2 = (undefined4 *)FUN_1000_226c(uVar1);
  FUN_1010_0d1c((undefined4 *)puVar2,(undefined4 *)((ulong)puVar2 >> 0x10),uVar3);
  return;
}


