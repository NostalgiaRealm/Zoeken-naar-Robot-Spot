
/* ==== FUN_1018_2a8e @ 1018:2a8e ==== 
 * signature: undefined __stdcall16far FUN_1018_2a8e(int param_1, undefined2 param_2)
 * body: 1018:2a8e-1018:2b26
 */

void __stdcall16far FUN_1018_2a8e(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = GETDC();
  puVar4 = (undefined4 *)FUN_1008_2e7a(uVar1);
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined4 *)puVar4;
  FUN_1018_c9f6(CONCAT22(param_2,param_1),(int)puVar2,iVar3);
  if (*(int *)(param_1 + 0x48) == 0) {
    if ((((*(int *)(param_1 + 0x148) == 0) && (*(int *)(param_1 + 0x146) == 0)) &&
        (*(int *)(param_1 + 0x346) == 0)) &&
       ((*(int *)(param_1 + 0x172) != 0 && (*(int *)(param_1 + 0x18c) != -1)))) {
      FUN_1018_0396(param_1,param_2,1,puVar2,iVar3);
    }
    if (*(int *)(param_1 + 0x148) != 0) {
      FUN_1018_2192(param_1,param_2,puVar2,iVar3);
    }
  }
  RELEASEDC();
  return;
}


