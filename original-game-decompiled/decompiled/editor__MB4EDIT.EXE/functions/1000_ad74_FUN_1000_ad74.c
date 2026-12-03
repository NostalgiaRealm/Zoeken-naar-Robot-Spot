
/* ==== FUN_1000_ad74 @ 1000:ad74 ==== 
 * signature: uint __stdcall16far FUN_1000_ad74(undefined4 param_1, undefined2 * param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:ad74-1000:aeb9
 */

uint __stdcall16far
FUN_1000_ad74(undefined4 param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  long lVar9;
  undefined4 uVar10;
  long lVar11;
  uint in_stack_0000ffd4;
  uint uVar12;
  undefined2 local_e;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0x28) == 0) {
    return in_stack_0000ffd4;
  }
  iVar1 = GETCAPTURE();
  uVar2 = WINDOWFROMPOINT(0x1208,param_3);
  lVar9 = FUN_1000_226c(uVar2);
  iVar4 = (int)((ulong)lVar9 >> 0x10);
  if (lVar9 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)((int)lVar9 + 0x14);
  }
  lVar9 = FUN_1000_30f4((int)lVar9,iVar4);
  uVar3 = GETACTIVEWINDOW(0x1000,param_4);
  uVar10 = FUN_1000_226c(uVar3);
  lVar11 = FUN_1000_30f4((int)uVar10,(int)((ulong)uVar10 >> 0x10));
  local_e = 0;
  uVar3 = 0xadec;
  iVar4 = GETCURRENTTASK(0x1000);
  if (uVar2 == 0) {
    iVar5 = 0;
  }
  else {
    uVar3 = uVar2;
    iVar5 = GETWINDOWTASK(0x1208,uVar2);
  }
  uVar8 = 0x1208;
  uVar12 = 0xae07;
  uVar3 = GETDESKTOPWINDOW(0x1208,uVar3);
  if (uVar3 == uVar2) {
    if (*(int *)(iVar6 + 0x14) == iVar1) {
      RELEASECAPTURE(0x1208);
    }
    uVar12 = DAT_1018_169c;
    SETCURSOR(0x1208);
  }
  else {
    if ((uVar2 != 0) && (iVar5 == iVar4)) {
      uVar12 = *(uint *)(iVar6 + 0x14);
      uVar8 = 0x1000;
      iVar4 = FUN_1000_304e(uVar2,uVar12);
      if (iVar4 != 0) {
        local_e = 1;
        if (lVar11 == lVar9) {
          if (*(int *)(iVar6 + 0x14) != iVar1) {
            uVar8 = 0x1208;
            SETCAPTURE(0x1000,*(undefined2 *)(iVar6 + 0x14));
          }
          uVar12 = DAT_1018_169e;
          SETCURSOR(uVar8);
        }
        goto LAB_1000_aea1;
      }
    }
    if (*(int *)(iVar6 + 0x14) == iVar1) {
      RELEASECAPTURE();
      uVar12 = uVar8;
    }
  }
LAB_1000_aea1:
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = local_e;
  }
  return uVar12;
}


