
/* ==== FUN_1000_2bd0 @ 1000:2bd0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2bd0(uint * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4, int * param_5, int * param_6)
 * body: 1000:2bd0-1000:2d59
 */

undefined2 __stdcall16far
FUN_1000_2bd0(uint *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,int *param_5
             ,int *param_6)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined1 local_1e [4];
  undefined2 local_1a;
  uint local_18;
  uint local_14;
  undefined1 local_12 [14];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  _LLSEEK(unaff_CS,0,0,0);
  _LREAD(0x10b8,0xe,local_12,unaff_SS);
  _LREAD(0x10b8,0xe,local_12,unaff_SS);
  _LREAD(0x10b8,0xc,local_1e,unaff_SS);
  iVar2 = (1 << ((byte)local_14 & 0x1f)) * 3;
  iVar3 = iVar2 + 0xc;
  iVar10 = 0;
  iVar9 = 0;
  uVar8 = local_18;
  uVar4 = FUN_1000_517c();
  lVar5 = FUN_1000_513e((uint)uVar4,(int)((ulong)uVar4 >> 0x10),uVar8,iVar9);
  lVar5 = FUN_1000_513e((uint)lVar5,(int)((ulong)lVar5 >> 0x10),local_14,iVar10);
  iVar9 = GLOBALALLOC(0x10b8,lVar5);
  if (iVar9 != 0) {
    uVar11 = 0x1000;
    iVar2 = GLOBALALLOC(0x10b8,iVar3,0xfff0 < iVar2 - 3U);
    if (iVar2 != 0) {
      uVar4 = GLOBALLOCK(0x10b8,iVar2,uVar11);
      uVar6 = GLOBALLOCK(0x10b8,iVar9);
      uVar1 = (ulong)uVar6 >> 0x10;
      uVar11 = (undefined2)uVar6;
      _LLSEEK(0x10b8,0,0,0);
      _LREAD(0x10b8,0xe,local_12,unaff_SS);
      _LREAD(0x10b8,0xe,local_12,unaff_SS);
      _LREAD(0x10b8,iVar3,uVar4);
      uVar7 = FUN_1000_517c();
      FUN_1000_2d5a((uint)uVar7,(uint)((ulong)uVar7 >> 0x10),(int)uVar6,(int)((ulong)uVar6 >> 0x10))
      ;
      *param_4 = (int)uVar4;
      ((undefined2 *)param_4)[1] = (int)((ulong)uVar4 >> 0x10);
      *param_3 = uVar11;
      ((undefined2 *)param_3)[1] = (int)uVar1;
      *param_6 = iVar2;
      *param_5 = iVar9;
      *param_2 = local_1a;
      *param_1 = local_18;
      return 1;
    }
    GLOBALFREE(0x10b8,iVar9);
  }
  return 0;
}


