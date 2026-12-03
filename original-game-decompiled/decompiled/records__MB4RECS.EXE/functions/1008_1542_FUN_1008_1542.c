
/* ==== FUN_1008_1542 @ 1008:1542 ==== 
 * signature: undefined4 __stdcall16near FUN_1008_1542(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 1008:1542-1008:1669
 */

undefined4 FUN_1008_1542(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  ulong uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined4 uVar10;
  ulong uVar11;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  uVar1 = (long)param_3 * (long)param_4;
  iVar6 = (int)(uVar1 >> 0x10);
  iVar5 = (int)uVar1;
  uVar11 = (long)param_1 * (long)param_2;
  uVar4 = uVar1;
  if ((long)uVar1 < 0) {
    uVar4 = CONCAT22(-(iVar6 + (uint)(iVar5 != 0)),-iVar5);
  }
  iVar7 = 0;
  while( true ) {
    local_6 = (int)uVar4;
    if (uVar4 == 0) break;
    uVar4 = CONCAT22((int)((long)uVar4 >> 0x11),(int)(CONCAT12((uVar4 & 0x10000) != 0,local_6) >> 1)
                    );
    iVar7 = iVar7 + 1;
  }
  local_6 = (param_5 ^ (int)param_5 >> 0xf) - ((int)param_5 >> 0xf);
  iVar8 = 0;
  for (local_4 = local_6 >> 0xf; local_4 != 0 || local_6 != 0; local_4 = (int)local_4 >> 1) {
    local_6 = (int)(CONCAT12((local_4 & 1) != 0,local_6) >> 1);
    iVar8 = iVar8 + 1;
  }
  iVar7 = iVar7 + iVar8;
  if ((long)uVar11 < 0) {
    uVar11 = CONCAT22(-((int)(uVar11 >> 0x10) + (uint)((int)uVar11 != 0)),-(int)uVar11);
    uVar1 = CONCAT22(-(iVar6 + (uint)(iVar5 != 0)),-iVar5);
  }
  while( true ) {
    local_a._2_2_ = (int)(uVar1 >> 0x10);
    local_a._0_2_ = (uint)uVar1;
    local_c = (uint)(uVar11 >> 0x10);
    local_e = (uint)uVar11;
    uVar4 = uVar1;
    if (iVar7 < 0x20) break;
    uVar2 = (undefined2)(CONCAT12((uVar1 & 0x10000) != 0,(uint)local_a) >> 1);
    uVar4 = CONCAT22(local_a._2_2_ >> 1,uVar2);
    uVar3 = (undefined2)(CONCAT12((uVar11 & 0x10000) != 0,local_e) >> 1);
    uVar11 = CONCAT22((int)local_c >> 1,uVar3);
    iVar5 = iVar7 + -2;
    if (iVar7 + -1 < 0x20) break;
    uVar2 = (undefined2)(CONCAT12((local_a._2_2_ >> 1 & 1U) != 0,uVar2) >> 1);
    uVar4 = CONCAT22(local_a._2_2_ >> 2,uVar2);
    uVar1 = CONCAT22(local_a._2_2_ >> 2,uVar2);
    uVar2 = (undefined2)(CONCAT12(((int)local_c >> 1 & 1U) != 0,uVar3) >> 1);
    uVar11 = CONCAT22((int)local_c >> 2,uVar2);
    iVar7 = iVar7 + -3;
    if (iVar5 < 0x20) break;
    param_5 = (int)param_5 >> 1;
    uVar11 = CONCAT22((int)local_c >> 3,(int)(CONCAT12(((int)local_c >> 2 & 1U) != 0,uVar2) >> 1));
  }
  local_a = uVar4;
  FUN_1008_a6da((uint *)&local_a,param_5,(int)param_5 >> 0xf);
  local_c = (uint)(uVar11 >> 0x10);
  local_e = (uint)uVar11;
  if (uVar11 == 0) {
    if ((long)local_a < 0) {
      uVar10 = 0x80000000;
    }
    else {
      uVar10 = 0x7ffffff;
    }
  }
  else {
    lVar9 = FUN_1008_a602(local_e,local_c,2,0);
    uVar10 = FUN_1008_a602((uint)(lVar9 + local_a),(uint)(lVar9 + local_a >> 0x10),(uint)uVar11,
                           (uint)(uVar11 >> 0x10));
  }
  return uVar10;
}


