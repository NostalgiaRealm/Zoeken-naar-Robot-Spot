
/* ==== FUN_1000_b9d8 @ 1000:b9d8 ==== 
 * signature: undefined __stdcall16far FUN_1000_b9d8(undefined4 * param_1, int param_2)
 * body: 1000:b9d8-1000:ba51
 */

void __stdcall16far FUN_1000_b9d8(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  long lVar6;
  int iVar7;
  undefined2 uVar8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar8 = *(undefined2 *)(puVar4 + 5);
  uVar2 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((uVar2 & 0x8000) != 0) {
    if ((*(int *)(puVar4 + 0xe) != 0 || *(int *)((int)puVar4 + 0x36) != 0) &&
       (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar4 + 0x36) + 0x48),
       iVar3 = (*(code *)*puVar1)(0x1578,*(undefined2 *)((int)puVar4 + 0x36),
                                  *(undefined2 *)(puVar4 + 0xe),uVar8), iVar3 != 0)) {
      return;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    lVar6 = (*(code *)*puVar1)(0x1578,param_1);
    uVar8 = (undefined2)((ulong)lVar6 >> 0x10);
    if ((param_2 == 0) || (lVar6 == 0)) {
      iVar3 = 0;
      iVar7 = 0;
    }
    else {
      iVar3 = *(int *)((int)lVar6 + 0x16);
      iVar7 = *(int *)((int)lVar6 + 0x14);
    }
    FUN_1000_ba52((int)puVar4,uVar5,iVar7,iVar3);
  }
  return;
}


