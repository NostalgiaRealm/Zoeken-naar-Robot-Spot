
/* ==== FUN_1008_93f2 @ 1008:93f2 ==== 
 * signature: int __cdecl16far FUN_1008_93f2(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6)
 * body: 1008:93f2-1008:94ee
 */

int __cdecl16far
FUN_1008_93f2(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int unaff_BP;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_1a;
  undefined1 local_16 [4];
  int local_12;
  int local_e;
  int local_c;
  int local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1048;
  iVar2 = *(int *)(param_2 * 2 + -0x7ce4);
  if (((param_1 & 3) == 0) && (2 < param_2)) {
    iVar2 = iVar2 + 1;
  }
  FUN_1008_91b4();
  iVar7 = 0;
  uVar6 = 0x3c;
  iVar5 = 0;
  uVar4 = 0x3c;
  uVar1 = (int)(param_1 + 3) >> 2;
  lVar3 = (long)(int)param_1 * 0x16d +
          CONCAT22(((int)(param_1 + 3) >> 0xf) + ((int)param_3 >> 0xf) + (uint)CARRY2(uVar1,param_3)
                   ,uVar1 + param_3) + (long)iVar2 + 0xe44;
  lVar3 = FUN_1008_ab8c((uint)lVar3,(int)((ulong)lVar3 >> 0x10),0x18,0);
  lVar3 = FUN_1008_ab8c((uint)(lVar3 + param_4),(int)((ulong)(lVar3 + param_4) >> 0x10),uVar4,iVar5)
  ;
  lVar3 = FUN_1008_ab8c((uint)(lVar3 + param_5),(int)((ulong)(lVar3 + param_5) >> 0x10),uVar6,iVar7)
  ;
  local_1a = (int)(lVar3 + param_6 + CONCAT22(DAT_1048_8350,DAT_1048_834e));
  local_8 = param_3 + iVar2;
  local_c = param_1 + 0x50;
  local_e = param_2 + -1;
  local_12 = param_4;
  if (DAT_1048_8352 != 0) {
    iVar2 = FUN_1008_931e((undefined1 *)CONCAT22(unaff_SS,local_16));
    if (iVar2 != 0) {
      local_1a = local_1a + -0xe10;
    }
  }
  return local_1a;
}


