
/* ==== FUN_1018_1bda @ 1018:1bda ==== 
 * signature: undefined __stdcall16far FUN_1018_1bda(undefined4 * param_1, int param_2, int param_3)
 * body: 1018:1bda-1018:1cc2;1018:1cc4-1018:1cd2
 */

void __stdcall16far FUN_1018_1bda(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((((*(int *)(puVar2 + 0x52) == 0) && (*(int *)((int)puVar2 + 0x146) == 0)) &&
      (*(int *)((int)puVar2 + 0x14a) == 0)) &&
     (iVar1 = FUN_1018_1312((int)puVar2,uVar3,param_2,param_3), iVar1 != 0)) {
    if (*(int *)(puVar2 + 0x87) != 0) {
      iVar1 = FUN_1010_eb90(param_1,param_2,param_3);
      FUN_1018_eeee((int)puVar2,uVar3,-0x5f85 - (uint)(iVar1 == 0));
      FUN_1018_e220(puVar2,uVar3,0,0x4b);
      FUN_1020_0060(param_1);
      FUN_1010_e8ae(param_1,param_2,param_3);
      FUN_1018_e844(param_1,0x4b);
      FUN_1020_0060(param_1);
      *(int *)(puVar2 + 0x87) = *(int *)(puVar2 + 0x87) + -1;
      FUN_1018_e220(puVar2,uVar3,*(int *)(puVar2 + 0x87),0x4d);
      *(int *)((int)puVar2 + 0x306) = *(int *)((int)puVar2 + 0x306) + 1;
      if (iVar1 != 0) {
        *(int *)(puVar2 + 0xc2) = *(int *)(puVar2 + 0xc2) + 1;
      }
    }
    if (*(int *)(puVar2 + 0x87) == 0) {
      *(undefined2 *)((int)puVar2 + 0x14a) = 1;
      return;
    }
  }
  else {
    FUN_1000_3ecc(puVar2,uVar3);
  }
  return;
}


