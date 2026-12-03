
/* ==== SETUPWNDPROC @ 1000:02e4 ==== 
 * signature: undefined __stdcall16far SETUPWNDPROC(void)
 * body: 1000:02e4-1000:0428
 */

/* WARNING: Removing unreachable block (ram,0x10000339) */

void __stdcall16far SETUPWNDPROC(void)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  long lVar4;
  int in_stack_0000000a;
  undefined2 uVar5;
  undefined1 local_12e [146];
  int local_9c;
  uint local_9a;
  undefined2 local_98;
  byte local_96 [146];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  local_9a = 0xa120;
  local_98 = 7;
  if (in_stack_0000000a == 1) {
    SETCAPTURE();
    uVar5 = 0;
    uVar1 = LOADCURSOR(0x10b8,0x7f02,0);
    SETCURSOR(0x10b8,uVar1,uVar5);
    iVar2 = FUN_1000_07fc(local_96,unaff_SS,local_9a,local_98);
    if (iVar2 != 0) {
      LSTRCPY(0x10b8,local_96,unaff_SS,DAT_1008_0e64);
      LSTRCPY(0x10b8,0x42,0x1008,local_12e);
      FUN_1000_0f02((char *)CONCAT22(DAT_1008_0e66,DAT_1008_0e64));
      local_9c = FUN_1000_042a(DAT_1008_0e64,DAT_1008_0e66,local_12e);
      iVar2 = FUN_1000_065e(local_9c,local_12e,unaff_SS,DAT_1008_0e64,DAT_1008_0e66);
      if (iVar2 != 0) {
        lVar4 = GETTICKCOUNT();
        DAT_1008_0d2e = (undefined2)(lVar4 + 29000);
        DAT_1008_0d30 = (undefined2)((ulong)(lVar4 + 29000) >> 0x10);
        SETTIMER(0x10b8,0,0,15000,3000);
        return;
      }
    }
    POSTQUITMESSAGE(0x10b8,0);
  }
  else if (in_stack_0000000a == 0x113) {
    DAT_1008_0040 = DAT_1008_0040 + 1;
    if (((DAT_1008_0e34 == 0) || (DAT_1008_0e9c != 0)) || (8 < DAT_1008_0040)) {
      unaff_CS = 0x10b8;
      POSTQUITMESSAGE();
    }
    uVar3 = GETTICKCOUNT(unaff_CS);
    if (CONCAT22(DAT_1008_0d30,DAT_1008_0d2e) < uVar3) {
      RELEASECAPTURE(0x10b8);
    }
  }
  else {
    DEFWINDOWPROC();
  }
  return;
}


