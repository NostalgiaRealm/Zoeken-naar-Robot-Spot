
/* ==== LOGODLGPROC @ 1000:1754 ==== 
 * signature: int __stdcall16far LOGODLGPROC(int param_1, int param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1000:1754-1000:1993
 */

int __stdcall16far LOGODLGPROC(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined1 local_2c [8];
  undefined2 local_24 [16];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (param_4 == 2) {
    if (DAT_1008_091c != 0) {
      unaff_CS = 0x10b8;
      DELETEOBJECT();
    }
    if (DAT_1008_0dd0 != 0) {
      DELETEOBJECT(unaff_CS);
    }
    if (DAT_1008_0dce != 0 || DAT_1008_0dcc != 0) {
      FUN_1000_3342(CONCAT22(DAT_1008_0dce,DAT_1008_0dcc));
    }
    if (DAT_1008_0e6c != 0) {
      FUN_1000_2ed6();
    }
    DAT_1008_091c = 0;
    DAT_1008_0dcc = 0;
    DAT_1008_0dce = 0;
    DAT_1008_0dd0 = 0;
    DAT_1008_0e6c = 0;
    return 0;
  }
  if (param_4 == 0xf) {
    BEGINPAINT(unaff_CS,local_24,unaff_SS,param_5);
    if (DAT_1008_0dc6 != 1) {
      if (DAT_1008_0dc6 == 4) {
        GETCLIENTRECT(0x10b8,local_2c,unaff_SS);
        FILLRECT(0x10b8,DAT_1008_091c,local_2c,unaff_SS);
      }
      else {
        FUN_1000_1994(param_5,(undefined2 *)CONCAT22(unaff_SS,local_24),DAT_1008_0dc6,DAT_1008_0dd0,
                      DAT_1008_0dcc,DAT_1008_0dce);
      }
    }
    ENDPAINT(0x10b8,local_24,unaff_SS);
    return 1;
  }
  if (param_4 == 0x19) {
    iVar4 = FUN_1000_25fa(param_5,0x19,DAT_1008_0dc6,DAT_1008_091c,param_3,param_1,param_2);
    return iVar4;
  }
  if (param_4 != 0x110) {
    if (param_4 == 0x111) {
      if (param_3 == 0) {
        return 0;
      }
      if (param_3 != 1 && param_3 != 2) {
        return 0;
      }
    }
    else {
      if (param_4 != 0x112) {
        if (param_4 != 0x7000) {
          return 0;
        }
        FUN_1000_1064();
        ENDDIALOG(unaff_CS,1);
        return 0;
      }
      if (param_3 != -4000) {
        return 0;
      }
    }
    if (DAT_1008_0dc6 != 4) {
      return 0;
    }
    ENDDIALOG(unaff_CS,1);
    return 1;
  }
  DAT_1008_0dce = 0;
  DAT_1008_0dcc = 0;
  DAT_1008_0dd0 = 0;
  DAT_1008_091c = 0;
  DAT_1008_0dc6 = param_1;
  if (param_1 == 1) {
LAB_1000_1856:
    FUN_1000_16d8(param_5);
    DAT_1008_0e72 = 1;
  }
  else {
    if (param_1 == 2) {
      uVar5 = FUN_1000_1a14();
      uVar1 = 0;
      if (uVar5 == 0) {
LAB_1000_17d2:
        DAT_1008_0dce = (int)((ulong)uVar1 >> 0x10);
        DAT_1008_0dcc = (int)uVar1;
        SENDMESSAGE(unaff_CS,0,0,0,0x10);
        DAT_1008_0e72 = 0;
        return 1;
      }
      iVar4 = 2;
      uVar2 = uVar5;
    }
    else {
      if (param_1 != 3) {
        if (param_1 != 4) {
          DAT_1008_091c = 0;
          DAT_1008_0dcc = 0;
          DAT_1008_0dce = 0;
          DAT_1008_0dd0 = 0;
          return 0;
        }
        uVar3 = GETSYSCOLOR();
        unaff_CS = 0x10b8;
        DAT_1008_091c = CREATESOLIDBRUSH(0x10b8,uVar3);
        goto LAB_1000_1856;
      }
      if (DAT_1008_0e6a == 0) {
        iVar4 = FUN_1000_2084((int *)&DAT_1008_0dd0);
        uVar1 = CONCAT22(DAT_1008_0dce,DAT_1008_0dcc);
        if (iVar4 == 0) goto LAB_1000_17d2;
      }
      else {
        DAT_1008_0dd0 = DAT_1008_0e6a;
      }
      uVar5 = CONCAT22(DAT_1008_0dce,DAT_1008_0dcc);
      iVar4 = 3;
      uVar2 = (ulong)DAT_1008_0dd0;
    }
    DAT_1008_0dce = (int)(uVar5 >> 0x10);
    DAT_1008_0dcc = (int)uVar5;
    DAT_1008_0e72 = 1;
    FUN_1000_2332(param_5,iVar4,(int)uVar2,(int)(uVar2 >> 0x10),(int *)&DAT_1008_0dc8);
  }
  SHOWWINDOW(unaff_CS,5);
  return 0;
}


