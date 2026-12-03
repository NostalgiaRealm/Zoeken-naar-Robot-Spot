
/* ==== FUN_1010_3166 @ 1010:3166 ==== 
 * signature: undefined __stdcall16far FUN_1010_3166(int param_1, undefined2 param_2)
 * body: 1010:3166-1010:319b
 */

void __stdcall16far FUN_1010_3166(int param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  iVar1 = FUN_1000_08e8(CONCAT22(param_2,param_1),0);
  if (iVar1 != 0) {
    uVar4 = *(undefined2 *)(param_1 + 0x14);
    uVar2 = GETPARENT(0x1000,uVar4,0);
    puVar3 = (undefined4 *)FUN_1000_226c(uVar2);
    FUN_1010_0d1c((undefined4 *)puVar3,(undefined4 *)((ulong)puVar3 >> 0x10),uVar4);
  }
  return;
}


