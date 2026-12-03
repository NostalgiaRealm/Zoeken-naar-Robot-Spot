
/* ==== FUN_1018_49d4 @ 1018:49d4 ==== 
 * signature: undefined __stdcall16far FUN_1018_49d4(undefined4 param_1)
 * body: 1018:49d4-1018:4b13
 */

void __stdcall16far FUN_1018_49d4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(int *)(iVar4 + 0x54) != 0) && (*(int *)(iVar4 + 0x224) == 0)) {
    iVar1 = *(int *)(iVar4 + 0x228) * 8 + iVar4;
    *(undefined2 *)(iVar1 + 0x22c) = 0;
    *(undefined2 *)(iVar1 + 0x22e) = *(undefined2 *)(iVar4 + 0x18c);
    *(undefined2 *)(iVar1 + 0x230) = *(undefined2 *)(iVar4 + 0x348);
    *(undefined2 *)(iVar1 + 0x232) = *(undefined2 *)(iVar4 + 0x96);
    *(int *)(iVar4 + 0x228) = *(int *)(iVar4 + 0x228) + 1;
  }
  FUN_1020_2078(*(int *)(iVar4 + 0x1c),*(undefined2 *)(iVar4 + 0x1e),0,*(int *)(iVar4 + 0x18c));
  *(int *)(iVar4 + 0x1ba) = *(int *)(iVar4 + 0x1ba) + 1;
  *(undefined2 *)(iVar4 + 0x60) = *(undefined2 *)(iVar4 + 0x1ba);
  FUN_1018_eeae(iVar4,uVar5,(undefined2 *)(iVar4 + 0x56),uVar5);
  FUN_1020_0000(iVar4,uVar5);
  FUN_1018_ea92(param_1,*(int *)(*(int *)(iVar4 + 0x32e) * 0x16 + 0x9da));
  FUN_1018_ea92(param_1,0x26);
  FUN_1018_eba6(param_1,0x1b8,0x280,0,0,0,0,0,0,0,0,0,0,0,0,0x21);
  *(undefined2 *)(iVar4 + 0x174) = (int)(3000 / (long)*(int *)(iVar4 + 0x4c));
  *(int *)(iVar4 + 0x176) = (int)(1000 / (long)*(int *)(iVar4 + 0x4c)) / 2;
  *(undefined2 *)(iVar4 + 0x178) = 1;
  *(undefined2 *)(iVar4 + 0x17a) = 0;
  uVar2 = GETDC();
  puVar6 = (undefined4 *)FUN_1008_2e34(uVar2);
  uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
  FUN_1018_2d18(iVar4,uVar5,1,(undefined4 *)puVar6,uVar3);
  RELEASEDC(0x1018,*(undefined2 *)((undefined4 *)puVar6 + 1));
  return;
}


