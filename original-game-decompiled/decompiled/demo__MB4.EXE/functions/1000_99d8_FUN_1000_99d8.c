
/* ==== FUN_1000_99d8 @ 1000:99d8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_99d8(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:99d8-1000:9b59
 */

undefined2 __stdcall16far
FUN_1000_99d8(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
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
    unaff_CS = 0x1590;
  } while (iVar4 != 0);
  iVar4 = GETSYSTEMMETRICS(0x1590,0x29);
  pcVar6 = (code *)CONCAT22(DAT_1048_974e,DAT_1048_974c);
  if (iVar4 != 0) {
    pcVar6 = (code *)GETPROCADDRESS(0x1590,0x90ea,0x1000);
  }
  iVar4 = DAT_1048_8072;
  pcVar1 = DAT_1048_8070;
  DAT_1048_974e = (int)((ulong)pcVar6 >> 0x10);
  DAT_1048_974c = (code *)pcVar6;
  uVar5 = 0x1590;
  local_6 = (char *)CONCAT22(DAT_1048_8072,DAT_1048_8070);
  if (DAT_1048_8072 != 0 || DAT_1048_8070 != (char *)0x0) {
    *(undefined2 *)(DAT_1048_8070 + 0x14) = param_5;
    *(int *)(pcVar1 + 0x16) = param_4;
    *(undefined2 *)(pcVar1 + 0x18) = param_2;
    *(undefined2 *)(pcVar1 + 0x1a) = param_3;
    *(undefined2 *)(pcVar1 + 0x1c) = param_1;
    uVar5 = 0x1000;
    FUN_1000_9b5a((int)pcVar1,iVar4);
    pcVar6 = (code *)CONCAT22(DAT_1048_974e,DAT_1048_974c);
  }
  DAT_1048_974e = (int)((ulong)pcVar6 >> 0x10);
  DAT_1048_974c = (code *)pcVar6;
  if (DAT_1048_973a == 0) {
    uVar12 = 0xffff;
    uVar11 = 0x1000;
    uVar10 = 0x9ca8;
    uVar7 = SETWINDOWSHOOK(uVar5,0x9ca8,0x1000);
  }
  else {
    uVar12 = 0xffff;
    uVar11 = 0x1000;
    uVar10 = 0x9ca8;
    uVar9 = 0;
    uVar5 = GETMODULEHANDLE();
    uVar8 = 0x1590;
    uVar3 = GETCURRENTTASK();
    uVar7 = SETWINDOWSHOOKEX(0x1590,uVar3,uVar8,uVar5,uVar9);
  }
  DAT_1048_8062 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1048_8060 = (undefined2)uVar7;
  if (param_4 == 0) {
    FUN_1008_a300((undefined2 *)CONCAT22(unaff_SS,&local_1c),0,0x1a);
    local_1a = 0x3fb4;
    local_18 = 0x1000;
    local_12 = param_5;
    local_e = DAT_1048_972e;
    local_1c = 0xb;
    local_6 = &UNK_1000_2de2;
    iVar4 = REGISTERCLASS();
    if (iVar4 != 0) {
      local_1c = 0;
      local_6 = "AfxControlBar";
      local_c = 0x10;
      iVar4 = REGISTERCLASS(0x1590,&local_1c);
      if (iVar4 != 0) {
        local_1c = 8;
        local_c = 0;
        iVar4 = FUN_1000_9988(1,0x2d5a,0x1000,(undefined2 *)CONCAT22(unaff_SS,&local_1c));
        if (iVar4 != 0) {
          local_1c = 0xb;
          local_c = 6;
          iVar4 = FUN_1000_9988(2,0x2d4b,0x1000,(undefined2 *)CONCAT22(unaff_SS,&local_1c));
          uVar7 = CONCAT22(DAT_1048_8062,DAT_1048_8060);
          if (iVar4 != 0) goto LAB_1000_9b39;
        }
      }
    }
    uVar5 = 0;
  }
  else {
LAB_1000_9b39:
    DAT_1048_8062 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1048_8060 = (undefined2)uVar7;
    if (DAT_1048_974e != 0 || DAT_1048_974c != (code *)0x0) {
      (*DAT_1048_974c)();
      uVar7 = CONCAT22(DAT_1048_8062,DAT_1048_8060);
    }
    DAT_1048_8062 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1048_8060 = (undefined2)uVar7;
    SETERRORMODE(0x1590,0x8001,uVar10,uVar11,uVar12);
    uVar5 = 1;
  }
  return uVar5;
}


