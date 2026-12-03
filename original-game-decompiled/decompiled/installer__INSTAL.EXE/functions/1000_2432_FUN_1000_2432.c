
/* ==== FUN_1000_2432 @ 1000:2432 ==== 
 * signature: undefined __cdecl16near FUN_1000_2432(undefined2 param_1, undefined2 param_2, undefined2 param_3, int * param_4)
 * body: 1000:2432-1000:25f8
 */

void __cdecl16near
FUN_1000_2432(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_14;
  int local_e;
  int local_6;
  
  uVar1 = GETDC();
  DAT_1008_0e98 = 0xffff;
  DAT_1008_0e9a = 0xff;
  DAT_1008_0e3e = 0;
  DAT_1008_0e3c = 0;
  local_14 = FUN_1000_23d0(uVar1,0x96f,0x1008,0x1e);
  SELECTOBJECT(0x10b8,local_14);
  local_6 = 0;
  local_e = 0;
  uVar6 = FUN_1000_2eec(CONCAT22(param_3,param_2));
  while( true ) {
    iVar4 = (int)((ulong)uVar6 >> 0x10);
    iVar3 = (int)uVar6;
    if (iVar4 == 0 && iVar3 == 0) break;
    if (*(int *)(iVar3 + 0x9e) == 1) {
      if (*(int *)(iVar3 + 0xa0) != -1) {
        local_14 = FUN_1000_23d0(uVar1,iVar3 + 100,iVar4,*(undefined2 *)(iVar3 + 0xa0));
        SELECTOBJECT();
        DELETEOBJECT();
      }
      iVar5 = iVar4;
      iVar7 = iVar3;
      uVar2 = LSTRLEN(0x10b8,iVar3);
      uVar6 = FUN_1000_2636(uVar2,iVar5,iVar7);
      iVar5 = (int)((ulong)uVar6 >> 0x10);
      *(int *)(iVar3 + 0xa2) = (int)uVar6;
      *(int *)(iVar3 + 0xa4) = iVar5;
      iVar5 = iVar5 * 9;
      local_e = local_e + ((int)(iVar5 + (iVar5 >> 0xf & 7U)) >> 3);
      iVar3 = ((int)uVar6 * 6) / 5;
      if (local_6 < iVar3) {
        local_6 = iVar3;
      }
    }
    else if (*(int *)(iVar3 + 0x9e) == 2) {
      DAT_1008_0e98 = *(undefined2 *)(iVar3 + 0x9a);
      DAT_1008_0e9a = *(undefined2 *)(iVar3 + 0x9c);
    }
    else if (*(int *)(iVar3 + 0x9e) == 3) {
      DAT_1008_0e3c = *(undefined2 *)(iVar3 + 0x96);
      DAT_1008_0e3e = *(undefined2 *)(iVar3 + 0x98);
    }
    uVar6 = FUN_1000_2fb4(CONCAT22(param_3,param_2));
  }
  RELEASEDC();
  if (local_14 != 0) {
    DELETEOBJECT();
  }
  FUN_1000_2eec(CONCAT22(param_3,param_2));
  FUN_1000_2f34(CONCAT22(param_3,param_2));
  iVar3 = GETSYSTEMMETRICS(0x10b8,8);
  local_e = local_e + iVar3 * 2;
  iVar3 = (int)(local_6 * 5 + (local_6 * 5 >> 0xf & 3U)) >> 2;
  *param_4 = iVar3;
  param_4[1] = local_e;
  iVar4 = GETSYSTEMMETRICS(0x10b8,0);
  iVar5 = GETSYSTEMMETRICS(0x10b8,1);
  MOVEWINDOW(0x10b8,1,local_e,iVar3,(iVar5 - local_e) / 2,(iVar4 - iVar3) / 2);
  return;
}


