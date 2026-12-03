
/* ==== FUN_1000_7b9e @ 1000:7b9e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7b9e(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:7b9e-1000:7d1e
 */

undefined2 __stdcall16far
FUN_1000_7b9e(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 unaff_SS;
  code *pcVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_12;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_6;
  
  iVar4 = 0x60;
  do {
    iVar2 = SETMESSAGEQUEUE(unaff_CS,iVar4);
    if (iVar2 != 0) break;
    iVar4 = iVar4 + -8;
    unaff_CS = 0x1208;
  } while (iVar4 != 0);
  iVar4 = GETSYSTEMMETRICS(0x1208,0x29);
  pcVar6 = (code *)CONCAT22(DAT_1018_16be,DAT_1018_16bc);
  if (iVar4 != 0) {
    pcVar6 = (code *)GETPROCADDRESS(0x1208,0x7330,0x1000);
  }
  iVar4 = DAT_1018_0514;
  pcVar1 = DAT_1018_0512;
  DAT_1018_16be = (int)((ulong)pcVar6 >> 0x10);
  DAT_1018_16bc = (code *)pcVar6;
  uVar5 = 0x1208;
  local_6 = (char *)CONCAT22(DAT_1018_0514,DAT_1018_0512);
  if (DAT_1018_0514 != 0 || DAT_1018_0512 != (char *)0x0) {
    *(undefined2 *)(DAT_1018_0512 + 0x14) = param_5;
    *(int *)(pcVar1 + 0x16) = param_4;
    *(undefined2 *)(pcVar1 + 0x18) = param_2;
    *(undefined2 *)(pcVar1 + 0x1a) = param_3;
    *(undefined2 *)(pcVar1 + 0x1c) = param_1;
    uVar5 = 0x1000;
    FUN_1000_7d20((int)pcVar1,iVar4);
    pcVar6 = (code *)CONCAT22(DAT_1018_16be,DAT_1018_16bc);
  }
  DAT_1018_16be = (int)((ulong)pcVar6 >> 0x10);
  DAT_1018_16bc = (code *)pcVar6;
  if (DAT_1018_16a8 == 0) {
    uVar12 = 0xffff;
    uVar11 = 0x1000;
    uVar10 = 0x7e6e;
    uVar7 = SETWINDOWSHOOK(uVar5,0x7e6e,0x1000);
  }
  else {
    uVar12 = 0xffff;
    uVar11 = 0x1000;
    uVar10 = 0x7e6e;
    uVar9 = 0;
    uVar5 = GETMODULEHANDLE();
    uVar8 = 0x1208;
    uVar3 = GETCURRENTTASK();
    uVar7 = SETWINDOWSHOOKEX(0x1208,uVar3,uVar8,uVar5,uVar9);
  }
  DAT_1018_0504 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_0502 = (undefined2)uVar7;
  if (param_4 == 0) {
    FUN_1008_6eb6((undefined2 *)CONCAT22(unaff_SS,&local_1c),0,0x1a);
    local_1a = 0x230e;
    local_18 = 0x1000;
    local_12 = param_5;
    local_e = DAT_1018_169c;
    local_1c = 0xb;
    local_6 = &UNK_1000_113c;
    iVar4 = REGISTERCLASS();
    if (iVar4 != 0) {
      local_1c = 0;
      local_6 = "AfxControlBar";
      local_c = 0x10;
      iVar4 = REGISTERCLASS(0x1208,&local_1c);
      if (iVar4 != 0) {
        local_1c = 8;
        local_c = 0;
        iVar4 = FUN_1000_7b4e(1,0x1122,0x1000,(undefined2 *)CONCAT22(unaff_SS,&local_1c));
        if (iVar4 != 0) {
          local_1c = 0xb;
          local_c = 6;
          iVar4 = FUN_1000_7b4e(2,0x1113,0x1000,(undefined2 *)CONCAT22(unaff_SS,&local_1c));
          uVar7 = CONCAT22(DAT_1018_0504,DAT_1018_0502);
          if (iVar4 != 0) goto LAB_1000_7cff;
        }
      }
    }
    uVar5 = 0;
  }
  else {
LAB_1000_7cff:
    DAT_1018_0504 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_0502 = (undefined2)uVar7;
    if (DAT_1018_16be != 0 || DAT_1018_16bc != (code *)0x0) {
      (*DAT_1018_16bc)();
      uVar7 = CONCAT22(DAT_1018_0504,DAT_1018_0502);
    }
    DAT_1018_0504 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_0502 = (undefined2)uVar7;
    SETERRORMODE(0x1208,1,uVar10,uVar11,uVar12);
    uVar5 = 1;
  }
  return uVar5;
}


