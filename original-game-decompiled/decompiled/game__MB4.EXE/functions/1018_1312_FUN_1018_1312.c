
/* ==== FUN_1018_1312 @ 1018:1312 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_1312(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1018:1312-1018:13e9
 */

/* WARNING: Removing unreachable block (ram,0x101813d4) */

undefined2 __stdcall16far FUN_1018_1312(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  
  iVar2 = DAT_1028_6456;
  iVar4 = *(int *)0x6462;
  iVar1 = *(int *)0x6464;
  uVar3 = iVar1 - DAT_1028_6458;
  lVar6 = FUN_1008_ab8c(uVar3,(int)uVar3 >> 0xf,uVar3,(int)uVar3 >> 0xf);
  uVar3 = iVar4 - iVar2;
  lVar7 = FUN_1008_ab8c(uVar3,(int)uVar3 >> 0xf,uVar3,(int)uVar3 >> 0xf);
  uVar8 = FUN_1010_0e26(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        param_3);
  uVar3 = -((int)uVar8 - iVar4);
  iVar4 = FUN_1010_0eac(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        param_4);
  uVar5 = -(iVar4 - iVar1);
  lVar9 = FUN_1008_ab8c(uVar5,(int)uVar5 >> 0xf,uVar5,(int)uVar5 >> 0xf);
  lVar10 = FUN_1008_ab8c(uVar3,(int)uVar3 >> 0xf,uVar3,(int)uVar3 >> 0xf);
  if (lVar10 + lVar9 <= lVar7 + lVar6) {
    return 0;
  }
  return 1;
}


