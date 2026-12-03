/* Ghidra 12.1.4 generated C-like pseudocode for INSTAL.EXE.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_1000_0010 @ 1000:0010 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_0010(undefined2 param_1, byte * param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:0010-1000:02e2
 */

/* WARNING: Removing unreachable block (ram,0x10000156) */

undefined2
FUN_1000_0010(undefined2 param_1,byte *param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  int *unaff_SS;
  int *piVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined1 local_324 [218];
  undefined1 local_24a [146];
  undefined1 local_1b8 [146];
  undefined2 local_126;
  undefined2 local_124;
  undefined2 local_122;
  undefined2 local_120;
  undefined2 local_11e;
  undefined2 local_11c;
  undefined2 local_11a;
  undefined2 local_118;
  undefined2 local_116;
  undefined2 local_114;
  undefined2 local_112;
  undefined1 *local_110;
  undefined1 local_10a [4];
  undefined2 local_106;
  undefined1 local_f8 [146];
  undefined1 local_66 [100];
  
  LSTRCPY(unaff_CS,0x10,0x1008,local_66);
  DAT_1008_0e6e = param_5;
  DAT_1008_0e70 = param_5;
  DAT_1008_0e34 = 0;
  DAT_1008_0e68 = 0;
  DAT_1008_0e9c = 1;
  piVar3 = FUN_1000_2e02(0x93,1);
  DAT_1008_0e84 = (undefined2)((ulong)piVar3 >> 0x10);
  DAT_1008_0e82 = (int *)piVar3;
  piVar3 = FUN_1000_2e02(0x93,1);
  DAT_1008_0e66 = (undefined2)((ulong)piVar3 >> 0x10);
  DAT_1008_0e64 = (int *)piVar3;
  piVar3 = FUN_1000_2e02(0x93,1);
  DAT_1008_0e32 = (undefined2)((ulong)piVar3 >> 0x10);
  DAT_1008_0e30 = (int *)piVar3;
  piVar3 = FUN_1000_2e02(0x93,1);
  DAT_1008_0e8c = (undefined2)((ulong)piVar3 >> 0x10);
  DAT_1008_0e8a = (int *)piVar3;
  piVar3 = FUN_1000_2e02(0xdb,1);
  DAT_1008_0e90 = (undefined2)((ulong)piVar3 >> 0x10);
  DAT_1008_0e8e = (int *)piVar3;
  GETMODULEFILENAME(0x10b8,0x91,local_1b8,unaff_SS);
  FUN_1000_0f8a((char *)CONCAT22(DAT_1008_0e32,DAT_1008_0e30),local_1b8,unaff_SS);
  FUN_1000_0f02((char *)CONCAT22(DAT_1008_0e32,DAT_1008_0e30));
  LSTRCPY(0x10b8,DAT_1008_0e30,DAT_1008_0e32,DAT_1008_0e8a);
  LSTRCPY(0x10b8,DAT_1008_0e30,DAT_1008_0e32,local_f8);
  LSTRCAT(0x10b8,0x23,0x1008,DAT_1008_0e30);
  FUN_1000_0476();
  iVar1 = FUN_1000_04fc((byte *)CONCAT22(param_3,param_2));
  if (iVar1 == 0) {
    return 0;
  }
  piVar8 = DAT_1008_0e30;
  uVar9 = DAT_1008_0e32;
  iVar1 = FUN_1000_0d2c(DAT_1008_0e30,DAT_1008_0e32);
  if (iVar1 == 0) {
    FUN_1000_0dac(0x80d,DAT_1008_0e30,DAT_1008_0e32);
    return 0;
  }
  if (DAT_1008_0e9e != 0) {
    uVar9 = 0xffff;
    piVar8 = (int *)0xffff;
    uVar4 = GLOBALCOMPACT(0x10b8,0xffff);
    if (uVar4 < 700000) {
      FUN_1000_04c2(0xd9,local_324,unaff_SS,0x813);
      FUN_1000_04c2(0x91,local_24a,unaff_SS,2000);
      MESSAGEBOX(0x10b8,0x10,local_24a,unaff_SS,local_324,unaff_SS);
      goto LAB_1000_0196;
    }
  }
  if (param_4 == 0) {
    local_126 = 3;
    local_124 = 0x2e4;
    local_122 = 0x1000;
    local_120 = 0;
    local_11e = 0;
    local_11c = param_5;
    uVar7 = param_5;
    local_11a = LOADICON(0x10b8,local_66,unaff_SS);
    uVar6 = 0;
    local_118 = LOADCURSOR(0x10b8,0x7f00,0);
    local_116 = GETSTOCKOBJECT(0x10b8,4,uVar6,uVar7,piVar8,uVar9);
    local_112 = 0;
    local_114 = 0;
    local_110 = local_66;
    iVar1 = REGISTERCLASS(0x10b8,&local_126);
    if ((iVar1 != 0) && (DAT_1008_0e68 == 0)) {
      DAT_1008_0e80 = 0;
      DAT_1008_0e7e = 0;
      if (DAT_1008_0e40 == 0) {
        DAT_1008_0e34 = FUN_1000_1586(local_f8,unaff_SS,param_5);
      }
      if (DAT_1008_0e34 != 0) {
        DAT_1008_0e9c = 0;
      }
      uVar5 = GETTICKCOUNT(0x10b8);
      DAT_1008_0e80 = (undefined2)((ulong)uVar5 >> 0x10);
      DAT_1008_0e7e = (undefined2)uVar5;
      iVar1 = CREATEWINDOW(0x10b8,0,0,param_5,0,0,0,0,0,0,0,0x8000,0x2d,0x1008,local_66,unaff_SS,
                           uVar7);
      DAT_1008_0ea0 = iVar1;
      if (iVar1 != 0) {
        while (iVar2 = GETMESSAGE(0x10b8,0,0,0,local_10a,unaff_SS,piVar8), iVar2 != 0) {
          piVar8 = unaff_SS;
          TRANSLATEMESSAGE(0x10b8,local_10a);
          DISPATCHMESSAGE(0x10b8,local_10a);
        }
        iVar2 = ISWINDOW(0x10b8,iVar1);
        if (iVar2 != 0) {
          DESTROYWINDOW(0x10b8,iVar1);
        }
        FUN_1000_3666();
        return local_106;
      }
    }
  }
LAB_1000_0196:
  FUN_1000_3666();
  return 0;
}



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



/* ==== FUN_1000_042a @ 1000:042a ==== 
 * signature: undefined2 __cdecl16near FUN_1000_042a(char * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:042a-1000:0475
 */

undefined2 __cdecl16near FUN_1000_042a(char *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_96 [146];
  int local_4;
  
  local_4 = GETMODULEHANDLE(unaff_CS,0x4f);
  if (local_4 == 0) {
    return 1;
  }
  GETMODULEFILENAME(0x10b8,0x91,local_96,unaff_SS);
  FUN_1000_0f8a((char *)CONCAT22(param_2,param_1),local_96,unaff_SS);
  LSTRCPY(0x10b8,0x58,0x1008,param_3);
  return 0;
}



/* ==== FUN_1000_0476 @ 1000:0476 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0476(void)
 * body: 1000:0476-1000:04c0
 */

undefined2 __cdecl16near FUN_1000_0476(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_94 [146];
  
  LSTRCPY(unaff_CS,DAT_1008_0e8a,DAT_1008_0e8c,local_94);
  FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
  LSTRCAT(0x10b8,0x65,0x1008,local_94);
  FUN_1000_3562(local_94,unaff_SS,1,0,DAT_1008_0e6e,0);
  return 1;
}



/* ==== FUN_1000_04c2 @ 1000:04c2 ==== 
 * signature: undefined __stdcall16far FUN_1000_04c2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:04c2-1000:04fb
 */

void __stdcall16far
FUN_1000_04c2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  FUN_1000_36c2(param_4,1);
  uVar1 = FUN_1000_36f6(param_4,1);
  LOADSTRING(unaff_CS,param_1,param_2,param_3,uVar1);
  return;
}



/* ==== FUN_1000_04fc @ 1000:04fc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_04fc(byte * param_1)
 * body: 1000:04fc-1000:065d
 */

undefined2 __stdcall16far FUN_1000_04fc(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined2 unaff_CS;
  byte *pbVar4;
  byte *pbVar5;
  
  bVar2 = true;
  DAT_1008_0e9e = 1;
  DAT_1008_0e92 = 0;
  DAT_1008_0e40 = 0;
  DAT_1008_0e36 = 0;
  LSTRCPY(unaff_CS,param_1,DAT_1008_0e82);
LAB_1000_0619:
  if (*param_1 == 0) {
    if (DAT_1008_0e92 == 0) {
      LSTRCAT();
      LSTRCAT(0x10b8,DAT_1008_0e30,DAT_1008_0e32,DAT_1008_0e82);
    }
    return 1;
  }
  if (((*param_1 == 0x2d) || (*param_1 == 0x2f)) && (bVar2)) {
    bVar2 = false;
    param_1 = (byte *)ANSINEXT();
    pbVar3 = (byte *)param_1;
    bVar1 = *param_1;
    if (bVar1 != 0x7a) goto code_r0x1000056b;
    goto LAB_1000_05be;
  }
  if (*param_1 == 0x20) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  goto LAB_1000_060e;
code_r0x1000056b:
  if (0x7a < bVar1) goto LAB_1000_0619;
  if (bVar1 == 0x20) {
    bVar2 = true;
    goto LAB_1000_0619;
  }
  if (bVar1 != 0x45) {
    if (bVar1 == 0x46) {
LAB_1000_0593:
      DAT_1008_0e92 = 1;
      pbVar4 = (byte *)ANSINEXT(0x10b8,pbVar3);
      pbVar5 = (byte *)CONCAT22(DAT_1008_0e32,DAT_1008_0e30);
      goto LAB_1000_05ae;
    }
    if (bVar1 != 0x53) {
      if (bVar1 == 0x5a) {
LAB_1000_05be:
        DAT_1008_0e9e = 0;
        ANSINEXT(0x10b8,pbVar3);
        goto LAB_1000_060e;
      }
      if (bVar1 == 0x65) goto LAB_1000_05dd;
      if (bVar1 == 0x66) goto LAB_1000_0593;
      if (bVar1 != 0x73) goto LAB_1000_0619;
    }
    DAT_1008_0e40 = 1;
LAB_1000_060e:
    param_1 = (byte *)ANSINEXT();
    goto LAB_1000_0619;
  }
LAB_1000_05dd:
  DAT_1008_0e36 = 1;
  pbVar4 = (byte *)ANSINEXT(0x10b8,pbVar3);
  pbVar5 = (byte *)CONCAT22(DAT_1008_0e90,DAT_1008_0e8e);
LAB_1000_05ae:
  param_1 = FUN_1000_0b94(pbVar4,pbVar5);
  goto LAB_1000_0619;
}



/* ==== FUN_1000_065e @ 1000:065e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_065e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:065e-1000:07fb
 */

undefined2 __stdcall16far
FUN_1000_065e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined1 local_2d4 [136];
  char local_24c [146];
  char local_1ba [436];
  uint local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if ((param_1 == 0) || (iVar1 = FUN_1000_0b22(param_4,param_5), iVar1 != 0)) {
    LSTRCPY(unaff_CS,param_4,param_5,local_1ba);
    FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_1ba));
    LSTRCAT(0x10b8,param_2,param_3,local_1ba);
    LSTRCAT(0x10b8,0x74,0x1008,local_1ba);
    LSTRCAT(0x10b8,DAT_1008_0e82,DAT_1008_0e84,local_1ba);
    if (DAT_1008_0e9e != 0) {
      LSTRCAT(0x10b8,0x76,0x1008,local_1ba);
    }
    if (DAT_1008_0e34 == 0) {
      uVar2 = 0x80;
    }
    else {
      uVar2 = 0x7b;
    }
    LSTRCAT(0x10b8,uVar2,0x1008,local_1ba);
    LSTRCAT();
    LSTRCAT(0x10b8,param_4,param_5,local_1ba);
    local_6 = WINEXEC(0x10b8,1,local_1ba);
    if (0x1f < local_6) {
      return 1;
    }
    FUN_1000_0dac(0x80e,0,0);
    if (param_1 != 0) {
      LSTRCPY();
      FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_24c));
      LSTRCAT(0x10b8,0x88,0x1008,local_24c);
      OPENFILE(0x10b8,0x200,local_2d4,unaff_SS,local_24c);
      LSTRCPY(0x10b8,param_4,param_5,local_24c);
      FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_24c));
      if (DAT_1008_0e36 == 0) {
        uVar2 = 0x95;
      }
      else {
        uVar2 = 0xa2;
      }
      LSTRCAT(0x10b8,uVar2,0x1008);
      OPENFILE(0x10b8,0x200,local_2d4,unaff_SS,local_24c);
    }
  }
  return 0;
}



/* ==== FUN_1000_07fc @ 1000:07fc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_07fc(byte * param_1, undefined2 param_2, uint param_3, undefined2 param_4)
 * body: 1000:07fc-1000:0907
 */

undefined2 __stdcall16far
FUN_1000_07fc(byte *param_1,undefined2 param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_12e [146];
  undefined1 local_9c [146];
  long local_a;
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  LSTRCPY(unaff_CS,0xaf,0x1008,local_9c);
  local_a = FUN_1000_10e2(local_9c,unaff_SS,local_12e,unaff_SS);
  if (local_a != 0) {
    LSTRCPY(0x10b8,local_a,param_1);
    iVar1 = FUN_1000_09e6((byte *)CONCAT22(param_2,param_1),param_3,param_4);
    if (iVar1 != 0) {
      iVar1 = FUN_1000_0974(param_1,param_2);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  local_6 = GETWINDOWSDIRECTORY(0x10b8,0x91,param_1);
  if (0 < local_6) {
    iVar1 = FUN_1000_09e6((byte *)CONCAT22(param_2,param_1),param_3,param_4);
    if (iVar1 != 0) {
      iVar1 = FUN_1000_0974(param_1,param_2);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  LSTRCPY(0x10b8,0xb4,0x1008,param_1);
  local_6 = FUN_1000_0908(3,param_3,param_4,(byte *)CONCAT22(param_2,param_1));
  if (local_6 < 0) {
    local_6 = FUN_1000_0908(4,param_3,param_4,(byte *)CONCAT22(param_2,param_1));
  }
  if (-1 < local_6) {
    return 1;
  }
  FUN_1000_0dac(0x80f,0,0);
  return 0;
}



/* ==== FUN_1000_0908 @ 1000:0908 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0908(int param_1, uint param_2, undefined2 param_3, byte * param_4)
 * body: 1000:0908-1000:0973
 */

undefined2 __cdecl16near FUN_1000_0908(int param_1,uint param_2,undefined2 param_3,byte *param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined2 uVar3;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  pbVar2 = (byte *)param_4;
  *param_4 = 0;
  pbVar2[1] = 0x3a;
  pbVar2[2] = 0x5c;
  pbVar2[3] = 0;
  local_4 = 0;
  do {
    if (0x19 < local_4) {
      return 0xffff;
    }
    iVar1 = FUN_1000_0a48();
    if (iVar1 == param_1) {
      *param_4 = (char)local_4 + 0x61;
      iVar1 = FUN_1000_09e6(param_4,param_2,param_3);
      if (iVar1 != 0) {
        iVar1 = FUN_1000_0974(pbVar2,uVar3);
        if (iVar1 != 0) {
          return 0;
        }
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}



/* ==== FUN_1000_0974 @ 1000:0974 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0974(undefined2 param_1, undefined2 param_2)
 * body: 1000:0974-1000:09e5
 */

undefined2 __cdecl16near FUN_1000_0974(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined4 uVar2;
  undefined1 local_11c [136];
  char local_94 [146];
  
  LSTRCPY(unaff_CS,param_1,param_2,local_94);
  FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
  uVar3 = unaff_SS;
  LSTRCAT(0x10b8,0xb5,0x1008,local_94);
  uVar2 = CONCAT22(uVar3,unaff_SS);
  iVar1 = OPENFILE(0x10b8,0x1002,local_11c,unaff_SS,local_94);
  if (iVar1 < 0) {
    return 0;
  }
  _LCLOSE(0x10b8,iVar1,uVar2);
  OPENFILE(0x10b8,0x200,local_11c,unaff_SS,local_94);
  return 1;
}



/* ==== FUN_1000_09e6 @ 1000:09e6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_09e6(byte * param_1, uint param_2, undefined2 param_3)
 * body: 1000:09e6-1000:0a47
 */

/* WARNING: Removing unreachable block (ram,0x10000a3e) */

undefined2 __cdecl16near FUN_1000_09e6(byte *param_1,uint param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  undefined2 local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  uVar1 = *param_1 - 0x40;
  if (0x1a < uVar1) {
    uVar1 = *param_1 - 0x60;
  }
  if ((((uVar1 != 0) && (uVar1 < 0x1b)) && (iVar2 = FUN_1000_5100(uVar1,&local_a), iVar2 == 0)) &&
     (uVar3 = FUN_1000_513e((uint)((ulong)local_8 * (ulong)local_6),
                            (int)((ulong)local_8 * (ulong)local_6 >> 0x10),local_4,0),
     CONCAT22(param_3,param_2) < uVar3)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_0a48 @ 1000:0a48 ==== 
 * signature: undefined __cdecl16near FUN_1000_0a48(void)
 * body: 1000:0a48-1000:0a54
 */

void __cdecl16near FUN_1000_0a48(void)

{
  GETDRIVETYPE();
  return;
}



/* ==== FUN_1000_0a56 @ 1000:0a56 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0a56(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:0a56-1000:0b21
 */

undefined2 __cdecl16near
FUN_1000_0a56(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int local_12a;
  undefined1 local_126 [136];
  byte local_9e [10];
  char local_94 [146];
  
  LSTRCPY(unaff_CS,param_1,param_2,local_94);
  FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
  LSTRCAT(0x10b8,param_4,param_5,local_94);
  iVar1 = OPENFILE(0x10b8,0x1042,local_126,unaff_SS,local_94);
  if (-1 < iVar1) {
    FUN_1000_04c2(10,local_9e,unaff_SS,param_3);
    uVar3 = thunk_FUN_1000_5a38(local_9e);
    local_12a = 0;
    while( true ) {
      if ((int)uVar3 <= local_12a) {
        _LCLOSE(0x10b8,iVar1);
        return 1;
      }
      iVar2 = FUN_1000_0e74(iVar1,iVar1 >> 0xf,local_12a + param_3);
      if (iVar2 == 0) break;
      local_12a = local_12a + 1;
    }
    _LCLOSE(0x10b8,iVar1);
    OPENFILE(0x10b8,0x200,local_126,unaff_SS,local_94);
  }
  return 0;
}



/* ==== FUN_1000_0b22 @ 1000:0b22 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0b22(undefined2 param_1, int param_2)
 * body: 1000:0b22-1000:0b92
 */

undefined2 __cdecl16near FUN_1000_0b22(undefined2 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_94 [146];
  
  iVar2 = param_2;
  iVar1 = FUN_1000_0a56(param_1,param_2,600,0xc2,0x1008);
  if (iVar1 == 0) {
    uVar3 = 0x810;
  }
  else {
    if (DAT_1008_0e36 == 0) {
      uVar3 = 0xcf;
    }
    else {
      uVar3 = 0xdc;
    }
    LSTRCPY(unaff_CS,uVar3,0x1008,local_94);
    iVar2 = FUN_1000_0a56(param_1,param_2,500,local_94,unaff_SS);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = 0x811;
    uVar3 = 0;
  }
  FUN_1000_0dac(iVar2,uVar3,0);
  return 0;
}



/* ==== FUN_1000_0b94 @ 1000:0b94 ==== 
 * signature: byte * __stdcall16far FUN_1000_0b94(byte * param_1, byte * param_2)
 * body: 1000:0b94-1000:0d2a
 */

byte * __stdcall16far FUN_1000_0b94(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  undefined2 unaff_CS;
  undefined1 *puVar3;
  byte local_6;
  
  uVar1 = (ulong)param_1 >> 0x10;
  pbVar2 = (byte *)param_1;
  local_6 = *param_1;
  if ((local_6 == 0x22) || (local_6 == 0x27)) {
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_1 = (byte *)ANSINEXT(unaff_CS,pbVar2);
    unaff_CS = 0x10b8;
    param_2 = (byte *)ANSINEXT(0x10b8,(byte *)param_2);
  }
  else {
    local_6 = 0x20;
  }
  while ((*param_1 != 0 && ((uint)*param_1 != (int)(char)local_6))) {
    *param_2 = *param_1;
    ((byte *)param_2)[1] = ((byte *)param_1)[1];
    param_1 = (byte *)ANSINEXT(unaff_CS,(byte *)param_1);
    unaff_CS = 0x10b8;
    param_2 = (byte *)ANSINEXT(0x10b8,(byte *)param_2);
    *param_2 = 0;
  }
  if (((local_6 == 0x22) && (*param_1 == 0x22)) || ((local_6 == 0x27 && (*param_1 == 0x27)))) {
    *param_2 = *param_1;
    ((byte *)param_2)[1] = ((byte *)param_1)[1];
    param_1 = (byte *)ANSINEXT(unaff_CS,(byte *)param_1);
    puVar3 = (undefined1 *)ANSINEXT(0x10b8,(byte *)param_2);
    *puVar3 = 0;
  }
  else if (((local_6 == 0x22) && (*param_1 == 0)) || ((local_6 == 0x27 && (*param_1 == 0)))) {
    FUN_1000_0dac(0x812,pbVar2,(int)uVar1);
  }
  return param_1;
}



/* ==== FUN_1000_0d2c @ 1000:0d2c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_0d2c(undefined2 param_1, undefined2 param_2)
 * body: 1000:0d2c-1000:0dab
 */

undefined2 __stdcall16far FUN_1000_0d2c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_11e [146];
  undefined1 local_8c [136];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  iVar1 = OPENFILE(unaff_CS,0x4000,local_8c,unaff_SS,param_1);
  if (iVar1 < 0) {
    if (DAT_1008_0e92 == 0) {
      FUN_1000_0f8a((char *)CONCAT22(unaff_SS,local_11e),param_1,param_2);
      FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_11e));
      LSTRCAT(0x10b8,0xe9,0x1008,local_11e);
      iVar1 = OPENFILE(0x10b8,0x4000,local_8c,unaff_SS,local_11e);
      if (0 < iVar1) goto LAB_1000_0da0;
    }
    uVar2 = 0;
  }
  else {
LAB_1000_0da0:
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1000_0dac @ 1000:0dac ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0dac(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:0dac-1000:0e72
 */

undefined2 __cdecl16near FUN_1000_0dac(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_304 [146];
  undefined1 local_272 [244];
  undefined1 local_17e [300];
  undefined1 local_52 [80];
  
  FUN_1000_04c2(0x50,local_52,unaff_SS,2000);
  FUN_1000_04c2(0xf4,local_272,unaff_SS,param_1);
  LSTRCPY(unaff_CS,local_272,unaff_SS,local_17e);
  if (param_1 == 0x80d) {
    LSTRCPY(0x10b8,param_2,param_3,local_304);
    if (DAT_1008_0e92 == 0) {
      LSTRCAT(0x10b8,0xf5,0x1008,local_304);
      LSTRCAT(0x10b8,0xf7,0x1008,local_304);
    }
  }
  else {
    if ((param_1 + -0x80d < 1) || (SBORROW2(param_1 + -0x80d,1))) {
      return 0;
    }
    if (param_1 == 0x811 || param_1 + -0x80e < 3) goto LAB_1000_0e54;
    if (param_1 != 0x812) {
      return 0;
    }
  }
  _WSPRINTF(0x10b8,local_17e);
LAB_1000_0e54:
  DAT_1008_0e68 = 1;
  MESSAGEBOX(0x10b8,0x10,local_52,unaff_SS,local_17e,unaff_SS);
  return 1;
}



/* ==== FUN_1000_0e74 @ 1000:0e74 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0e74(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0e74-1000:0f01
 */

undefined2 __cdecl16near FUN_1000_0e74(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 local_e;
  undefined2 local_a [2];
  uint *local_6;
  
  local_6 = FUN_1000_111a(0xfa0a,0,0);
  if (local_6 != (uint *)0x0) {
    iVar1 = FUN_1000_12b4(param_3,param_3 >> 0xf,3000,0,DAT_1008_0e6e,local_6);
    if (iVar1 != 0) {
      uVar2 = FUN_1000_1272((undefined2 *)CONCAT22(unaff_SS,local_a),local_6);
      _LLSEEK(unaff_CS,2,0,0);
      local_e = (undefined2)uVar2;
      _LWRITE(0x10b8,local_a[0],local_e,(int)((ulong)uVar2 >> 0x10));
      FUN_1000_13f8(local_6);
      return 1;
    }
    FUN_1000_13f8(local_6);
  }
  return 0;
}



/* ==== FUN_1000_0f02 @ 1000:0f02 ==== 
 * signature: undefined __stdcall16far FUN_1000_0f02(char * param_1)
 * body: 1000:0f02-1000:0f6a
 */

void __stdcall16far FUN_1000_0f02(char *param_1)

{
  undefined2 unaff_CS;
  undefined1 *puVar1;
  undefined4 local_8;
  
  local_8 = (char *)0x0;
  while( true ) {
    if (*param_1 == '\0') break;
    local_8 = param_1;
    param_1 = (char *)ANSINEXT(unaff_CS,(char *)param_1);
    unaff_CS = 0x10b8;
  }
  if ((local_8._2_2_ != 0 || (char *)local_8 != (char *)0x0) && (*local_8 != '\\')) {
    *param_1 = '\\';
    puVar1 = (undefined1 *)ANSINEXT(unaff_CS,(char *)param_1);
    *puVar1 = 0;
  }
  return;
}



/* ==== FUN_1000_0f6c @ 1000:0f6c ==== 
 * signature: undefined __stdcall16far FUN_1000_0f6c(undefined2 param_1, char * param_2, undefined2 param_3)
 * body: 1000:0f6c-1000:0f89
 */

void __stdcall16far FUN_1000_0f6c(undefined2 param_1,char *param_2,undefined2 param_3)

{
  FUN_1000_0f02((char *)CONCAT22(param_3,param_2));
  return;
}



/* ==== FUN_1000_0f8a @ 1000:0f8a ==== 
 * signature: undefined __stdcall16far FUN_1000_0f8a(char * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:0f8a-1000:1062
 */

void __stdcall16far FUN_1000_0f8a(char *param_1,undefined2 param_2,undefined2 param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  bool bVar6;
  undefined2 unaff_CS;
  char *local_10;
  char *local_c;
  
  LSTRCPY(unaff_CS,param_2,param_3,(char *)param_1);
  pcVar4 = (char *)0x0;
  bVar5 = false;
  bVar6 = false;
  pcVar1 = param_1;
  pcVar3 = (char *)0x0;
  while( true ) {
    local_c = (char *)pcVar4;
    local_10 = (char *)pcVar3;
    if (*pcVar1 == '\0') break;
    if (*pcVar1 == '\\') {
      bVar5 = true;
      bVar6 = false;
      pcVar2 = pcVar3;
      pcVar4 = pcVar1;
    }
    else {
      pcVar2 = pcVar1;
      if ((*pcVar1 != ':') && (pcVar2 = pcVar3, bVar5)) {
        bVar6 = true;
        bVar5 = false;
      }
    }
    pcVar1 = (char *)ANSINEXT(0x10b8,(char *)pcVar1);
    pcVar3 = pcVar2;
  }
  if ((pcVar4 != (char *)0x0) || (pcVar3 != (char *)0x0)) {
    if ((!bVar6) && (local_c = local_10, pcVar4 != (char *)0x0)) {
      return;
    }
    param_1 = (char *)ANSINEXT(0x10b8,local_c);
  }
  *param_1 = '\0';
  return;
}



/* ==== FUN_1000_1064 @ 1000:1064 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_1064(void)
 * body: 1000:1064-1000:10e0
 */

/* WARNING: Removing unreachable block (ram,0x100010d0) */

undefined2 __cdecl16far FUN_1000_1064(void)

{
  ulong uVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  byte local_96 [146];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (DAT_1008_0e34 != 0) {
    FUN_1000_04c2(0x91,local_96,unaff_SS,0x7d1);
    lVar2 = thunk_FUN_1000_5a38(local_96);
    if (((int)((ulong)lVar2 >> 0x10) != 0) || (30000 < (uint)lVar2)) {
      lVar2 = 30000;
    }
    do {
      uVar1 = GETTICKCOUNT(unaff_CS);
      unaff_CS = 0x10b8;
    } while (uVar1 < (ulong)(lVar2 + CONCAT22(DAT_1008_0e80,DAT_1008_0e7e)));
    DAT_1008_0e9c = 1;
  }
  return 1;
}



/* ==== FUN_1000_10e2 @ 1000:10e2 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_10e2(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:10e2-1000:1119
 */

undefined4 __cdecl16near
FUN_1000_10e2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  LSTRCPY(unaff_CS,param_1,param_2,0xd32);
  DAT_1008_0dc4 = FUN_1000_5034((char *)0xd32);
  if (DAT_1008_0dc4 == 0) {
    return 0;
  }
  LSTRCPY(0x10b8,DAT_1008_0dc4,0x1008,param_3);
  return CONCAT22(param_4,param_3);
}



/* ==== FUN_1000_111a @ 1000:111a ==== 
 * signature: uint * __stdcall16far FUN_1000_111a(uint param_1, uint param_2, uint param_3)
 * body: 1000:111a-1000:1270
 */

uint * __stdcall16far FUN_1000_111a(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int *local_16;
  uint local_14;
  
  if ((param_2 == 0) && (param_1 < 0x4000)) {
    param_1 = 0x4000;
    param_2 = 0;
  }
  uVar2 = FUN_1000_2ec0();
  if (uVar2 != 0xffff) {
    puVar4 = (uint *)FUN_1000_2e02(0x29,uVar2);
    iVar3 = (int)((ulong)puVar4 >> 0x10);
    puVar1 = (uint *)puVar4;
    if (puVar4 == (uint *)0x0) {
      FUN_1000_2ed6();
      return (uint *)0x0;
    }
    piVar5 = FUN_1000_2e02(param_1 + 1,uVar2);
    if (piVar5 == (int *)0x0) {
      FUN_1000_2e84((uint)puVar1,iVar3);
      FUN_1000_2ed6();
      return (uint *)0x0;
    }
    piVar6 = FUN_1000_2e02(0x3124,uVar2);
    local_14 = (uint)((ulong)piVar5 >> 0x10);
    local_16 = (int *)piVar5;
    if (piVar6 != (int *)0x0) {
      puVar1[9] = uVar2;
      puVar1[5] = (uint)local_16;
      puVar1[6] = local_14;
      puVar1[8] = 0;
      puVar1[7] = 0;
      puVar1[4] = 0;
      puVar1[3] = 0;
      *puVar4 = param_1;
      puVar1[1] = param_2;
      puVar1[2] = param_3;
      puVar1[0xd] = 0;
      puVar1[0xc] = 0;
      puVar1[0xf] = 0;
      puVar1[0xe] = 0;
      puVar1[0x11] = 0;
      puVar1[0x10] = 0;
      puVar1[0x12] = 0;
      puVar1[10] = (uint)(int *)piVar6;
      puVar1[0xb] = (uint)((ulong)piVar6 >> 0x10);
      puVar1[0x13] = 0;
      return puVar4;
    }
    FUN_1000_2e84((uint)puVar1,iVar3);
    FUN_1000_2e84((uint)local_16,local_14);
    FUN_1000_2ed6();
  }
  return (uint *)0x0;
}



/* ==== FUN_1000_1272 @ 1000:1272 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1272(undefined2 * param_1, undefined4 param_2)
 * body: 1000:1272-1000:12b3
 */

undefined4 __stdcall16far FUN_1000_1272(undefined2 *param_1,long param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined2 *)((int)param_2 + 0x10);
    *param_1 = *(undefined2 *)((int)param_2 + 0xe);
    ((undefined2 *)param_1)[1] = uVar1;
    uVar1 = *(undefined2 *)((int)param_2 + 10);
    uVar2 = *(undefined2 *)((int)param_2 + 0xc);
  }
  return CONCAT22(uVar2,uVar1);
}



/* ==== FUN_1000_12b4 @ 1000:12b4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_12b4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined4 param_6)
 * body: 1000:12b4-1000:13c0
 */

undefined2 __stdcall16far
FUN_1000_12b4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,long param_6)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  if (param_6 != 0) {
    *(undefined2 *)((int)param_6 + 0x18) = param_3;
    *(undefined2 *)((int)param_6 + 0x1a) = param_4;
    *(undefined2 *)((int)param_6 + 0x1c) = param_1;
    *(undefined2 *)((int)param_6 + 0x1e) = param_2;
    uVar4 = param_5;
    iVar1 = FINDRESOURCE(unaff_CS,param_3,param_4,param_1,0);
    if ((iVar1 != 0) && (iVar1 = LOADRESOURCE(0x10b8,iVar1), iVar1 != 0)) {
      lVar2 = LOCKRESOURCE(0x10b8,iVar1,param_5,uVar4);
      if (lVar2 != 0) {
        *(int *)((int)param_6 + 0x24) = iVar1;
        *(undefined2 *)((int)param_6 + 0x20) = (int)lVar2;
        *(undefined2 *)((int)param_6 + 0x22) = (int)((ulong)lVar2 >> 0x10);
        DAT_1008_0e5a = 0;
        DAT_1008_0e58 = 0;
        DAT_1008_0e7a = 0;
        DAT_1008_0e78 = 0;
        uVar3 = GLOBALSIZE(0x10b8,*(undefined2 *)((int)param_6 + 0x24));
        DAT_1008_0e48 = (undefined2)((ulong)uVar3 >> 0x10);
        DAT_1008_0e46 = (undefined2)uVar3;
        DAT_1008_0e50 = param_6;
        *(undefined2 *)((int)param_6 + 0x26) = 0;
        iVar1 = FUN_1000_71e1();
        uVar4 = DAT_1008_0e5a;
        DAT_1008_0e50._2_2_ = 0;
        DAT_1008_0e50._0_2_ = 0;
        if ((iVar1 == 0) && (*(int *)((int)param_6 + 0x26) == 0)) {
          *(undefined2 *)((int)param_6 + 0xe) = DAT_1008_0e58;
          *(undefined2 *)((int)param_6 + 0x10) = uVar4;
          return 1;
        }
      }
    }
  }
  return 0;
}



/* ==== FUN_1000_13c4 @ 1000:13c4 ==== 
 * signature: bool __stdcall16far FUN_1000_13c4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1000:13c4-1000:13f6
 */

bool __stdcall16far
FUN_1000_13c4(undefined2 param_1,undefined2 param_2,undefined2 param_3,long param_4)

{
  if (param_4 != 0) {
    *(undefined2 *)((int)param_4 + 6) = param_1;
    *(undefined2 *)((int)param_4 + 8) = param_2;
  }
  return param_4 != 0;
}



/* ==== FUN_1000_13f8 @ 1000:13f8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_13f8(undefined4 param_1)
 * body: 1000:13f8-1000:1481
 */

undefined2 __stdcall16far FUN_1000_13f8(long param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)((uint)param_1 + 0x22) != 0 || *(int *)((uint)param_1 + 0x20) != 0) {
      uVar1 = *(undefined2 *)((uint)param_1 + 0x24);
      GLOBALUNLOCK();
      FREERESOURCE(0x10b8,*(undefined2 *)((uint)param_1 + 0x24),uVar1);
    }
    FUN_1000_2e84(*(uint *)((uint)param_1 + 10),*(int *)((uint)param_1 + 0xc));
    FUN_1000_2e84(*(uint *)((uint)param_1 + 0x14),*(int *)((uint)param_1 + 0x16));
    FUN_1000_2e84((uint)param_1,param_1._2_2_);
    FUN_1000_2ed6();
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_1482 @ 1000:1482 ==== 
 * signature: uint __stdcall16far FUN_1000_1482(uint * param_1, undefined4 param_2)
 * body: 1000:1482-1000:14fd
 */

uint __stdcall16far FUN_1000_1482(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  bool bVar4;
  int local_6;
  
  uVar2 = DAT_1008_0e5a + (uint)CARRY2(DAT_1008_0e58,*param_1);
  uVar3 = (undefined2)((ulong)DAT_1008_0e50 >> 0x10);
  uVar1 = ((uint *)DAT_1008_0e50)[1];
  if ((uVar2 < uVar1) || ((uVar2 <= uVar1 && (DAT_1008_0e58 + *param_1 < *DAT_1008_0e50)))) {
    local_6 = 0;
    while( true ) {
      if ((int)*param_1 <= local_6) break;
      *(undefined1 *)((int)*(undefined4 *)((uint *)DAT_1008_0e50 + 5) + DAT_1008_0e58) =
           *(undefined1 *)((int)param_2 + local_6);
      bVar4 = 0xfffe < DAT_1008_0e58;
      DAT_1008_0e58 = DAT_1008_0e58 + 1;
      DAT_1008_0e5a = DAT_1008_0e5a + (uint)bVar4;
      local_6 = local_6 + 1;
    }
    uVar1 = *param_1;
  }
  else {
    ((uint *)DAT_1008_0e50)[0x13] = 1;
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000_14fe @ 1000:14fe ==== 
 * signature: uint __stdcall16far FUN_1000_14fe(uint * param_1, undefined4 param_2)
 * body: 1000:14fe-1000:1585
 */

uint __stdcall16far FUN_1000_14fe(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  uint local_8;
  int local_6;
  
  if (*(int *)((int)DAT_1008_0e50 + 0x26) == 0) {
    local_6 = 0;
    local_8 = 0;
    for (; (DAT_1008_0e7a <= DAT_1008_0e48 &&
           ((DAT_1008_0e48 != DAT_1008_0e7a || (DAT_1008_0e78 < DAT_1008_0e46))));
        DAT_1008_0e78 = DAT_1008_0e78 + 1) {
      iVar2 = (int)*param_1 >> 0xf;
      if (iVar2 < local_6) {
        return local_8;
      }
      if ((iVar2 <= local_6) && (*param_1 <= local_8)) {
        return local_8;
      }
      uVar1 = *(undefined4 *)((int)DAT_1008_0e50 + 0x20);
      *(undefined1 *)(local_8 + (int)param_2) = *(undefined1 *)((int)uVar1 + DAT_1008_0e78);
      DAT_1008_0e7a = DAT_1008_0e7a + (0xfffe < DAT_1008_0e78);
      bVar3 = 0xfffe < local_8;
      local_8 = local_8 + 1;
      local_6 = local_6 + (uint)bVar3;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ==== FUN_1000_1586 @ 1000:1586 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1586(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:1586-1000:16d6
 */

undefined2 __stdcall16far FUN_1000_1586(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar2;
  undefined4 uVar3;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  DAT_1008_0e6c = 0;
  DAT_1008_0e72 = 0;
  piVar2 = FUN_1000_2e02(0x93,1);
  DAT_1008_0e44 = (undefined2)((ulong)piVar2 >> 0x10);
  DAT_1008_0e42 = (int *)piVar2;
  DAT_1008_0e86 = FUN_1000_2e02(0x91,1);
  *(undefined1 *)DAT_1008_0e86 = 0;
  LSTRCPY(unaff_CS,param_1,param_2,DAT_1008_0e42);
  iVar1 = FUN_1000_265a((int *)CONCAT22(unaff_SS,&local_e),(undefined2 *)CONCAT22(unaff_SS,&local_a)
                        ,(int *)CONCAT22(unaff_SS,&local_c));
  if (iVar1 == 0) {
    uVar3 = MAKEPROCINSTANCE(0x10b8,param_3,0x1754);
    DAT_1008_0e56 = (undefined2)((ulong)uVar3 >> 0x10);
    DAT_1008_0e54 = (undefined2)uVar3;
    local_6 = CREATEDIALOGPARAM(0x10b8,2,0,uVar3,0,0x1d4d,0);
    if ((((DAT_1008_0e72 == 0) &&
         (local_6 = CREATEDIALOGPARAM(0x10b8,3,0,DAT_1008_0e54,DAT_1008_0e56,0,0x1d4d,0),
         DAT_1008_0e72 == 0)) &&
        ((DAT_1008_0e6a = LOADBITMAP(0x10b8,0x1d4c,0), DAT_1008_0e6a == 0 ||
         (local_6 = CREATEDIALOGPARAM(0x10b8,3,0,DAT_1008_0e54,DAT_1008_0e56,0,0x1d4d,0),
         DAT_1008_0e72 == 0)))) &&
       (local_6 = CREATEDIALOGPARAM(0x10b8,1,0,DAT_1008_0e54,DAT_1008_0e56,0,0x1d4c,0),
       DAT_1008_0e72 == 0)) {
      local_6 = 0;
    }
    else {
      UPDATEWINDOW(0x10b8,local_6);
    }
  }
  else {
    local_6 = FUN_1000_26f8(local_e,local_a,local_8,local_c);
  }
  return local_6;
}



/* ==== FUN_1000_16d8 @ 1000:16d8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_16d8(undefined2 param_1)
 * body: 1000:16d8-1000:1752
 */

undefined2 __cdecl16near FUN_1000_16d8(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = param_1;
  GETWINDOWRECT(unaff_CS,&local_e,unaff_SS);
  iVar1 = GETSYSTEMMETRICS(0x10b8,0,uVar3);
  local_4 = ((iVar1 - local_a) + local_e) / 2;
  iVar1 = GETSYSTEMMETRICS(0x10b8,1);
  local_6 = ((iVar1 - local_8) + local_c) / 2;
  uVar3 = param_1;
  MOVEWINDOW(0x10b8,0,local_8 - local_c,local_a - local_e,local_6,local_4);
  uVar2 = GETDLGITEM(0x10b8,1);
  iVar1 = ISWINDOW(0x10b8,uVar2,param_1,uVar3);
  if (iVar1 != 0) {
    SETFOCUS(0x10b8,uVar2);
  }
  return 1;
}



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



/* ==== FUN_1000_1994 @ 1000:1994 ==== 
 * signature: undefined __cdecl16near FUN_1000_1994(undefined2 param_1, undefined2 * param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:1994-1000:1a13
 */

void __cdecl16near
FUN_1000_1994(undefined2 param_1,undefined2 *param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_12 [2];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_4;
  
  if (param_3 == 2) {
    FUN_1000_2114(param_1,param_2,param_5,param_6);
    return;
  }
  if (param_3 != 3) {
    return;
  }
  uVar3 = *param_2;
  local_4 = CREATECOMPATIBLEDC();
  GETOBJECT(0x10b8,local_12,unaff_SS,0xe);
  uVar2 = local_4;
  SELECTOBJECT();
  uVar1 = *param_2;
  BITBLT(0x10b8,0x20,0xcc,0,0,local_4,local_e,local_10,0,0);
  DELETEDC(0x10b8,local_4,uVar1,uVar2,param_4,uVar3);
  return;
}



/* ==== FUN_1000_1a14 @ 1000:1a14 ==== 
 * signature: undefined __cdecl16near FUN_1000_1a14(void)
 * body: 1000:1a14-1000:1b81
 */

void __cdecl16near FUN_1000_1a14(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar4;
  int *local_132;
  undefined2 local_130;
  char *local_12a;
  char local_126 [146];
  char local_94 [146];
  
  if (*DAT_1008_0e86 == '\0') {
    LSTRCPY(unaff_CS,DAT_1008_0e42,DAT_1008_0e44,local_94);
    FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
    LSTRCAT(0x10b8,0x91e,0x1008,local_94);
  }
  else {
    LSTRCPY(unaff_CS,(char *)DAT_1008_0e86,(int)((ulong)DAT_1008_0e86 >> 0x10),local_94);
  }
  DAT_1008_0e7c = 0;
  piVar4 = FUN_1000_32ca(0);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)FUN_1000_5018(local_94,(byte *)0x928);
  if (piVar1 == (int *)0x0) {
    LSTRCPY();
    FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
    LSTRCAT(0x10b8,0x92a,0x1008,local_94);
    piVar1 = (int *)FUN_1000_5018(local_94,(byte *)0x936);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  while (pcVar3 = FUN_1000_508e(local_126,0x91,piVar1), pcVar3 != (char *)0x0) {
    _local_12a = (char *)CONCAT22(unaff_SS,local_126);
    while (*_local_12a != '\0') {
      if ((*_local_12a == '\n') || (*_local_12a == '\r')) {
        *_local_12a = '\0';
      }
      _local_12a = (char *)ANSINEXT(0x10b8,local_12a);
    }
    iVar2 = LSTRCMP();
    if (iVar2 == 0) {
      LSTRCPY(0x10b8,0x939,0x1008,local_126);
    }
    FUN_1000_3064((char *)CONCAT22(unaff_SS,local_126),piVar4);
  }
  FUN_1000_4f0e(piVar1);
  local_130 = (undefined2)((ulong)piVar4 >> 0x10);
  local_132 = (int *)piVar4;
  FUN_1000_1b84(local_132,local_130);
  return;
}



/* ==== FUN_1000_1b84 @ 1000:1b84 ==== 
 * signature: int * __cdecl16near FUN_1000_1b84(undefined2 param_1, undefined2 param_2)
 * body: 1000:1b84-1000:1c1d
 */

int * __cdecl16near FUN_1000_1b84(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  
  DAT_1008_0e6c = FUN_1000_2ec0();
  piVar2 = FUN_1000_32ca(-1);
  pcVar3 = (char *)FUN_1000_2eec(CONCAT22(param_2,param_1));
  while( true ) {
    if (pcVar3 == (char *)0x0) {
      FUN_1000_3342(CONCAT22(param_2,param_1));
      return piVar2;
    }
    piVar4 = FUN_1000_2e02(0xa7,DAT_1008_0e6c);
    iVar1 = (int)((ulong)piVar4 >> 0x10);
    if (piVar4 == (int *)0x0) break;
    ((int *)piVar4)[0x4f] = 1;
    FUN_1000_1c1e(piVar4,(char *)pcVar3,(char *)((ulong)pcVar3 >> 0x10));
    FUN_1000_31c4((int)(int *)piVar4,iVar1,piVar2);
    pcVar3 = (char *)FUN_1000_2fb4(CONCAT22(param_2,param_1));
  }
  return (int *)0x0;
}



/* ==== FUN_1000_1c1e @ 1000:1c1e ==== 
 * signature: undefined __cdecl16near FUN_1000_1c1e(undefined4 param_1, char * param_2, char * param_3)
 * body: 1000:1c1e-1000:1d68
 */

void __cdecl16near FUN_1000_1c1e(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint local_68;
  char local_66 [100];
  
  local_68 = 0;
  LSTRCPY();
  LSTRCPY(0x10b8,0x93c,0x1008,(int)param_1 + 100);
  *(undefined2 *)((int)param_1 + 0xa0) = 0xffff;
  pcVar2 = param_2;
  pcVar4 = param_3;
  iVar1 = FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
  if (iVar1 == 0) {
    if (local_66[0] == 0x23) {
      FUN_1000_1d6a(param_1,(uint)param_2,(int)param_3);
      return;
    }
    if (local_66[0] == 0x3c) {
      iVar1 = FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
      LSTRCPY(0x10b8,local_66,unaff_SS,(int)param_1 + 100);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
      if (local_66[0] != 0x2c) {
        return;
      }
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
      uVar3 = thunk_FUN_1000_5a38((byte *)local_66);
      *(undefined2 *)((int)param_1 + 0xa0) = (int)uVar3;
      if (iVar1 != 0) {
        return;
      }
      FUN_1000_1f52((uint)param_2,(int)param_3,(uint *)local_66,unaff_SS,&local_68);
      if (local_66[0] != 0x3e) {
        return;
      }
      pcVar2 = param_2 + local_68;
      pcVar5 = (char *)CONCAT22((int)param_1,
                                param_3 + (uint)CARRY2(local_68,(uint)param_2) +
                                          ((int)local_68 >> 0xf));
    }
    else {
      pcVar5 = (char *)CONCAT22(param_3,param_2);
    }
  }
  else {
    pcVar2 = local_66;
    pcVar5 = (char *)CONCAT22(unaff_SS,pcVar4);
  }
  LSTRCPY(0x10b8,pcVar2,pcVar5);
  return;
}



/* ==== FUN_1000_1d6a @ 1000:1d6a ==== 
 * signature: undefined __cdecl16near FUN_1000_1d6a(undefined4 param_1, uint param_2, int param_3)
 * body: 1000:1d6a-1000:1e90
 */

void __cdecl16near FUN_1000_1d6a(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar4;
  uint local_68;
  uint local_66 [50];
  
  local_68 = 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x9e) = 4;
  *(undefined2 *)(iVar2 + 0x9a) = 0xffff;
  *(undefined2 *)(iVar2 + 0x9c) = 0xff;
  *(undefined2 *)(iVar2 + 0x98) = 0;
  *(undefined2 *)(iVar2 + 0x96) = 0;
  FUN_1000_1f52(param_2,param_3,local_66,unaff_SS,&local_68);
  FUN_1000_1f52(param_2,param_3,local_66,unaff_SS,&local_68);
  iVar1 = LSTRCMPI(unaff_CS,0x93d,0x1008,local_66);
  if (iVar1 == 0) {
    FUN_1000_1f52(param_2,param_3,local_66,unaff_SS,&local_68);
    uVar4 = FUN_1000_1e92(param_2,param_3,&local_68,0xffff,0xff);
    *(undefined2 *)(iVar2 + 0x9a) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0x9c) = (int)(uVar4 >> 0x10);
    *(undefined2 *)(iVar2 + 0x9e) = 2;
    return;
  }
  iVar1 = LSTRCMPI(0x10b8,0x948,0x1008,local_66);
  if (iVar1 == 0) {
    FUN_1000_1f52(param_2,param_3,local_66,unaff_SS,&local_68);
    uVar4 = FUN_1000_1e92(param_2,param_3,&local_68,0,0);
    *(undefined2 *)(iVar2 + 0x96) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0x98) = (int)(uVar4 >> 0x10);
    *(undefined2 *)(iVar2 + 0x9e) = 3;
    return;
  }
  iVar1 = LSTRCMPI(0x10b8,0x94d,0x1008,local_66);
  if (iVar1 == 0) {
    DAT_1008_0e7c = 1;
    *(undefined2 *)(iVar2 + 0x9e) = 5;
  }
  return;
}



/* ==== FUN_1000_1e92 @ 1000:1e92 ==== 
 * signature: ulong __cdecl16near FUN_1000_1e92(uint param_1, int param_2, uint * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:1e92-1000:1f51
 */

ulong __cdecl16near
FUN_1000_1e92(uint param_1,int param_2,uint *param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_6c;
  undefined1 local_6a;
  uint local_68 [50];
  int local_4;
  
  local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
  if (local_4 == 0) {
    uVar1 = thunk_FUN_1000_5a38((byte *)local_68);
    local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
    if (local_4 == 0) {
      local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
      if (local_4 == 0) {
        uVar2 = thunk_FUN_1000_5a38((byte *)local_68);
        local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
        if (local_4 == 0) {
          local_4 = FUN_1000_1f52(param_1,param_2,local_68,unaff_SS,param_3);
          uVar3 = thunk_FUN_1000_5a38((byte *)local_68);
          local_6a = (undefined1)uVar1;
          local_6c = (undefined1)uVar2;
          return (ulong)CONCAT12((char)uVar3,CONCAT11(local_6c,local_6a));
        }
      }
    }
  }
  return CONCAT22(param_5,param_4);
}



/* ==== FUN_1000_1f52 @ 1000:1f52 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1f52(uint param_1, int param_2, uint * param_3, undefined2 param_4, uint * param_5)
 * body: 1000:1f52-1000:2082
 */

undefined2 __cdecl16near
FUN_1000_1f52(uint param_1,int param_2,uint *param_3,undefined2 param_4,uint *param_5)

{
  bool bVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar1 = false;
  uVar2 = *param_5;
  local_8 = (uint *)CONCAT22(((int)uVar2 >> 0xf) + param_2 + (uint)CARRY2(uVar2,param_1),
                             (uint *)(uVar2 + param_1));
  local_c = (uint *)CONCAT22(param_4,param_3);
  while( true ) {
    uVar2 = *local_8 & 0xff;
    if ((((uVar2 == 0) || (uVar2 == 0x3e)) || (uVar2 == 0x3c)) ||
       (((uVar2 == 0x3d || (uVar2 == 0x23)) || (uVar2 == 0x2c)))) break;
    *local_c = *local_8;
    *(char *)((int)(uint *)local_c + 1) = *(char *)((int)(uint *)local_8 + 1);
    local_8 = (uint *)ANSINEXT(unaff_CS,(uint *)local_8);
    unaff_CS = 0x10b8;
    local_c = (uint *)ANSINEXT(0x10b8,(uint *)local_c);
    bVar1 = true;
  }
  *local_c = 0;
  *param_5 = (int)(uint *)local_8 - param_1;
  if ((char)*local_8 == '\0') {
    return 1;
  }
  if (!bVar1) {
    *local_c = *local_8;
    *(char *)((int)(uint *)local_c + 1) = *(char *)((int)(uint *)local_8 + 1);
    local_c = (uint *)ANSINEXT(unaff_CS,(uint *)local_c);
    uVar2 = ANSINEXT(0x10b8,(uint *)local_8);
    local_8 = (uint *)(ulong)uVar2;
    *local_c = 0;
  }
  *param_5 = (int)(uint *)local_8 - param_1;
  return 0;
}



/* ==== FUN_1000_2084 @ 1000:2084 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_2084(int * param_1)
 * body: 1000:2084-1000:2112
 */

undefined2 __cdecl16near FUN_1000_2084(int *param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_94 [146];
  
  LSTRCPY(unaff_CS,DAT_1008_0e42,DAT_1008_0e44,local_94);
  FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
  LSTRCAT(0x10b8,0x954,0x1008,local_94);
  iVar1 = FUN_1000_2840(0,local_94,unaff_SS);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    LSTRCPY(0x10b8,DAT_1008_0e42,DAT_1008_0e44,local_94);
    FUN_1000_0f02((char *)CONCAT22(unaff_SS,local_94));
    LSTRCAT(0x10b8,0x95e,0x1008,local_94);
    iVar1 = FUN_1000_2840(0,local_94,unaff_SS);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_1000_2114 @ 1000:2114 ==== 
 * signature: undefined __cdecl16near FUN_1000_2114(undefined2 param_1, undefined2 * param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:2114-1000:2331
 */

void __cdecl16near
FUN_1000_2114(undefined2 param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  int local_1a;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int iStack_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  local_4 = *param_2;
  local_a = SAVEDC();
  local_1a = FUN_1000_23d0(local_4,0x96a,0x1008,0x1e);
  SELECTOBJECT(0x10b8,local_1a);
  uVar5 = FUN_1000_2eec(CONCAT22(param_4,param_3));
  while( true ) {
    iStack_e = (int)((ulong)uVar5 >> 0x10);
    local_10 = (int)uVar5;
    if ((iStack_e == 0 && local_10 == 0) || (*(int *)(local_10 + 0x9e) == 1)) break;
    uVar5 = FUN_1000_2fb4(CONCAT22(param_4,param_3));
  }
  if (iStack_e != 0 || local_10 != 0) {
    local_6 = *(int *)(local_10 + 0xa4) / 2;
    GETCLIENTRECT(0x10b8,local_18,unaff_SS);
    puVar9 = local_18;
    uVar8 = DAT_1008_0e9a;
    uVar1 = CREATESOLIDBRUSH(0x10b8,DAT_1008_0e98);
    FILLRECT(0x10b8,uVar1,uVar8,puVar9);
    DELETEOBJECT(0x10b8,uVar1);
    SETBKCOLOR();
    uVar1 = local_4;
    SETTEXTCOLOR(0x10b8,DAT_1008_0e3c,DAT_1008_0e3e);
    uVar8 = local_4;
    SETBKMODE(0x10b8,1);
    while (iStack_e != 0 || local_10 != 0) {
      if (*(int *)(local_10 + 0x9e) == 1) {
        if (*(int *)(local_10 + 0xa0) != -1) {
          uVar4 = local_4;
          iVar2 = FUN_1000_23d0(local_4,local_10 + 100,iStack_e,*(undefined2 *)(local_10 + 0xa0));
          SELECTOBJECT(0x10b8,iVar2);
          DELETEOBJECT(0x10b8,local_1a,uVar4,uVar8);
          local_1a = iVar2;
        }
        local_8 = (local_14 - *(int *)(local_10 + 0xa2)) / 2;
        if (DAT_1008_0e7c != 0) {
          local_c = SAVEDC(0x10b8,local_4,uVar8,uVar1);
          SETTEXTCOLOR(0x10b8,0,0);
          iVar3 = local_6 + 1;
          iVar2 = iStack_e;
          iVar6 = local_10;
          iVar7 = iStack_e;
          uVar4 = LSTRLEN(0x10b8,local_10);
          TEXTOUT(0x10b8,uVar4,iVar2,iVar6,iVar7,iVar3);
          SETTEXTCOLOR(0x10b8,0xffff,0xff);
          iVar3 = local_6 + -1;
          iVar2 = iStack_e;
          iVar6 = local_10;
          iVar7 = iStack_e;
          uVar4 = LSTRLEN(0x10b8,local_10);
          TEXTOUT(0x10b8,uVar4,iVar2,iVar6,iVar7,iVar3);
          RESTOREDC(0x10b8,local_c);
        }
        iVar2 = iStack_e;
        iVar6 = local_10;
        iVar7 = iStack_e;
        iVar3 = local_6;
        uVar4 = LSTRLEN(0x10b8,local_10);
        TEXTOUT(0x10b8,uVar4,iVar2,iVar6,iVar7,iVar3);
        iVar2 = *(int *)(local_10 + 0xa4);
        local_6 = local_6 + ((int)(iVar2 + (iVar2 >> 0xf & 7U)) >> 3) + iVar2;
      }
      uVar5 = FUN_1000_2fb4(CONCAT22(param_4,param_3));
      local_10 = (int)uVar5;
      iStack_e = (int)((ulong)uVar5 >> 0x10);
    }
    RESTOREDC(0x10b8,local_a);
    if (local_1a != 0) {
      DELETEOBJECT(0x10b8,local_1a);
    }
  }
  return;
}



/* ==== FUN_1000_2332 @ 1000:2332 ==== 
 * signature: undefined __cdecl16near FUN_1000_2332(undefined2 param_1, int param_2, undefined2 param_3, undefined2 param_4, int * param_5)
 * body: 1000:2332-1000:23ce
 */

void __cdecl16near
FUN_1000_2332(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,int *param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 local_18 [2];
  int local_16;
  int local_14;
  int local_a;
  int local_8;
  undefined2 local_6;
  uint local_4;
  
  if (param_2 == 2) {
    FUN_1000_2432(param_1,param_3,param_4,param_5);
    return;
  }
  if (param_2 != 3) {
    return;
  }
  uVar3 = param_1;
  uVar2 = GETWINDOWLONG(unaff_CS,0xfff0);
  local_6 = (undefined2)uVar2;
  local_4 = (uint)((ulong)uVar2 >> 0x10) ^ 0x40;
  SETWINDOWLONG(0x10b8,local_6,local_4,0xfff0);
  GETOBJECT(0x10b8,local_18,unaff_SS,0xe);
  iVar1 = GETSYSTEMMETRICS(0x10b8,0,param_3,param_1,uVar3);
  local_8 = (iVar1 - local_16) / 2;
  iVar1 = GETSYSTEMMETRICS(0x10b8,1);
  local_a = (iVar1 - local_14) / 2;
  MOVEWINDOW(0x10b8,0,local_14,local_16,local_a,local_8);
  *param_5 = local_16;
  param_5[1] = local_14;
  return;
}



/* ==== FUN_1000_23d0 @ 1000:23d0 ==== 
 * signature: int __cdecl16near FUN_1000_23d0(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:23d0-1000:2431
 */

int __cdecl16near
FUN_1000_23d0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24 [32];
  int local_4;
  
  local_36 = param_4;
  local_34 = 0;
  local_32 = 0;
  local_30 = 0;
  local_2e = 700;
  local_2c = 0;
  local_2b = 0;
  local_2a = 0;
  local_29 = 0;
  local_28 = 0;
  local_27 = 0;
  local_26 = 0;
  local_25 = 0x20;
  LSTRCPY(unaff_CS,param_2,param_3,local_24);
  local_4 = CREATEFONTINDIRECT(0x10b8,&local_36);
  if (local_4 != 0) {
    SELECTOBJECT(0x10b8,local_4);
  }
  return local_4;
}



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



/* ==== FUN_1000_25fa @ 1000:25fa ==== 
 * signature: int __cdecl16near FUN_1000_25fa(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, undefined2 param_6, int param_7)
 * body: 1000:25fa-1000:2634
 */

int __cdecl16near
FUN_1000_25fa(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  if (((param_3 == 4) && (param_7 == 6)) && (param_4 != 0)) {
    uVar2 = param_5;
    SETTEXTCOLOR(unaff_CS,0,0);
    uVar1 = GETSYSCOLOR(0x10b8,0xf,param_5,uVar2);
    SETBKCOLOR(0x10b8,uVar1);
    return param_4;
  }
  return 0;
}



/* ==== FUN_1000_2636 @ 1000:2636 ==== 
 * signature: undefined __stdcall16far FUN_1000_2636(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:2636-1000:2659
 */

void __stdcall16far FUN_1000_2636(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  GETTEXTEXTENT(unaff_CS,param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000_265a @ 1000:265a ==== 
 * signature: undefined2 __cdecl16near FUN_1000_265a(int * param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1000:265a-1000:26f7
 */

undefined2 __cdecl16near FUN_1000_265a(int *param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  byte local_52 [20];
  undefined1 local_3e [60];
  
  iVar2 = FUN_1000_37c4();
  if (iVar2 != 0) {
    iVar2 = FUN_1000_3abe(CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
    *param_1 = iVar2;
    if (iVar2 == 9) {
      return 1;
    }
    iVar2 = FUN_1000_39d0((undefined2 *)0x0,local_3e,unaff_SS,5);
    if (((iVar2 != 0) && (*param_1 != 8)) &&
       (iVar2 = FUN_1000_39d0((undefined2 *)0x0,local_52,unaff_SS,5), iVar2 != 0)) {
      uVar3 = thunk_FUN_1000_5a38(local_52);
      *param_3 = (int)uVar3;
      uVar1 = DAT_1008_0e3a;
      *param_2 = DAT_1008_0e38;
      ((undefined2 *)param_2)[1] = uVar1;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000_26f8 @ 1000:26f8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_26f8(int param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:26f8-1000:283e
 */

undefined2 __cdecl16near
FUN_1000_26f8(int param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  int local_1bc;
  undefined1 local_1ba [136];
  undefined2 local_132;
  undefined2 local_130;
  undefined2 local_12e;
  undefined2 local_12c;
  undefined1 local_12a [292];
  int local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_132 = DAT_1008_0e6e;
  local_130 = 0;
  local_1bc = 0x1d4d;
  uVar2 = unaff_CS;
  if (param_1 == 2) {
    local_12e = 1;
    local_12c = 0;
    local_132 = param_2;
    local_130 = param_3;
    local_1bc = param_4;
  }
  else if (param_1 == 4) {
    local_12e = 3;
    local_12c = 0;
    uVar2 = 0x10b8;
    DAT_1008_0e6a = LOADBITMAP(unaff_CS,param_4,param_4 >> 0xf);
    if (DAT_1008_0e6a == 0) {
      return 0;
    }
  }
  else {
    if (param_1 != 5) {
      return 0;
    }
    local_12e = 2;
    local_12c = 0;
    FUN_1000_3788((undefined1 *)CONCAT22(unaff_SS,local_12a));
    iVar1 = FUN_1000_3ca4((char *)DAT_1008_0e86,DAT_1008_0e86._2_2_,param_4,0x3e9,1,local_12a,
                          unaff_SS);
    if (iVar1 == 0) {
      return 0;
    }
    local_6 = 1;
  }
  uVar5 = 0x1000;
  uVar3 = MAKEPROCINSTANCE(uVar2,DAT_1008_0e6e,0x1754);
  DAT_1008_0e56 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1008_0e54 = (undefined2)uVar3;
  uVar4 = CONCAT22(uVar5,local_132);
  local_4 = CREATEDIALOGPARAM(0x10b8,local_12e,local_12c,uVar3,0,local_1bc,local_1bc >> 0xf);
  if (DAT_1008_0e72 == 0) {
    if (local_6 != 0) {
      OPENFILE(0x10b8,0x200,local_1ba,unaff_SS,(char *)DAT_1008_0e86);
    }
    return 0;
  }
  UPDATEWINDOW(0x10b8,local_4,uVar4);
  if (local_6 != 0) {
    OPENFILE(0x10b8,0x200,local_1ba,unaff_SS,(char *)DAT_1008_0e86);
  }
  return local_4;
}



/* ==== FUN_1000_2840 @ 1000:2840 ==== 
 * signature: undefined __stdcall16far FUN_1000_2840(undefined2 param_1, char * param_2, undefined2 param_3)
 * body: 1000:2840-1000:285d
 */

void __stdcall16far FUN_1000_2840(undefined2 param_1,char *param_2,undefined2 param_3)

{
  FUN_1000_285e((char *)CONCAT22(param_3,param_2));
  return;
}



/* ==== FUN_1000_285e @ 1000:285e ==== 
 * signature: int __stdcall16far FUN_1000_285e(char * param_1)
 * body: 1000:285e-1000:28d1
 */

int __stdcall16far FUN_1000_285e(char *param_1)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_8e [136];
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (local_6 = OPENFILE(unaff_CS,0x20,local_8e,unaff_SS,(char *)param_1), local_6 != -1)) {
    iVar1 = FUN_1000_28d2();
    if (iVar1 != 0) {
      iVar1 = FUN_1000_294c(iVar1);
      _LCLOSE(0x10b8,local_6,param_1._2_2_);
      return iVar1;
    }
    _LCLOSE(0x10b8,local_6,param_1._2_2_);
  }
  return 0;
}



/* ==== FUN_1000_28d2 @ 1000:28d2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_28d2(void)
 * body: 1000:28d2-1000:294b
 */

undefined2 __stdcall16far FUN_1000_28d2(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1e;
  int local_1c;
  int local_12 [7];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  _LLSEEK(unaff_CS,0,0,0);
  _LREAD(0x10b8,0xe,local_12,unaff_SS);
  if (local_12[0] == 0x4142) {
    return 3;
  }
  if (local_12[0] == 0x4d42) {
    _LREAD(0x10b8,0xc,&local_1e,unaff_SS);
    if ((local_1e == 0xc) && (local_1c == 0)) {
      return 2;
    }
    if ((local_1e == 0x28) && (local_1c == 0)) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000_294c @ 1000:294c ==== 
 * signature: int __stdcall16far FUN_1000_294c(int param_1)
 * body: 1000:294c-1000:2a5b
 */

int __stdcall16far FUN_1000_294c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar4;
  undefined4 uVar3;
  undefined2 uVar5;
  undefined2 uVar6;
  uint local_14;
  uint local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6 [3];
  
  local_6[2] = unaff_BP + 1;
  local_6[1] = 0x1008;
  if (param_1 == 1) {
    iVar2 = FUN_1000_2a5c((uint *)CONCAT22(unaff_SS,&local_14),(uint *)CONCAT22(unaff_SS,&local_12),
                          (undefined2 *)CONCAT22(unaff_SS,&local_c),
                          (undefined2 *)CONCAT22(unaff_SS,&local_10),
                          (int *)CONCAT22(unaff_SS,local_6),(int *)CONCAT22(unaff_SS,&local_8));
  }
  else {
    if (param_1 != 3) {
      return 0;
    }
    iVar2 = FUN_1000_2bd0((uint *)CONCAT22(unaff_SS,&local_14),(uint *)CONCAT22(unaff_SS,&local_12),
                          (undefined2 *)CONCAT22(unaff_SS,&local_c),
                          (undefined2 *)CONCAT22(unaff_SS,&local_10),
                          (int *)CONCAT22(unaff_SS,local_6),(int *)CONCAT22(unaff_SS,&local_8));
  }
  if (iVar2 != 0) {
    uVar6 = 0x1008;
    uVar1 = CREATEDC(unaff_CS,0,0,0,0,0,0,0x97c);
    uVar5 = uVar1;
    uVar6 = CREATECOMPATIBLEDC(0x10b8,uVar1,uVar6);
    uVar3 = CONCAT22(uVar5,uVar1);
    iVar2 = CREATEDIBITMAP(0x10b8,0,local_10,local_e,local_c,local_a,4,0,local_10,local_e);
    DELETEDC(0x10b8,uVar1,uVar3);
    uVar3 = CONCAT22(uVar1,uVar6);
    DELETEDC();
    if (iVar2 != 0) {
      iVar4 = local_8;
      GLOBALUNLOCK(0x10b8,local_8,uVar3);
      uVar3 = CONCAT22(iVar4,local_6[0]);
      GLOBALUNLOCK();
      GLOBALFREE(0x10b8,local_8,uVar3);
      GLOBALFREE();
      if (iVar2 != 0) {
        SETBITMAPDIMENSION(0x10b8,local_14,local_12);
        return iVar2;
      }
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000_2a5c @ 1000:2a5c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2a5c(uint * param_1, uint * param_2, undefined2 * param_3, undefined2 * param_4, int * param_5, int * param_6)
 * body: 1000:2a5c-1000:2bce
 */

undefined2 __stdcall16far
FUN_1000_2a5c(uint *param_1,uint *param_2,undefined2 *param_3,undefined2 *param_4,int *param_5,
             int *param_6)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined1 local_3a [4];
  uint local_36;
  int local_34;
  uint local_32;
  int local_30;
  uint local_2e;
  uint local_2c;
  undefined1 local_12 [14];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  _LLSEEK(unaff_CS,0,0,0);
  _LREAD(0x10b8,0xe,local_12,unaff_SS);
  _LREAD(0x10b8,0x28,local_3a,unaff_SS);
  uVar2 = ((1 << ((byte)local_2c & 0x1f)) + -1) * 4;
  iVar3 = uVar2 + 0x2c;
  iVar9 = 0;
  uVar10 = local_32;
  FUN_1000_513e(local_2e,0,local_36,local_34);
  uVar5 = FUN_1000_517c();
  lVar6 = FUN_1000_513e((uint)uVar5,(int)((ulong)uVar5 >> 0x10),local_2c,iVar9);
  lVar6 = FUN_1000_513e((uint)lVar6,(int)((ulong)lVar6 >> 0x10),uVar10,local_30);
  iVar9 = GLOBALALLOC(0x10b8,lVar6);
  if (iVar9 != 0) {
    uVar11 = 0x1000;
    iVar4 = GLOBALALLOC(0x10b8,iVar3,0xffd3 < uVar2);
    if (iVar4 != 0) {
      uVar5 = GLOBALLOCK(0x10b8,iVar4,uVar11);
      uVar7 = GLOBALLOCK(0x10b8,iVar9);
      uVar1 = (ulong)uVar7 >> 0x10;
      uVar11 = (undefined2)uVar7;
      _LLSEEK(0x10b8,0,0,0);
      _LREAD(0x10b8,0xe,local_12,unaff_SS);
      _LREAD(0x10b8,iVar3,uVar5);
      uVar8 = FUN_1000_517c();
      FUN_1000_2d5a((uint)uVar8,(uint)((ulong)uVar8 >> 0x10),(int)uVar7,(int)((ulong)uVar7 >> 0x10))
      ;
      *param_4 = (int)uVar5;
      ((undefined2 *)param_4)[1] = (int)((ulong)uVar5 >> 0x10);
      *param_3 = uVar11;
      ((undefined2 *)param_3)[1] = (int)uVar1;
      *param_6 = iVar4;
      *param_5 = iVar9;
      *param_2 = local_36;
      *param_1 = local_32;
      return 1;
    }
    GLOBALFREE(0x10b8,iVar9);
  }
  return 0;
}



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



/* ==== FUN_1000_2d5a @ 1000:2d5a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2d5a(uint param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 1000:2d5a-1000:2e01
 */

undefined2 __stdcall16far FUN_1000_2d5a(uint param_1,uint param_2,int param_3,undefined2 param_4)

{
  byte bVar2;
  int iVar1;
  uint uVar3;
  undefined2 unaff_CS;
  uint local_8;
  uint local_6;
  
  local_6 = 0;
  local_8 = 0;
  while( true ) {
    bVar2 = (byte)(local_8 >> 8);
    uVar3 = local_6 + (0xfb < bVar2);
    if ((param_2 < uVar3) || ((param_2 <= uVar3 && (param_1 <= (uint)(byte)(bVar2 + 4) << 8))))
    break;
    iVar1 = FUN_1000_5170();
    _LREAD(unaff_CS,0x1000,iVar1 + param_3,param_4);
    local_8 = (uint)(byte)(bVar2 + 4) << 8;
    local_6 = local_6 + (0xfb < bVar2);
    unaff_CS = 0x10b8;
  }
  if ((local_8 != param_1) || (local_6 != param_2)) {
    iVar1 = FUN_1000_5170();
    _LREAD(unaff_CS,(param_1 - local_8) * 4,iVar1 + param_3,param_4);
  }
  return 1;
}



/* ==== FUN_1000_2e02 @ 1000:2e02 ==== 
 * signature: int * __stdcall16far FUN_1000_2e02(uint param_1, int param_2)
 * body: 1000:2e02-1000:2e82
 */

int * __stdcall16far FUN_1000_2e02(uint param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  int *piVar3;
  undefined2 uVar4;
  
  if ((param_2 == 0x7ffe) || (param_2 == 0x7ffd)) {
    uVar2 = FUN_1000_5170();
    iVar1 = (int)((ulong)uVar2 >> 0x10);
    param_1 = (uint)uVar2;
  }
  else {
    iVar1 = 0;
  }
  uVar4 = 0x42;
  iVar1 = GLOBALALLOC(unaff_CS,param_1 + 4,iVar1 + (uint)(0xfffb < param_1));
  if (iVar1 != 0) {
    piVar3 = (int *)GLOBALLOCK(0x10b8,iVar1,uVar4);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar1;
      ((int *)piVar3)[1] = 0;
      return piVar3 + 2;
    }
  }
  return (int *)0x0;
}



/* ==== FUN_1000_2e84 @ 1000:2e84 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2e84(uint param_1, int param_2)
 * body: 1000:2e84-1000:2ebe
 */

undefined2 __stdcall16far FUN_1000_2e84(uint param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = *(undefined2 *)(param_1 - 4);
  uVar2 = uVar1;
  GLOBALUNLOCK();
  GLOBALFREE(0x10b8,uVar1,uVar2);
  return 1;
}



/* ==== FUN_1000_2ec0 @ 1000:2ec0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2ec0(void)
 * body: 1000:2ec0-1000:2ed5
 */

undefined2 __stdcall16far FUN_1000_2ec0(void)

{
  return 1;
}



/* ==== FUN_1000_2ed6 @ 1000:2ed6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2ed6(void)
 * body: 1000:2ed6-1000:2eeb
 */

undefined2 __stdcall16far FUN_1000_2ed6(void)

{
  return 1;
}



/* ==== FUN_1000_2eec @ 1000:2eec ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2eec(undefined4 param_1)
 * body: 1000:2eec-1000:2f33
 */

undefined4 __stdcall16far FUN_1000_2eec(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 != 0) {
    uVar2 = *(undefined2 *)((int)param_1 + 6);
    *(undefined2 *)((int)param_1 + 0xc) = *(undefined2 *)((int)param_1 + 4);
    *(undefined2 *)((int)param_1 + 0xe) = uVar2;
    if (*(int *)((int)param_1 + 6) != 0 || *(int *)((int)param_1 + 4) != 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 4);
      uVar2 = *puVar1;
      uVar3 = ((undefined2 *)puVar1)[1];
      goto LAB_1000_2f2b;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_2f2b:
  return CONCAT22(uVar3,uVar2);
}



/* ==== FUN_1000_2f34 @ 1000:2f34 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2f34(undefined4 param_1)
 * body: 1000:2f34-1000:2f7b
 */

undefined4 __stdcall16far FUN_1000_2f34(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 != 0) {
    uVar2 = *(undefined2 *)((int)param_1 + 10);
    *(undefined2 *)((int)param_1 + 0xc) = *(undefined2 *)((int)param_1 + 8);
    *(undefined2 *)((int)param_1 + 0xe) = uVar2;
    if (*(int *)((int)param_1 + 10) != 0 || *(int *)((int)param_1 + 8) != 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 8);
      uVar2 = *puVar1;
      uVar3 = ((undefined2 *)puVar1)[1];
      goto LAB_1000_2f73;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_2f73:
  return CONCAT22(uVar3,uVar2);
}



/* ==== FUN_1000_2f7c @ 1000:2f7c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2f7c(undefined4 param_1)
 * body: 1000:2f7c-1000:2fb3
 */

undefined4 __stdcall16far FUN_1000_2f7c(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 != 0) {
    if (*(int *)((int)param_1 + 0xe) != 0 || *(int *)((int)param_1 + 0xc) != 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0xc);
      uVar2 = *puVar1;
      uVar3 = ((undefined2 *)puVar1)[1];
      goto LAB_1000_2fab;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_2fab:
  return CONCAT22(uVar3,uVar2);
}



/* ==== FUN_1000_2fb4 @ 1000:2fb4 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2fb4(undefined4 param_1)
 * body: 1000:2fb4-1000:300a
 */

undefined4 __stdcall16far FUN_1000_2fb4(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    if (*(int *)((int)param_1 + 0xe) != 0 || *(int *)((int)param_1 + 0xc) != 0) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0xc) >> 0x10);
      iVar4 = (int)*(undefined4 *)((int)param_1 + 0xc);
      if (*(int *)(iVar4 + 6) != 0 || *(int *)(iVar4 + 4) != 0) {
        puVar1 = (undefined2 *)*(undefined4 *)(iVar4 + 4);
        uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
        *(undefined2 *)((int)param_1 + 0xc) = (undefined2 *)puVar1;
        *(undefined2 *)((int)param_1 + 0xe) = uVar3;
        uVar2 = *puVar1;
        uVar3 = ((undefined2 *)puVar1)[1];
        goto LAB_1000_3001;
      }
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_3001:
  return CONCAT22(uVar3,uVar2);
}



/* ==== FUN_1000_300c @ 1000:300c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_300c(undefined4 param_1)
 * body: 1000:300c-1000:3062
 */

undefined4 __stdcall16far FUN_1000_300c(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    if (*(int *)((int)param_1 + 0xe) != 0 || *(int *)((int)param_1 + 0xc) != 0) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0xc) >> 0x10);
      iVar4 = (int)*(undefined4 *)((int)param_1 + 0xc);
      if (*(int *)(iVar4 + 10) != 0 || *(int *)(iVar4 + 8) != 0) {
        puVar1 = (undefined2 *)*(undefined4 *)(iVar4 + 8);
        uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
        *(undefined2 *)((int)param_1 + 0xc) = (undefined2 *)puVar1;
        *(undefined2 *)((int)param_1 + 0xe) = uVar3;
        uVar2 = *puVar1;
        uVar3 = ((undefined2 *)puVar1)[1];
        goto LAB_1000_3059;
      }
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_3059:
  return CONCAT22(uVar3,uVar2);
}



/* ==== FUN_1000_3064 @ 1000:3064 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3064(undefined4 param_1, int * param_2)
 * body: 1000:3064-1000:31c2
 */

undefined2 __stdcall16far FUN_1000_3064(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  int *piVar6;
  int *piVar7;
  int local_c;
  
  if ((param_2 != (int *)0x0) && (-1 < ((int *)param_2)[1])) {
    if (((int *)param_2)[1] == 0) {
      iVar2 = LSTRLEN(unaff_CS,(int)param_1);
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = ((int *)param_2)[1];
    }
    piVar6 = FUN_1000_2e02(iVar2 + 1,((int *)param_2)[8]);
    iVar3 = (int)((ulong)piVar6 >> 0x10);
    if (piVar6 != (int *)0x0) {
      for (local_c = 0; local_c < iVar2; local_c = local_c + 1) {
        *(undefined1 *)((int)(int *)piVar6 + local_c) = *(undefined1 *)((int)param_1 + local_c);
      }
      piVar7 = FUN_1000_2e02(0xc,((int *)param_2)[8]);
      iVar2 = (int)((ulong)piVar7 >> 0x10);
      piVar1 = (int *)piVar7;
      if (piVar7 != (int *)0x0) {
        *piVar7 = (int)(int *)piVar6;
        piVar1[1] = iVar3;
        piVar1[5] = 0;
        piVar1[4] = 0;
        piVar1[3] = 0;
        piVar1[2] = 0;
        *param_2 = *param_2 + 1;
        if (((int *)param_2)[7] == 0 && ((int *)param_2)[6] == 0) {
          ((int *)param_2)[2] = (int)piVar1;
          ((int *)param_2)[3] = iVar2;
          ((int *)param_2)[4] = (int)piVar1;
          ((int *)param_2)[5] = iVar2;
        }
        else {
          iVar3 = ((int *)param_2)[7];
          piVar1[4] = ((int *)param_2)[6];
          piVar1[5] = iVar3;
          uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 6) >> 0x10);
          iVar4 = (int)*(undefined4 *)((int *)param_2 + 6);
          iVar3 = *(int *)(iVar4 + 4);
          iVar4 = *(int *)(iVar4 + 6);
          piVar1[2] = iVar3;
          piVar1[3] = iVar4;
          piVar6 = param_2;
          if (iVar4 != 0 || iVar3 != 0) {
            piVar6 = *(int **)(piVar1 + 2);
          }
          uVar5 = (undefined2)((ulong)piVar6 >> 0x10);
          ((int *)piVar6)[4] = (int)piVar1;
          ((int *)piVar6)[5] = iVar2;
          uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 6) >> 0x10);
          iVar3 = (int)*(undefined4 *)((int *)param_2 + 6);
          *(int *)(iVar3 + 4) = (int)piVar1;
          *(int *)(iVar3 + 6) = iVar2;
        }
        ((int *)param_2)[6] = (int)piVar1;
        ((int *)param_2)[7] = iVar2;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_1000_31c4 @ 1000:31c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_31c4(int param_1, int param_2, int * param_3)
 * body: 1000:31c4-1000:32c8
 */

undefined2 __stdcall16far FUN_1000_31c4(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  
  if (param_3 != (int *)0x0) {
    piVar6 = FUN_1000_2e02(0xc,((int *)param_3)[8]);
    iVar2 = (int)((ulong)piVar6 >> 0x10);
    piVar1 = (int *)piVar6;
    if (piVar6 != (int *)0x0) {
      *piVar6 = param_1;
      piVar1[1] = param_2;
      piVar1[5] = 0;
      piVar1[4] = 0;
      piVar1[3] = 0;
      piVar1[2] = 0;
      *param_3 = *param_3 + 1;
      if (((int *)param_3)[7] == 0 && ((int *)param_3)[6] == 0) {
        ((int *)param_3)[2] = (int)piVar1;
        ((int *)param_3)[3] = iVar2;
        ((int *)param_3)[4] = (int)piVar1;
        ((int *)param_3)[5] = iVar2;
      }
      else {
        iVar3 = ((int *)param_3)[7];
        piVar1[4] = ((int *)param_3)[6];
        piVar1[5] = iVar3;
        uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_3 + 6) >> 0x10);
        iVar4 = (int)*(undefined4 *)((int *)param_3 + 6);
        iVar3 = *(int *)(iVar4 + 4);
        iVar4 = *(int *)(iVar4 + 6);
        piVar1[2] = iVar3;
        piVar1[3] = iVar4;
        piVar6 = param_3;
        if (iVar4 != 0 || iVar3 != 0) {
          piVar6 = *(int **)(piVar1 + 2);
        }
        uVar5 = (undefined2)((ulong)piVar6 >> 0x10);
        ((int *)piVar6)[4] = (int)piVar1;
        ((int *)piVar6)[5] = iVar2;
        uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_3 + 6) >> 0x10);
        iVar3 = (int)*(undefined4 *)((int *)param_3 + 6);
        *(int *)(iVar3 + 4) = (int)piVar1;
        *(int *)(iVar3 + 6) = iVar2;
      }
      ((int *)param_3)[6] = (int)piVar1;
      ((int *)param_3)[7] = iVar2;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000_32ca @ 1000:32ca ==== 
 * signature: int * __stdcall16far FUN_1000_32ca(int param_1)
 * body: 1000:32ca-1000:3341
 */

int * __stdcall16far FUN_1000_32ca(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  bool bVar3;
  int *piVar4;
  
  if (DAT_1008_0984 == 0) {
    FUN_1000_34f6();
  }
  piVar4 = FUN_1000_2e02(0x16,DAT_1008_0e4e);
  uVar2 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar1 = (int *)piVar4;
  if (piVar4 == (int *)0x0) {
    piVar1 = (int *)0x0;
    uVar2 = 0;
  }
  else {
    *piVar4 = 0;
    piVar1[8] = DAT_1008_0e4e;
    piVar1[1] = param_1;
    piVar1[3] = 0;
    piVar1[2] = 0;
    piVar1[5] = 0;
    piVar1[4] = 0;
    piVar1[7] = 0;
    piVar1[6] = 0;
    bVar3 = 0xfffe < DAT_1008_0986;
    DAT_1008_0986 = DAT_1008_0986 + 1;
    DAT_1008_0988 = DAT_1008_0988 + (uint)bVar3;
  }
  return (int *)CONCAT22(uVar2,piVar1);
}



/* ==== FUN_1000_3342 @ 1000:3342 ==== 
 * signature: undefined __stdcall16far FUN_1000_3342(undefined4 param_1)
 * body: 1000:3342-1000:33d5
 */

void __stdcall16far FUN_1000_3342(long param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  uint *local_8;
  uint local_6;
  
  if (param_1 != 0) {
    local_8 = (uint *)*(undefined2 *)((uint)param_1 + 4);
    local_6 = *(uint *)((uint)param_1 + 6);
    while (local_6 != 0 || local_8 != (uint *)0x0) {
      puVar1 = (uint *)local_8[2];
      uVar2 = local_8[3];
      FUN_1000_3510(param_1,*local_8,local_8[1]);
      FUN_1000_2e84((uint)local_8,local_6);
      local_8 = puVar1;
      local_6 = uVar2;
    }
    FUN_1000_2e84((uint)param_1,param_1._2_2_);
    bVar3 = 0xfffe < DAT_1008_098a;
    DAT_1008_098a = DAT_1008_098a + 1;
    DAT_1008_098c = DAT_1008_098c + (uint)bVar3;
  }
  return;
}



/* ==== FUN_1000_33d6 @ 1000:33d6 ==== 
 * signature: undefined __stdcall16far FUN_1000_33d6(int * param_1)
 * body: 1000:33d6-1000:34c7
 */

void __stdcall16far FUN_1000_33d6(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  
  if (((param_1 != (int *)0x0) && (-1 < ((int *)param_1)[1])) && (*param_1 != 0)) {
    *param_1 = *param_1 + -1;
    puVar1 = (uint *)((int *)param_1)[6];
    iVar2 = ((int *)param_1)[7];
    FUN_1000_3510(param_1,*puVar1,puVar1[1]);
    if (puVar1[3] == 0 && puVar1[2] == 0) {
      uVar3 = puVar1[5];
      ((int *)param_1)[4] = puVar1[4];
      ((int *)param_1)[5] = uVar3;
      uVar3 = puVar1[4];
      uVar4 = puVar1[5];
    }
    else {
      uVar3 = puVar1[5];
      uVar6 = (undefined2)((ulong)*(undefined4 *)(puVar1 + 2) >> 0x10);
      iVar5 = (int)*(undefined4 *)(puVar1 + 2);
      *(uint *)(iVar5 + 8) = puVar1[4];
      *(uint *)(iVar5 + 10) = uVar3;
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
    }
    ((int *)param_1)[6] = uVar3;
    ((int *)param_1)[7] = uVar4;
    if (puVar1[5] == 0 && puVar1[4] == 0) {
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
    }
    else {
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      param_1 = *(int **)(puVar1 + 4);
    }
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    ((int *)param_1)[2] = uVar3;
    ((int *)param_1)[3] = uVar4;
    FUN_1000_2e84((uint)puVar1,iVar2);
  }
  return;
}



/* ==== FUN_1000_34ca @ 1000:34ca ==== 
 * signature: undefined __stdcall16far FUN_1000_34ca(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:34ca-1000:34f5
 */

void __stdcall16far FUN_1000_34ca(undefined2 param_1,undefined2 param_2,long param_3)

{
  if (param_3 != 0) {
    *(undefined2 *)((int)param_3 + 0x12) = param_1;
    *(undefined2 *)((int)param_3 + 0x14) = param_2;
  }
  return;
}



/* ==== FUN_1000_34f6 @ 1000:34f6 ==== 
 * signature: undefined __cdecl16near FUN_1000_34f6(void)
 * body: 1000:34f6-1000:350e
 */

void __cdecl16near FUN_1000_34f6(void)

{
  DAT_1008_0e4e = FUN_1000_2ec0();
  DAT_1008_0984 = 1;
  return;
}



/* ==== FUN_1000_3510 @ 1000:3510 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_3510(undefined4 param_1, uint param_2, int param_3)
 * body: 1000:3510-1000:3561
 */

undefined2 __cdecl16near FUN_1000_3510(long param_1,uint param_2,int param_3)

{
  int local_6;
  undefined2 local_4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (-1 < *(int *)((int)param_1 + 2)) {
    local_4 = FUN_1000_2e84(param_2,param_3);
  }
  local_6 = *(int *)((int)param_1 + 0x14);
  if (local_6 != 0 || (code *)*(int *)((int)param_1 + 0x12) != (code *)0x0) {
    local_4 = (*(code *)*(int *)((int)param_1 + 0x12))();
  }
  return local_4;
}



/* ==== FUN_1000_3562 @ 1000:3562 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3562(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:3562-1000:3665
 */

undefined2 __stdcall16far
FUN_1000_3562(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined1 extraout_AH;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar5;
  undefined1 local_36 [50];
  undefined2 local_4;
  int iStack_2;
  
  piVar1 = (int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c);
  piVar5 = (int *)CONCAT22(DAT_1008_0990,DAT_1008_098e);
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  DAT_1008_0994 = param_5;
  DAT_1008_0996 = param_6;
  if (DAT_1008_0992 == 0) {
    DAT_1008_0e3a = 0;
    DAT_1008_0e38 = 0;
    if (DAT_1008_0990 == 0 && DAT_1008_098e == (int *)0x0) {
      piVar5 = FUN_1000_2e02(0x91,param_3);
    }
    DAT_1008_0990 = (int)((ulong)piVar5 >> 0x10);
    DAT_1008_098e = (int *)piVar5;
    bVar2 = FUN_1000_444a(param_1,param_2);
    piVar1 = (int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c);
    if (CONCAT11(extraout_AH,bVar2) != 0) {
      DAT_1008_0e38 = FUN_1000_44c2();
      piVar1 = (int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c);
      DAT_1008_0e3a = 0;
      if (DAT_1008_0e38 != 0) {
        piVar5 = FUN_1000_3872(0,0,8,0,param_1,param_2);
        DAT_1008_0e5e = (undefined2)((ulong)piVar5 >> 0x10);
        DAT_1008_0e5c = (int *)piVar5;
        piVar1 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          FUN_1000_37d8(local_36,unaff_SS);
          iVar4 = FUN_1000_3b66(local_36,unaff_SS,(int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
          if (iVar4 == 0) {
            FUN_1000_3c10(local_36,unaff_SS,(int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
            FUN_1000_3b66(local_36,unaff_SS,(int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
          }
          LSTRCPY(unaff_CS,param_1,param_2,DAT_1008_098e);
          piVar1 = (int *)CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c);
          uVar3 = 1;
          DAT_1008_0992 = 1;
          goto LAB_1000_365d;
        }
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
LAB_1000_365d:
  DAT_1008_0e5e = (undefined2)((ulong)piVar1 >> 0x10);
  DAT_1008_0e5c = (int *)piVar1;
  return uVar3;
}



/* ==== FUN_1000_3666 @ 1000:3666 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3666(void)
 * body: 1000:3666-1000:36c0
 */

undefined2 __stdcall16far FUN_1000_3666(void)

{
  undefined2 uVar1;
  
  if (DAT_1008_0992 == 0) {
    uVar1 = 0;
  }
  else {
    if (DAT_1008_0e5e != 0 || DAT_1008_0e5c != 0) {
      FUN_1000_39a2(CONCAT22(DAT_1008_0e5e,DAT_1008_0e5c));
    }
    FUN_1000_4406();
    DAT_1008_0990 = 0;
    DAT_1008_098e = 0;
    DAT_1008_0992 = 0;
    DAT_1008_0e3a = 0;
    DAT_1008_0e38 = 0;
    DAT_1008_0e5e = 0;
    DAT_1008_0e5c = 0;
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_36c2 @ 1000:36c2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_36c2(undefined2 param_1, undefined2 param_2)
 * body: 1000:36c2-1000:36f4
 */

undefined4 __stdcall16far FUN_1000_36c2(undefined2 param_1,undefined2 param_2)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  FUN_1000_37fe(DAT_1008_0994,0,param_2,param_1,(undefined2 *)CONCAT22(unaff_SS,&local_8));
  return CONCAT22(local_6,local_8);
}



/* ==== FUN_1000_36f6 @ 1000:36f6 ==== 
 * signature: undefined __stdcall16far FUN_1000_36f6(undefined2 param_1, undefined2 param_2)
 * body: 1000:36f6-1000:3722
 */

void __stdcall16far FUN_1000_36f6(undefined2 param_1,undefined2 param_2)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  FUN_1000_37fe(DAT_1008_0994,0,param_2,param_1,(undefined2 *)CONCAT22(unaff_SS,local_8));
  return;
}



/* ==== FUN_1000_3724 @ 1000:3724 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3724(undefined2 * param_1, undefined2 * param_2)
 * body: 1000:3724-1000:3786
 */

undefined2 __stdcall16far FUN_1000_3724(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_1008_0992 != 0) &&
     (iVar2 = FUN_1000_39d0((undefined2 *)0x0,0xdd2,0x1008,5), uVar1 = DAT_1008_0e3a, iVar2 != 0)) {
    *param_2 = DAT_1008_0e38;
    ((undefined2 *)param_2)[1] = uVar1;
    uVar3 = thunk_FUN_1000_5a38((byte *)0xdd2);
    *param_1 = (int)uVar3;
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_3788 @ 1000:3788 ==== 
 * signature: bool __stdcall16far FUN_1000_3788(undefined1 * param_1)
 * body: 1000:3788-1000:37c2
 */

bool __stdcall16far FUN_1000_3788(undefined1 *param_1)

{
  undefined2 unaff_CS;
  bool bVar1;
  
  *param_1 = 0;
  bVar1 = DAT_1008_0992 != 0;
  if (bVar1) {
    LSTRCPY(unaff_CS,DAT_1008_098e,DAT_1008_0990,(undefined1 *)param_1);
  }
  return bVar1;
}



/* ==== FUN_1000_37c4 @ 1000:37c4 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_37c4(void)
 * body: 1000:37c4-1000:37d7
 */

undefined2 __cdecl16far FUN_1000_37c4(void)

{
  return DAT_1008_0992;
}



/* ==== FUN_1000_37d8 @ 1000:37d8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_37d8(undefined2 param_1, undefined2 param_2)
 * body: 1000:37d8-1000:37fc
 */

undefined2 __cdecl16near FUN_1000_37d8(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  GETPRIVATEPROFILESTRING
            (unaff_CS,0x998,0x1008,0x32,param_1,param_2,0x9a3,0x1008,0x9a4,0x1008,0x9b1);
  return 1;
}



/* ==== FUN_1000_37fe @ 1000:37fe ==== 
 * signature: undefined4 __cdecl16near FUN_1000_37fe(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5)
 * body: 1000:37fe-1000:3871
 */

undefined4 __cdecl16near
FUN_1000_37fe(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  if (DAT_1008_0992 != 0) {
    _WSPRINTF();
    iVar2 = FUN_1000_39d0((undefined2 *)0x0,0xdfa,0x1008,5);
    uVar1 = DAT_1008_0e3a;
    if (iVar2 != 0) {
      *param_5 = DAT_1008_0e38;
      ((undefined2 *)param_5)[1] = uVar1;
      uVar4 = thunk_FUN_1000_5a38((byte *)0xdfa);
      return uVar4;
    }
  }
  *param_5 = param_1;
  ((undefined2 *)param_5)[1] = param_2;
  return CONCAT22(param_2,param_4);
}



/* ==== FUN_1000_3872 @ 1000:3872 ==== 
 * signature: int * __stdcall16far FUN_1000_3872(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:3872-1000:39a0
 */

int * __stdcall16far
FUN_1000_3872(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,undefined2 param_5,
             undefined2 param_6)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int *piVar4;
  int *piVar5;
  
  iVar1 = FUN_1000_2ec0();
  if (iVar1 != -1) {
    piVar4 = FUN_1000_2e02(0x20d,iVar1);
    uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar2 = (int *)piVar4;
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
      piVar2[0x92] = param_3;
      piVar2[0x93] = param_4;
      piVar2[0x105] = 0;
      piVar2[0x104] = 0;
      LSTRCPY(unaff_CS,param_5,param_6,(int)piVar2 + 0x93);
      piVar5 = FUN_1000_4578(iVar1,0,0,4,0x3d7);
      piVar2[0x94] = (int)(int *)piVar5;
      piVar2[0x95] = (int)((ulong)piVar5 >> 0x10);
      piVar5 = FUN_1000_4578(iVar1,0,0,4,0x3d7);
      piVar2[0x96] = (int)(int *)piVar5;
      piVar2[0x97] = (int)((ulong)piVar5 >> 0x10);
      piVar2[0x9e] = 0;
      if ((param_3 & 4) == 0) {
        if ((param_3 & 1) == 0) {
          if ((param_3 & 2) == 0) {
            if ((param_3 & 8) == 0) goto LAB_1000_3997;
            iVar1 = FUN_1000_3ece(piVar4);
          }
          else {
            iVar1 = FUN_1000_3fa6();
          }
        }
        else {
          iVar1 = FUN_1000_3ec6();
        }
      }
      else {
        iVar1 = FUN_1000_3bfa();
        if (iVar1 == 0) goto LAB_1000_3891;
        iVar1 = FUN_1000_43fe();
      }
      if (iVar1 != 0) goto LAB_1000_3997;
    }
  }
LAB_1000_3891:
  piVar2 = (int *)0x0;
  uVar3 = 0;
LAB_1000_3997:
  return (int *)CONCAT22(uVar3,piVar2);
}



/* ==== FUN_1000_39a2 @ 1000:39a2 ==== 
 * signature: bool __stdcall16far FUN_1000_39a2(undefined4 param_1)
 * body: 1000:39a2-1000:39ce
 */

bool __stdcall16far FUN_1000_39a2(long param_1)

{
  if (param_1 != 0) {
    FUN_1000_2ed6();
  }
  return param_1 != 0;
}



/* ==== FUN_1000_39d0 @ 1000:39d0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_39d0(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:39d0-1000:3abd
 */

undefined2 __stdcall16far
FUN_1000_39d0(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  int iStack0014;
  int iStack0016;
  byte local_58 [80];
  undefined2 local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  if (iStack0016 == 0 && iStack0014 == 0) {
    return 0;
  }
  FUN_1000_4388();
  iVar1 = FUN_1000_4696((undefined2 *)CONCAT22(unaff_SS,local_8),(byte *)CONCAT22(unaff_SS,local_58)
                        ,CONCAT22(*(undefined2 *)(iStack0014 + 0x12a),
                                  *(undefined2 *)(iStack0014 + 0x128)));
  if (iVar1 == 0) {
    return 0;
  }
  if ((param_4 == 1) || (param_4 == 2)) {
LAB_1000_3a5a:
    LSTRCPY();
  }
  else {
    if (param_4 == 3) {
      uVar2 = *(undefined2 *)(local_8[0] + 4);
    }
    else {
      if (param_4 != 4) {
        if (param_4 != 5) {
          return 0;
        }
        goto LAB_1000_3a5a;
      }
      uVar2 = *(undefined2 *)(local_8[0] + 6);
    }
    *param_1 = uVar2;
    ((undefined2 *)param_1)[1] = 0;
  }
  return 1;
}



/* ==== FUN_1000_3abe @ 1000:3abe ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3abe(undefined4 param_1)
 * body: 1000:3abe-1000:3af5
 */

undefined2 __stdcall16far FUN_1000_3abe(long param_1)

{
  if ((param_1 != 0) &&
     (((*(uint *)((int)param_1 + 0x124) & 1) != 0 || ((*(uint *)((int)param_1 + 0x124) & 8) != 0))))
  {
    return *(undefined2 *)((int)param_1 + 0x130);
  }
  return 0xffff;
}



/* ==== FUN_1000_3af6 @ 1000:3af6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3af6(int param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1000:3af6-1000:3b64
 */

undefined2 __stdcall16far
FUN_1000_3af6(int param_1,undefined2 param_2,undefined2 param_3,long param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  
  if ((param_4 != 0) && (*(int *)((int)param_4 + 0x13c) != 0)) {
    if (param_1 == 1) {
      *(undefined2 *)((int)param_4 + 0x13a) = 0;
    }
    else {
      *(int *)((int)param_4 + 0x13a) = *(int *)((int)param_4 + 0x13a) + 1;
    }
    if (*(uint *)((int)param_4 + 0x13a) < *(uint *)((int)param_4 + 0x13c)) {
      iVar1 = *(int *)((int)param_4 + 0x13a) * 4;
      LSTRCPY(unaff_CS,*(undefined2 *)((int)param_4 + iVar1 + 0x13e),
              *(undefined2 *)((int)param_4 + iVar1 + 0x140),param_2);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000_3b66 @ 1000:3b66 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3b66(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:3b66-1000:3bad
 */

undefined2 __stdcall16far FUN_1000_3b66(undefined2 param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  
  if ((param_3 != 0) && (uVar1 = FUN_1000_43a8(param_3,param_1), uVar1 != 0xffff)) {
    *(uint *)((int)param_3 + 0x138) = uVar1;
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_3bae @ 1000:3bae ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3bae(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:3bae-1000:3bf9
 */

undefined2 __stdcall16far FUN_1000_3bae(undefined2 param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  
  if ((param_3 != 0) && (*(int *)((int)param_3 + 0x13c) != 0)) {
    iVar1 = *(int *)((int)param_3 + 0x138) * 4;
    LSTRCPY(unaff_CS,*(undefined2 *)((int)param_3 + iVar1 + 0x13e),
            *(undefined2 *)((int)param_3 + iVar1 + 0x140),param_1);
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_3bfa @ 1000:3bfa ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3bfa(void)
 * body: 1000:3bfa-1000:3c0f
 */

undefined2 __stdcall16far FUN_1000_3bfa(void)

{
  return 1;
}



/* ==== FUN_1000_3c10 @ 1000:3c10 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3c10(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:3c10-1000:3c5f
 */

undefined2 __stdcall16far FUN_1000_3c10(undefined2 param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  
  if ((param_3 != 0) && (*(uint *)((int)param_3 + 0x136) < *(uint *)((int)param_3 + 0x13c))) {
    iVar1 = *(int *)((int)param_3 + 0x136) * 4;
    LSTRCPY(unaff_CS,*(undefined2 *)((int)param_3 + iVar1 + 0x13e),
            *(undefined2 *)((int)param_3 + iVar1 + 0x140),param_1);
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_3c60 @ 1000:3c60 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3c60(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:3c60-1000:3ca2
 */

undefined2 __stdcall16far FUN_1000_3c60(undefined2 param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  
  if ((param_3 != 0) && (uVar1 = FUN_1000_43a8(param_3,param_1), -1 < (int)uVar1)) {
    *(uint *)((int)param_3 + 0x136) = uVar1;
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_3ca4 @ 1000:3ca4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3ca4(char * param_1, undefined2 param_2, int param_3, int param_4, int param_5, undefined2 param_6, undefined2 param_7)
 * body: 1000:3ca4-1000:3dd4
 */

undefined2 __stdcall16far
FUN_1000_3ca4(char *param_1,undefined2 param_2,int param_3,int param_4,int param_5,
             undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 local_9c [136];
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  uint local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  uVar4 = 0x8001;
  SETERRORMODE();
  local_a = LOADLIBRARY(0x10b8,param_6);
  SETERRORMODE(0x10b8,0,param_7,uVar4);
  if (0x1f < local_a) {
    uVar3 = local_a;
    local_6 = FINDRESOURCE(0x10b8,param_4,param_4 >> 0xf,param_3,param_3 >> 0xf);
    if (local_6 != 0) {
      uVar2 = local_a;
      local_8 = LOADRESOURCE(0x10b8,local_6);
      local_e = LOCKRESOURCE(0x10b8,local_8,uVar2,uVar3);
      uVar4 = 0x3d1f;
      local_14 = GLOBALSIZE(0x10b8,local_8);
      if (param_5 != 0) {
        GETWINDOWSDIRECTORY(0x10b8,0x91,param_1);
        FUN_1000_0f6c(1,param_1,param_2);
        uVar4 = param_2;
        LSTRCAT(0x10b8,0x9c9,0x1008,param_1);
      }
      iVar1 = OPENFILE(0x10b8,0x1001,local_9c,unaff_SS,param_1);
      local_10 = iVar1;
      if (-1 < iVar1) {
        _LWRITE(0x10b8,(undefined2)local_14,local_e);
        iVar1 = _LCLOSE(0x10b8,local_10,iVar1,param_2,uVar4);
        if (-1 < iVar1) {
          GLOBALUNLOCK(0x10b8,local_8);
          FREERESOURCE(0x10b8,local_8);
          FREELIBRARY(0x10b8,local_a);
          return 1;
        }
      }
      FUN_1000_43f0(0xfecd);
      GLOBALUNLOCK(0x10b8,local_8);
      FREERESOURCE(0x10b8,local_8);
    }
    FREELIBRARY(0x10b8,local_a);
  }
  return 0;
}



/* ==== FUN_1000_3dd6 @ 1000:3dd6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_3dd6(void)
 * body: 1000:3dd6-1000:3deb
 */

undefined2 __stdcall16far FUN_1000_3dd6(void)

{
  return DAT_1008_09c6;
}



/* ==== FUN_1000_3dec @ 1000:3dec ==== 
 * signature: int * __cdecl16near FUN_1000_3dec(int * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1000:3dec-1000:3ec5
 */

int * __cdecl16near
FUN_1000_3dec(int *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 local_16;
  
  uVar8 = 0x8001;
  SETERRORMODE();
  uVar1 = LOADLIBRARY(0x10b8,param_2);
  SETERRORMODE(0x10b8,0,param_3,uVar8);
  if (0x1f < uVar1) {
    uVar7 = uVar1;
    iVar2 = FINDRESOURCE(0x10b8,param_4,param_4 >> 0xf,param_5,param_5 >> 0xf);
    if (iVar2 == 0) {
      FREELIBRARY(0x10b8,uVar1);
    }
    else {
      uVar6 = uVar1;
      uVar8 = LOADRESOURCE(0x10b8,iVar2);
      uVar3 = LOCKRESOURCE(0x10b8,uVar8,uVar6,uVar7);
      uVar4 = GLOBALSIZE(0x10b8,uVar8);
      piVar5 = FUN_1000_2e02((uint)uVar4 + 2,*param_1);
      if (piVar5 != (int *)0x0) {
        for (local_16 = 0; ((int)((ulong)uVar4 >> 0x10) != 0 || (local_16 < (uint)uVar4));
            local_16 = local_16 + 1) {
          *(undefined1 *)((int)(int *)piVar5 + local_16) = *(undefined1 *)((int)uVar3 + local_16);
        }
        GLOBALUNLOCK(0x10b8,uVar8);
        FREERESOURCE(0x10b8,uVar8);
        FREELIBRARY(0x10b8,uVar1);
        return piVar5;
      }
    }
  }
  return (int *)0x0;
}



/* ==== FUN_1000_3ec6 @ 1000:3ec6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_3ec6(void)
 * body: 1000:3ec6-1000:3ecd
 */

undefined2 __cdecl16near FUN_1000_3ec6(void)

{
  return 1;
}



/* ==== FUN_1000_3ece @ 1000:3ece ==== 
 * signature: undefined2 __cdecl16near FUN_1000_3ece(int * param_1)
 * body: 1000:3ece-1000:3fa4
 */

undefined2 __cdecl16near FUN_1000_3ece(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 local_16;
  undefined4 local_12;
  
  piVar3 = FUN_1000_3dec(param_1,(int)(int *)param_1 + 0x93,param_1._2_2_,0x3e9,100);
  iVar2 = (int)((ulong)piVar3 >> 0x10);
  piVar1 = (int *)piVar3;
  if (piVar3 != (int *)0x0) {
    if ((*piVar3 == -0x735) && (piVar1[1] == -0x58dd)) {
      local_12 = (int *)CONCAT22(iVar2,piVar1 + 4);
      ((int *)param_1)[0x98] = *local_12;
      local_16 = (byte *)CONCAT22(iVar2,piVar1 + 5);
      ((int *)param_1)[0x9b] = (uint)*local_16;
      puVar4 = (uint *)FUN_1000_420c((byte *)CONCAT22(iVar2,(byte *)((int)piVar1 + 0xb)),param_1);
      if ((puVar4 != (uint *)0x0) && (puVar4 = FUN_1000_3fae(puVar4,param_1), puVar4 != (uint *)0x0)
         ) {
        FUN_1000_2e84((uint)piVar1,iVar2);
        return 1;
      }
    }
    else {
      FUN_1000_43f0(0xfecf);
    }
  }
  return 0;
}



/* ==== FUN_1000_3fa6 @ 1000:3fa6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_3fa6(void)
 * body: 1000:3fa6-1000:3fad
 */

undefined2 __cdecl16near FUN_1000_3fa6(void)

{
  return 1;
}



/* ==== FUN_1000_3fae @ 1000:3fae ==== 
 * signature: uint * __cdecl16near FUN_1000_3fae(uint * param_1, int * param_2)
 * body: 1000:3fae-1000:4176
 */

uint * __cdecl16near FUN_1000_3fae(uint *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  int unaff_SS;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  undefined1 local_10a [256];
  uint local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  puVar4 = param_1;
  param_1 = (uint *)CONCAT22((int)((ulong)param_1 >> 0x10),(uint *)param_1 + 1);
  local_4 = *puVar4;
  local_6 = 0;
  while( true ) {
    if (local_4 <= local_6) {
      return param_1;
    }
    piVar12 = FUN_1000_4180(param_2);
    iVar6 = (int)((ulong)piVar12 >> 0x10);
    piVar3 = (int *)piVar12;
    if (piVar12 == (int *)0x0) {
      return (uint *)0x0;
    }
    pbVar10 = FUN_1000_42b2((byte *)param_1,0,(undefined1 *)CONCAT22(unaff_SS,local_10a));
    piVar11 = FUN_1000_430a(param_2,(uint)local_10a,unaff_SS,0);
    iVar7 = (int)((ulong)piVar11 >> 0x10);
    *piVar12 = (int)(int *)piVar11;
    piVar3[1] = iVar7;
    if (iVar7 == 0 && *piVar12 == 0) {
      return (uint *)0x0;
    }
    param_1 = (uint *)CONCAT22((int)((ulong)pbVar10 >> 0x10),(byte *)pbVar10 + 1);
    piVar3[6] = (uint)*pbVar10;
    for (local_8 = 0; puVar4 = param_1, local_8 < (uint)((int *)param_2)[0x9e];
        local_8 = local_8 + 1) {
      iVar7 = piVar3[local_8 * 2 + 7];
      iVar2 = piVar3[local_8 * 2 + 8];
      uVar9 = (undefined2)((ulong)param_1 >> 0x10);
      puVar8 = (uint *)param_1;
      puVar1 = (uint *)((int)puVar8 + 1);
      param_1 = (uint *)CONCAT22(uVar9,puVar1);
      puVar5 = param_1;
      *(uint *)(iVar7 + 4) = (uint)(byte)*puVar4;
      if (*(int *)(iVar7 + 4) == 1) {
        param_1 = (uint *)CONCAT22(uVar9,(uint *)((int)puVar8 + 3));
        local_a = *puVar5;
        uVar9 = 0x10b8;
        _WSPRINTF(unaff_CS,local_10a);
      }
      else {
        param_1 = (uint *)FUN_1000_42b2((byte *)CONCAT22(uVar9,puVar1),0,
                                        (undefined1 *)CONCAT22(unaff_SS,local_10a));
        uVar9 = unaff_CS;
      }
      piVar12 = FUN_1000_430a(param_2,(uint)local_10a,unaff_SS,0);
      *(undefined2 *)(iVar7 + 6) = (int *)piVar12;
      *(undefined2 *)(iVar7 + 8) = (int)((ulong)piVar12 >> 0x10);
      unaff_CS = uVar9;
    }
    FUN_1000_4388();
    iVar6 = FUN_1000_47a0(0,(int)piVar3,iVar6,local_10a,unaff_SS,
                          (int *)CONCAT22(((int *)param_2)[0x95],(int *)((int *)param_2)[0x94]));
    if (iVar6 != 0) break;
    local_6 = local_6 + 1;
  }
  FUN_1000_43f0(0xfed2);
  return (uint *)0x0;
}



/* ==== FUN_1000_4178 @ 1000:4178 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_4178(void)
 * body: 1000:4178-1000:417e
 */

undefined2 __cdecl16near FUN_1000_4178(void)

{
  return 0;
}



/* ==== FUN_1000_4180 @ 1000:4180 ==== 
 * signature: int * __cdecl16near FUN_1000_4180(int * param_1)
 * body: 1000:4180-1000:420b
 */

int * __cdecl16near FUN_1000_4180(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  uint local_8;
  
  piVar3 = FUN_1000_2e02(0x86,*param_1);
  uVar2 = (undefined2)((ulong)piVar3 >> 0x10);
  piVar1 = (int *)piVar3;
  if (piVar3 != (int *)0x0) {
    piVar1[2] = 4;
    piVar1[3] = 2;
    local_8 = 0;
    while( true ) {
      if ((uint)((int *)param_1)[0x9e] <= local_8) {
        return piVar3;
      }
      piVar4 = FUN_1000_2e02(10,*param_1);
      piVar1[local_8 * 2 + 7] = (int)(int *)piVar4;
      piVar1[local_8 * 2 + 8] = (int)((ulong)piVar4 >> 0x10);
      if (piVar1[local_8 * 2 + 8] == 0 && piVar1[local_8 * 2 + 7] == 0) break;
      local_8 = local_8 + 1;
    }
  }
  FUN_1000_43f0(0xfed4);
  return (int *)0x0;
}



/* ==== FUN_1000_420c @ 1000:420c ==== 
 * signature: byte * __cdecl16near FUN_1000_420c(byte * param_1, int * param_2)
 * body: 1000:420c-1000:42b1
 */

byte * __cdecl16near FUN_1000_420c(byte *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  int *piVar6;
  int *local_10;
  int local_e;
  uint local_8;
  
  pbVar2 = param_1;
  param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
  uVar3 = (uint)*pbVar2;
  if (0x1e < uVar3) {
    FUN_1000_43f0(0xfece);
    return (byte *)0x0;
  }
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  piVar4[0x9e] = uVar3;
  for (local_8 = 0; local_8 < uVar3; local_8 = local_8 + 1) {
    bVar1 = *param_1;
    piVar6 = FUN_1000_2e02(bVar1 + 2,*param_2);
    param_1 = FUN_1000_42b2((byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1),(uint)bVar1,piVar6);
    local_e = (int)((ulong)piVar6 >> 0x10);
    local_10 = (int *)piVar6;
    piVar4[local_8 * 2 + 0x9f] = (int)local_10;
    piVar4[local_8 * 2 + 0xa0] = local_e;
  }
  return (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
}



/* ==== FUN_1000_42b2 @ 1000:42b2 ==== 
 * signature: byte * __cdecl16near FUN_1000_42b2(byte * param_1, uint param_2, undefined4 param_3)
 * body: 1000:42b2-1000:4300
 */

byte * __cdecl16near FUN_1000_42b2(byte *param_1,uint param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined2 uVar2;
  uint local_8;
  
  pbVar1 = param_1;
  if (param_2 == 0) {
    param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
    param_2 = (uint)*pbVar1;
  }
  for (local_8 = 0; uVar2 = (undefined2)((ulong)param_3 >> 0x10), local_8 < param_2;
      local_8 = local_8 + 1) {
    *(byte *)((int)param_3 + local_8) = ((byte *)param_1)[local_8];
  }
  *(undefined1 *)((int)param_3 + param_2) = 0;
  return (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + param_2);
}



/* ==== FUN_1000_4302 @ 1000:4302 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_4302(void)
 * body: 1000:4302-1000:4308
 */

undefined2 __cdecl16near FUN_1000_4302(void)

{
  return 0;
}



/* ==== FUN_1000_430a @ 1000:430a ==== 
 * signature: int * __cdecl16near FUN_1000_430a(int * param_1, uint param_2, int param_3, int param_4)
 * body: 1000:430a-1000:4387
 */

int * __cdecl16near FUN_1000_430a(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int *piVar3;
  undefined2 local_8;
  
  local_8 = 2;
  uVar2 = unaff_CS;
  if (param_3 != 0 || param_2 != 0) {
    uVar2 = 0x10b8;
    iVar1 = LSTRLEN(unaff_CS,param_2);
    local_8 = iVar1 + 2;
  }
  piVar3 = FUN_1000_2e02(local_8,*param_1);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 != 0 || param_2 != 0) {
    LSTRCPY(uVar2,param_2,param_3,(int *)piVar3);
  }
  if ((param_4 != 0) && (param_3 != 0 || param_2 != 0)) {
    FUN_1000_2e84(param_2,param_3);
  }
  return piVar3;
}



/* ==== FUN_1000_4388 @ 1000:4388 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_4388(void)
 * body: 1000:4388-1000:43a7
 */

undefined2 __cdecl16near FUN_1000_4388(void)

{
  _WSPRINTF();
  return 1;
}



/* ==== FUN_1000_43a8 @ 1000:43a8 ==== 
 * signature: uint __cdecl16near FUN_1000_43a8(undefined4 param_1, undefined2 param_2)
 * body: 1000:43a8-1000:43ee
 */

uint __cdecl16near FUN_1000_43a8(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 local_4;
  
  local_4 = 0;
  while( true ) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    if (*(uint *)((int)param_1 + 0x13c) <= local_4) {
      return 0xffff;
    }
    iVar1 = (int)param_1 + 0x13e;
    iVar1 = LSTRCMPI(unaff_CS,*(undefined2 *)(iVar1 + local_4 * 4),
                     *(undefined2 *)(iVar1 + local_4 * 4 + 2),param_2);
    if (iVar1 == 0) break;
    local_4 = local_4 + 1;
    unaff_CS = 0x10b8;
  }
  return local_4;
}



/* ==== FUN_1000_43f0 @ 1000:43f0 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_43f0(undefined2 param_1)
 * body: 1000:43f0-1000:43fc
 */

undefined2 __cdecl16near FUN_1000_43f0(undefined2 param_1)

{
  DAT_1008_09c6 = param_1;
  return 0;
}



/* ==== FUN_1000_43fe @ 1000:43fe ==== 
 * signature: undefined2 __cdecl16near FUN_1000_43fe(void)
 * body: 1000:43fe-1000:4405
 */

undefined2 __cdecl16near FUN_1000_43fe(void)

{
  return 1;
}



/* ==== FUN_1000_4406 @ 1000:4406 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4406(void)
 * body: 1000:4406-1000:4448
 */

undefined2 __stdcall16far FUN_1000_4406(void)

{
  if (DAT_1008_09e2 != 0 || DAT_1008_09e0 != 0) {
    FREELIBRARY();
    DAT_1008_09e2 = 0;
    DAT_1008_09e0 = 0;
  }
  return 1;
}



/* ==== FUN_1000_444a @ 1000:444a ==== 
 * signature: bool __stdcall16far FUN_1000_444a(undefined2 param_1, undefined2 param_2)
 * body: 1000:444a-1000:44c0
 */

bool __stdcall16far FUN_1000_444a(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined2 uVar5;
  
  uVar5 = 0x8001;
  SETERRORMODE();
  uVar3 = param_2;
  iVar1 = LOADLIBRARY(0x10b8,param_1);
  SETERRORMODE(0x10b8,0,uVar3,uVar5);
  piVar4 = (int *)CONCAT22(DAT_1008_09e2,DAT_1008_09e0);
  if (0x1f < iVar1) {
    piVar4 = FUN_1000_2e02(0x9b,1);
    uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
    piVar2 = (int *)piVar4;
    LSTRCPY(0x10b8,param_1,param_2,piVar2);
    *(int *)((int)piVar2 + 0x91) = iVar1;
    *(undefined2 *)((int)piVar2 + 0x93) = 0;
  }
  DAT_1008_09e2 = (undefined2)((ulong)piVar4 >> 0x10);
  DAT_1008_09e0 = (int *)piVar4;
  return 0x1f < iVar1;
}



/* ==== FUN_1000_44c2 @ 1000:44c2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_44c2(void)
 * body: 1000:44c2-1000:44f4
 */

undefined2 __stdcall16far FUN_1000_44c2(void)

{
  undefined2 uVar1;
  
  if (DAT_1008_09e2 == 0 && DAT_1008_09e0 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(DAT_1008_09e0 + 0x91);
  }
  return uVar1;
}



/* ==== FUN_1000_44f6 @ 1000:44f6 ==== 
 * signature: int * __stdcall16far FUN_1000_44f6(int param_1, int param_2, int param_3, int param_4)
 * body: 1000:44f6-1000:4576
 */

int * __stdcall16far FUN_1000_44f6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  int *piVar4;
  
  iVar1 = FUN_1000_2ec0();
  piVar4 = FUN_1000_2e02((param_4 + 9) * 4,iVar1);
  uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar2 = (int *)piVar4;
  if (piVar4 == (int *)0x0) {
    piVar2 = (int *)0x0;
    uVar3 = 0;
  }
  else {
    piVar2[4] = param_4;
    piVar2[2] = 0;
    piVar2[1] = 0;
    piVar2[3] = param_3;
    *piVar4 = iVar1;
    piVar2[5] = param_1;
    piVar2[6] = param_2;
    piVar2[7] = 0;
  }
  return (int *)CONCAT22(uVar3,piVar2);
}



/* ==== FUN_1000_4578 @ 1000:4578 ==== 
 * signature: int * __stdcall16far FUN_1000_4578(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1000:4578-1000:45ed
 */

int * __stdcall16far FUN_1000_4578(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  
  if (param_1 != -1) {
    piVar3 = FUN_1000_2e02((param_5 + 9) * 4,param_1);
    uVar2 = (undefined2)((ulong)piVar3 >> 0x10);
    piVar1 = (int *)piVar3;
    if (piVar3 != (int *)0x0) {
      piVar1[4] = param_5;
      piVar1[2] = 0;
      piVar1[1] = 0;
      piVar1[3] = param_4;
      *piVar3 = param_1;
      piVar1[5] = param_2;
      piVar1[6] = param_3;
      piVar1[7] = 1;
      goto LAB_1000_45e5;
    }
  }
  piVar1 = (int *)0x0;
  uVar2 = 0;
LAB_1000_45e5:
  return (int *)CONCAT22(uVar2,piVar1);
}



/* ==== FUN_1000_45ee @ 1000:45ee ==== 
 * signature: undefined2 __stdcall16far FUN_1000_45ee(undefined4 param_1)
 * body: 1000:45ee-1000:4695
 */

undefined2 __stdcall16far FUN_1000_45ee(long param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 local_c;
  uint local_8;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    if (*(int *)((uint)param_1 + 0xe) == 0) {
      FUN_1000_2ed6();
    }
    else {
      local_8 = 0;
      while( true ) {
        if (*(uint *)((uint)param_1 + 8) <= local_8) break;
        puVar4 = (undefined2 *)*(undefined2 *)((uint)param_1 + 0x1c + local_8 * 4);
        iVar5 = *(int *)((uint)param_1 + 0x1c + local_8 * 4 + 2);
        local_c = (undefined2 *)CONCAT22(iVar5,puVar4);
        while( true ) {
          if (iVar5 == 0 && (undefined2 *)local_c == (undefined2 *)0x0) break;
          puVar1 = (undefined2 *)*local_c;
          iVar2 = ((undefined2 *)local_c)[1];
          local_c = (undefined2 *)CONCAT22(iVar2,puVar1);
          FUN_1000_2e84((uint)puVar4,iVar5);
          puVar4 = puVar1;
          iVar5 = iVar2;
        }
        local_8 = local_8 + 1;
      }
      FUN_1000_2e84((uint)param_1,param_1._2_2_);
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== FUN_1000_4696 @ 1000:4696 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4696(undefined2 * param_1, byte * param_2, undefined4 param_3)
 * body: 1000:4696-1000:479e
 */

undefined2 __stdcall16far FUN_1000_4696(undefined2 *param_1,byte *param_2,long param_3)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int local_1a;
  undefined4 local_16;
  byte *local_12;
  undefined4 local_e;
  byte *local_a;
  uint local_6;
  
  if (param_3 != 0) {
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    local_a = (byte *)param_2;
    local_6 = (uint)(char)*param_2;
    while (local_a = local_a + 1, *local_a != 0) {
      local_6 = local_6 + (int)(char)*local_a;
    }
    iVar4 = (local_6 % *(uint *)((int)param_3 + 8)) * 4;
    if (*(int *)((int)param_3 + iVar4 + 0x1e) != 0 || *(int *)((int)param_3 + iVar4 + 0x1c) != 0) {
      iVar3 = *(int *)((int)param_3 + iVar4 + 0x1e);
      puVar2 = (undefined2 *)*(undefined2 *)((int)param_3 + iVar4 + 0x1c);
      while (local_16 = (undefined2 *)CONCAT22(iVar3,puVar2),
            iVar3 != 0 || puVar2 != (undefined2 *)0x0) {
        local_e = (byte *)CONCAT22(puVar2[3],(byte *)puVar2[2]);
        bVar1 = true;
        local_12 = param_2;
        while (*local_12 == *local_e) {
          if (*local_e == 0) {
            local_1a = 0;
            bVar1 = false;
            break;
          }
          local_e = (byte *)CONCAT22(local_e._2_2_,(byte *)local_e + 1);
          local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
        }
        if (bVar1) {
          local_1a = (uint)*local_e - (uint)*local_12;
        }
        if (local_1a == 0) {
          uVar5 = puVar2[5];
          *param_1 = puVar2[4];
          ((undefined2 *)param_1)[1] = uVar5;
          return 1;
        }
        iVar3 = puVar2[1];
        puVar2 = (undefined2 *)*local_16;
      }
    }
  }
  return 0;
}



/* ==== FUN_1000_47a0 @ 1000:47a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_47a0(int param_1, int param_2, int param_3, undefined2 param_4, int param_5, int * param_6)
 * body: 1000:47a0-1000:4904
 */

undefined2 __stdcall16far
FUN_1000_47a0(int param_1,int param_2,int param_3,undefined2 param_4,int param_5,int *param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_CS;
  int *piVar9;
  int *piVar10;
  int local_14;
  undefined4 local_c;
  
  if (param_6 == (int *)0x0) {
    return 0xfffd;
  }
  uVar3 = FUN_1000_4e3a(CONCAT22(param_5,param_4),((int *)param_6)[4]);
  iVar8 = *param_6;
  local_c = (undefined2 *)0x0;
  if (((int *)param_6)[uVar3 * 2 + 0xf] != 0 || ((int *)param_6)[uVar3 * 2 + 0xe] != 0) {
    iVar7 = ((int *)param_6)[uVar3 * 2 + 0xf];
    puVar4 = (undefined2 *)((int *)param_6)[uVar3 * 2 + 0xe];
    uVar6 = unaff_CS;
    while (local_c = (undefined2 *)CONCAT22(iVar7,puVar4), unaff_CS = uVar6,
          iVar7 != 0 || puVar4 != (undefined2 *)0x0) {
      unaff_CS = 0x10b8;
      iVar5 = LSTRCMP(uVar6,param_4,param_5,puVar4[2]);
      if (iVar5 == 0) break;
      iVar7 = puVar4[1];
      puVar4 = (undefined2 *)*local_c;
      uVar6 = unaff_CS;
    }
  }
  if (local_c._2_2_ == 0 && (undefined2 *)local_c == (undefined2 *)0x0) {
    piVar9 = FUN_1000_2e02(0xc,iVar8);
    iVar8 = (int)((ulong)piVar9 >> 0x10);
    piVar2 = (int *)piVar9;
    if (piVar9 != (int *)0x0) {
      iVar7 = param_5;
      iVar5 = LSTRLEN(unaff_CS,param_4);
      piVar10 = FUN_1000_2e02(iVar5 + 1,iVar7);
      if (piVar10 != (int *)0x0) {
        LSTRCPY(0x10b8,param_4,param_5,(int *)piVar10);
        local_14 = (int)((ulong)piVar10 >> 0x10);
        piVar2[2] = (int)(int *)piVar10;
        piVar2[3] = local_14;
        piVar2[4] = param_2;
        piVar2[5] = param_3;
        iVar7 = ((int *)param_6)[uVar3 * 2 + 0xf];
        *piVar9 = ((int *)param_6)[uVar3 * 2 + 0xe];
        piVar2[1] = iVar7;
        ((int *)param_6)[uVar3 * 2 + 0xe] = (int)piVar2;
        ((int *)param_6)[uVar3 * 2 + 0xf] = iVar8;
        puVar1 = (uint *)((int *)param_6 + 1);
        uVar3 = *puVar1;
        *puVar1 = *puVar1 + 1;
        ((int *)param_6)[2] = ((int *)param_6)[2] + (uint)(0xfffe < uVar3);
        goto LAB_1000_48f9;
      }
    }
    uVar6 = 0xffff;
  }
  else {
    if (param_1 == 0) {
      return 0xfffe;
    }
    ((undefined2 *)local_c)[4] = param_2;
    ((undefined2 *)local_c)[5] = param_3;
LAB_1000_48f9:
    uVar6 = 0;
  }
  return uVar6;
}



/* ==== FUN_1000_4906 @ 1000:4906 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4906(byte * param_1, undefined4 param_2)
 * body: 1000:4906-1000:4aa5
 */

undefined2 __stdcall16far FUN_1000_4906(byte *param_1,long param_2)

{
  int *piVar1;
  bool bVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int local_20;
  byte *local_1c;
  undefined4 local_18;
  byte *local_14;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  
  if (param_2 != 0) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    local_14 = (byte *)param_1;
    local_6 = (uint)(char)*param_1;
    while (local_14 = local_14 + 1, *local_14 != 0) {
      local_6 = local_6 + (int)(char)*local_14;
    }
    local_6 = local_6 % *(uint *)((int)param_2 + 8);
    iVar5 = (int)param_2 + 0x1c;
    iVar6 = local_6 * 4;
    if (*(int *)(iVar5 + iVar6 + 2) != 0 || *(int *)(iVar5 + iVar6) != 0) {
      local_e = (undefined2 *)0x0;
      iVar4 = *(int *)(iVar5 + iVar6 + 2);
      puVar3 = (undefined2 *)*(undefined2 *)(iVar5 + iVar6);
      while (local_a = (undefined2 *)CONCAT22(iVar4,puVar3),
            iVar4 != 0 || puVar3 != (undefined2 *)0x0) {
        local_18 = (byte *)CONCAT22(puVar3[3],(byte *)puVar3[2]);
        bVar2 = true;
        local_1c = param_1;
        while (*local_1c == *local_18) {
          if (*local_18 == 0) {
            local_20 = 0;
            bVar2 = false;
            break;
          }
          local_18 = (byte *)CONCAT22(local_18._2_2_,(byte *)local_18 + 1);
          local_1c = (byte *)CONCAT22(local_1c._2_2_,(byte *)local_1c + 1);
        }
        if (bVar2) {
          local_20 = (uint)*local_18 - (uint)*local_1c;
        }
        if (local_20 == 0) {
          if (local_e._2_2_ == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
            uVar7 = puVar3[1];
            iVar5 = local_6 * 4;
            *(undefined2 *)((int)param_2 + iVar5 + 0x1c) = *local_a;
            *(undefined2 *)((int)param_2 + iVar5 + 0x1e) = uVar7;
          }
          else {
            uVar7 = puVar3[1];
            *local_e = *local_a;
            ((undefined2 *)local_e)[1] = uVar7;
          }
          if (((undefined2 *)*(undefined2 *)((int)param_2 + 0x16) == puVar3) &&
             (*(int *)((int)param_2 + 0x18) == iVar4)) {
            uVar7 = *(undefined2 *)((int)param_2 + 0x12);
            *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)((int)param_2 + 0x10);
            *(undefined2 *)((int)param_2 + 0x18) = uVar7;
            *(undefined2 *)((int)param_2 + 0x1a) = *(undefined2 *)((int)param_2 + 0x14);
          }
          FUN_1000_2e84(puVar3[2],puVar3[3]);
          FUN_1000_2e84((uint)puVar3,iVar4);
          piVar1 = (int *)((int)param_2 + 2);
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          *(int *)((int)param_2 + 4) = *(int *)((int)param_2 + 4) - (uint)(iVar5 == 0);
          return 1;
        }
        local_e = (undefined2 *)CONCAT22(iVar4,puVar3);
        iVar4 = puVar3[1];
        puVar3 = (undefined2 *)*local_a;
      }
    }
  }
  return 0;
}



/* ==== FUN_1000_4aa6 @ 1000:4aa6 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_4aa6(int param_1, undefined4 param_2)
 * body: 1000:4aa6-1000:4b96
 */

undefined4 __stdcall16far FUN_1000_4aa6(int param_1,long param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_e;
  uint local_a;
  uint local_8;
  uint local_6;
  
  if (param_2 == 0) {
LAB_1000_4abc:
    local_8 = 0;
    uVar1 = 0;
  }
  else {
    local_6 = 0;
    local_8 = 0;
    if (param_1 == 1) {
      local_8 = *(uint *)((int)param_2 + 2);
      uVar1 = *(undefined2 *)((int)param_2 + 4);
      goto LAB_1000_4b8d;
    }
    if (param_1 == 2) {
      for (local_a = 0; local_a < *(uint *)((int)param_2 + 8); local_a = local_a + 1) {
        iVar4 = local_a * 4;
        iVar3 = (int)param_2 + 0x1c;
        if (*(int *)(iVar3 + iVar4 + 2) != 0 || *(int *)(iVar3 + iVar4) != 0) {
          local_6 = 0;
          iVar2 = *(int *)(iVar3 + iVar4 + 2);
          for (local_e = (undefined2 *)CONCAT22(iVar2,(undefined2 *)*(undefined2 *)(iVar3 + iVar4));
              iVar2 != 0 || (undefined2 *)local_e != (undefined2 *)0x0;
              local_e = (undefined2 *)CONCAT22(iVar2,(undefined2 *)*local_e)) {
            iVar2 = ((undefined2 *)local_e)[1];
            local_6 = local_6 + 1;
          }
          if (local_8 < local_6) {
            local_8 = local_6;
          }
        }
      }
    }
    else if (param_1 == 3) {
      for (local_a = 0; local_8 = local_6, local_a < *(uint *)((int)param_2 + 8);
          local_a = local_a + 1) {
        if (*(int *)((int)param_2 + 0x1c + local_a * 4 + 2) != 0 ||
            *(int *)((int)param_2 + 0x1c + local_a * 4) != 0) {
          local_6 = local_6 + 1;
        }
      }
    }
    else {
      if (param_1 != 4) goto LAB_1000_4abc;
      local_8 = *(uint *)((int)param_2 + 8);
    }
    uVar1 = 0;
  }
LAB_1000_4b8d:
  return CONCAT22(uVar1,local_8);
}



/* ==== FUN_1000_4b98 @ 1000:4b98 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4b98(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined4 param_5)
 * body: 1000:4b98-1000:4d08
 */

undefined2 __stdcall16far
FUN_1000_4b98(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4,long param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  uint local_a;
  
  if (param_5 != 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    if (param_4 == 1) {
      *(undefined2 *)((int)param_5 + 0x1a) = 0;
      *(undefined2 *)((int)param_5 + 0x14) = 0;
      *(undefined2 *)((int)param_5 + 0x18) = 0;
      *(undefined2 *)((int)param_5 + 0x16) = 0;
      *(undefined2 *)((int)param_5 + 0x12) = 0;
      *(undefined2 *)((int)param_5 + 0x10) = 0;
    }
    else if (*(int *)((int)param_5 + 0x18) != 0 || *(int *)((int)param_5 + 0x16) != 0) {
      piVar1 = (int *)*(undefined4 *)((int)param_5 + 0x16);
      uVar5 = (undefined2)((ulong)piVar1 >> 0x10);
      iVar2 = *piVar1;
      iVar3 = ((int *)piVar1)[1];
      if (iVar3 != 0 || iVar2 != 0) {
        *(undefined2 *)((int)param_5 + 0x10) = (int *)piVar1;
        *(undefined2 *)((int)param_5 + 0x12) = uVar5;
        *(undefined2 *)((int)param_5 + 0x14) = *(undefined2 *)((int)param_5 + 0x1a);
        LSTRCPY(unaff_CS,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6),param_2);
        uVar5 = *(undefined2 *)(iVar2 + 10);
        *param_1 = *(undefined2 *)(iVar2 + 8);
        ((undefined2 *)param_1)[1] = uVar5;
        *(int *)((int)param_5 + 0x16) = iVar2;
        *(int *)((int)param_5 + 0x18) = iVar3;
        return 1;
      }
      uVar5 = *(undefined2 *)((int)param_5 + 0x18);
      *(undefined2 *)((int)param_5 + 0x10) = *(undefined2 *)((int)param_5 + 0x16);
      *(undefined2 *)((int)param_5 + 0x12) = uVar5;
      *(undefined2 *)((int)param_5 + 0x14) = *(undefined2 *)((int)param_5 + 0x1a);
      *(int *)((int)param_5 + 0x1a) = *(int *)((int)param_5 + 0x1a) + 1;
      *(undefined2 *)((int)param_5 + 0x18) = 0;
      *(undefined2 *)((int)param_5 + 0x16) = 0;
    }
    for (local_a = *(uint *)((int)param_5 + 0x1a); local_a < *(uint *)((int)param_5 + 8);
        local_a = local_a + 1) {
      iVar3 = local_a * 4;
      iVar2 = (int)param_5 + 0x1c;
      if (*(int *)(iVar2 + iVar3 + 2) != 0 || *(int *)(iVar2 + iVar3) != 0) {
        uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + iVar3) >> 0x10);
        iVar2 = (int)*(undefined4 *)(iVar2 + iVar3);
        *(int *)((int)param_5 + 0x16) = iVar2;
        *(undefined2 *)((int)param_5 + 0x18) = uVar5;
        LSTRCPY(unaff_CS,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6),param_2);
        uVar6 = (undefined2)((ulong)*(undefined4 *)((int)param_5 + 0x16) >> 0x10);
        iVar2 = (int)*(undefined4 *)((int)param_5 + 0x16);
        uVar5 = *(undefined2 *)(iVar2 + 10);
        *param_1 = *(undefined2 *)(iVar2 + 8);
        ((undefined2 *)param_1)[1] = uVar5;
        *(uint *)((int)param_5 + 0x1a) = local_a;
        return 1;
      }
    }
    *(uint *)((int)param_5 + 0x1a) = local_a;
  }
  return 0;
}



/* ==== FUN_1000_4d0a @ 1000:4d0a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4d0a(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined4 param_5)
 * body: 1000:4d0a-1000:4e39
 */

undefined2 __stdcall16far
FUN_1000_4d0a(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4,long param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  uint local_a;
  
  if (param_5 == 0) {
    return 0;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_4 == 1) {
    *(undefined2 *)((int)param_5 + 0x1a) = 0;
  }
  else {
    if (*(int *)((int)param_5 + 0x18) == 0 && *(int *)((int)param_5 + 0x16) == 0)
    goto LAB_1000_4db2;
    piVar1 = (int *)*(undefined4 *)((int)param_5 + 0x16);
    iVar2 = *piVar1;
    iVar3 = ((int *)piVar1)[1];
    if (iVar3 != 0 || iVar2 != 0) {
      LSTRCPY(unaff_CS,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6),param_2);
      uVar5 = *(undefined2 *)(iVar2 + 10);
      *param_1 = *(undefined2 *)(iVar2 + 8);
      ((undefined2 *)param_1)[1] = uVar5;
      *(int *)((int)param_5 + 0x16) = iVar2;
      *(int *)((int)param_5 + 0x18) = iVar3;
      return 1;
    }
    *(int *)((int)param_5 + 0x1a) = *(int *)((int)param_5 + 0x1a) + 1;
  }
  *(undefined2 *)((int)param_5 + 0x18) = 0;
  *(undefined2 *)((int)param_5 + 0x16) = 0;
LAB_1000_4db2:
  local_a = *(uint *)((int)param_5 + 0x1a);
  while( true ) {
    if (*(uint *)((int)param_5 + 8) <= local_a) {
      *(uint *)((int)param_5 + 0x1a) = local_a;
      return 0;
    }
    iVar3 = local_a * 4;
    iVar2 = (int)param_5 + 0x1c;
    if (*(int *)(iVar2 + iVar3 + 2) != 0 || *(int *)(iVar2 + iVar3) != 0) break;
    local_a = local_a + 1;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + iVar3) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar2 + iVar3);
  *(int *)((int)param_5 + 0x16) = iVar2;
  *(undefined2 *)((int)param_5 + 0x18) = uVar5;
  LSTRCPY(unaff_CS,*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6),param_2);
  uVar6 = (undefined2)((ulong)*(undefined4 *)((int)param_5 + 0x16) >> 0x10);
  iVar2 = (int)*(undefined4 *)((int)param_5 + 0x16);
  uVar5 = *(undefined2 *)(iVar2 + 10);
  *param_1 = *(undefined2 *)(iVar2 + 8);
  ((undefined2 *)param_1)[1] = uVar5;
  *(uint *)((int)param_5 + 0x1a) = local_a;
  return 1;
}



/* ==== FUN_1000_4e3a @ 1000:4e3a ==== 
 * signature: uint __cdecl16near FUN_1000_4e3a(undefined4 param_1, uint param_2)
 * body: 1000:4e3a-1000:4e6d
 */

uint __cdecl16near FUN_1000_4e3a(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  local_4 = 0;
  local_6 = 0;
  while( true ) {
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    if (*(char *)((int)param_1 + local_6) == '\0') break;
    local_4 = local_4 + (int)*(char *)((int)param_1 + local_6);
    local_6 = local_6 + 1;
  }
  return local_4 % param_2;
}



/* ==== entry @ 1000:4e76 ==== 
 * signature: undefined __stdcall16near entry(void)
 * body: 1000:4e70-1000:4f0d
 */

/* WARNING: Removing unreachable block (ram,0x10004eb7) */

void entry(void)

{
  code *pcVar1;
  int iVar2;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  bool bVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  do {
    uVar4 = INITTASK(unaff_CS,0);
    if (((int)uVar4 != 0) &&
       (bVar3 = in_CX < 0xff00, in_CX = in_CX + 0x100, DAT_1008_0a1e = unaff_ES, bVar3)) {
      uVar5 = 0x4ea9;
      DAT_1008_09e4 = in_CX;
      DAT_1008_09e6 = unaff_SI;
      DAT_1008_09e8 = unaff_DI;
      DAT_1008_09ea = in_BX;
      DAT_1008_09ec = unaff_ES;
      DAT_1008_09ee = (int)((ulong)uVar4 >> 0x10);
      DAT_1008_0a20 = GETVERSION(0x10b8);
      pcVar1 = (code *)swi(0x21);
      DAT_1008_0a22 = (*pcVar1)();
      DAT_1008_0a25 = 0;
      WAITEVENT(0x1000,0,uVar5);
      iVar2 = INITAPP(0x10b8,DAT_1008_09e8);
      if (iVar2 != 0) {
        FUN_1000_51a4();
        FUN_1000_5356();
        FUN_1000_54d4();
        FUN_1000_5ac6();
        FUN_1000_5188();
        FUN_1000_5271();
        FUN_1000_555b();
        return;
      }
    }
    unaff_CS = 0x10b8;
    FUN_1000_5278();
  } while( true );
}



/* ==== FUN_1000_4f0e @ 1000:4f0e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_4f0e(int * param_1)
 * body: 1000:4f0e-1000:4f2c;1000:4f2e-1000:4f76;1000:4f78-1000:4fef
 */

undefined2 __cdecl16near FUN_1000_4f0e(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  char local_e [10];
  int local_4;
  
  uVar3 = 0xffff;
  if ((*(byte *)(param_1 + 3) & 0x40) != 0) {
    *(undefined1 *)(param_1 + 3) = 0;
    return 0xffff;
  }
  if ((*(byte *)(param_1 + 3) & 0x83) == 0) goto LAB_1000_4fe4;
  uVar3 = FUN_1000_581e(param_1);
  local_4 = param_1[0x52];
  FUN_1000_567c(param_1);
  if (DAT_1008_0a28 < (int)(uint)*(byte *)((int)param_1 + 7)) {
    iVar2 = FUN_1000_5acb();
    if (iVar2 < 0) goto LAB_1000_4f72;
LAB_1000_4f88:
    bVar1 = false;
  }
  else {
    lVar4 = FUN_1000_5940((uint)*(byte *)((int)param_1 + 7));
    if (-1 < (int)lVar4) goto LAB_1000_4f88;
LAB_1000_4f72:
    bVar1 = true;
  }
  if (!bVar1) {
    if (local_4 == 0) goto LAB_1000_4fe4;
    FUN_1000_59b0(local_e,(char *)0x9f8);
    if (local_e[0] != '\\') {
      FUN_1000_5970(local_e,(char *)0x9fa);
    }
    FUN_1000_5a8c();
    iVar2 = FUN_1000_5aa8();
    if (iVar2 == 0) goto LAB_1000_4fe4;
  }
  uVar3 = 0xffff;
LAB_1000_4fe4:
  *(undefined1 *)(param_1 + 3) = 0;
  return uVar3;
}



/* ==== FUN_1000_4ff0 @ 1000:4ff0 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_4ff0(undefined2 param_1, byte * param_2, char param_3)
 * body: 1000:4ff0-1000:5000;1000:5002-1000:5016
 */

undefined2 * __cdecl16near FUN_1000_4ff0(undefined2 param_1,byte *param_2,char param_3)

{
  undefined2 *puVar1;
  
  puVar1 = FUN_1000_5908();
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = FUN_1000_56a6(param_1,param_2,param_3,puVar1);
  }
  return puVar1;
}



/* ==== FUN_1000_5018 @ 1000:5018 ==== 
 * signature: undefined __cdecl16near FUN_1000_5018(undefined2 param_1, byte * param_2)
 * body: 1000:5018-1000:502a
 */

void __cdecl16near FUN_1000_5018(undefined2 param_1,byte *param_2)

{
  FUN_1000_4ff0(param_1,param_2,'\0');
  return;
}



/* ==== thunk_FUN_1000_5a38 @ 1000:502c ==== 
 * signature: undefined4 __cdecl16near thunk_FUN_1000_5a38(byte * param_1)
 * body: 1000:502c-1000:502e
 * thunk to: FUN_1000_5a38
 */

undefined4 __cdecl16near thunk_FUN_1000_5a38(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = param_1;
      param_1 = param_1 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_5a58;
  while( true ) {
    pbVar1 = param_1;
    param_1 = param_1 + 1;
    bVar4 = *pbVar1;
LAB_1000_5a58:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar10 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar10);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== thunk_FUN_1000_5a38 @ 1000:5030 ==== 
 * signature: undefined4 __cdecl16near thunk_FUN_1000_5a38(byte * param_1)
 * body: 1000:5030-1000:5032
 * thunk to: FUN_1000_5a38
 */

undefined4 __cdecl16near thunk_FUN_1000_5a38(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = param_1;
      param_1 = param_1 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_5a58;
  while( true ) {
    pbVar1 = param_1;
    param_1 = param_1 + 1;
    bVar4 = *pbVar1;
LAB_1000_5a58:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar10 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar10);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== FUN_1000_5034 @ 1000:5034 ==== 
 * signature: int __cdecl16near FUN_1000_5034(char * param_1)
 * body: 1000:5034-1000:507c;1000:507e-1000:508d
 */

int __cdecl16near FUN_1000_5034(char *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = DAT_1008_0a5a;
  if ((DAT_1008_0a5a != (int *)0x0) && (param_1 != (char *)0x0)) {
    uVar1 = FUN_1000_59e2(param_1);
    for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
      uVar2 = FUN_1000_59e2((char *)*piVar3);
      if (((uVar1 < uVar2) && (((char *)*piVar3)[uVar1] == '=')) &&
         (uVar2 = FUN_1000_59fe((char *)*piVar3,param_1,uVar1), uVar2 == 0)) {
        return *piVar3 + uVar1 + 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_1000_508e @ 1000:508e ==== 
 * signature: char * __cdecl16near FUN_1000_508e(char * param_1, int param_2, int * param_3)
 * body: 1000:508e-1000:50ff
 */

char * __cdecl16near FUN_1000_508e(char *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (param_2 < 1) {
LAB_1000_50ed:
    param_1 = (char *)0x0;
  }
  else {
    uVar5 = param_2 - 1;
    pcVar7 = param_1;
    while (uVar5 != 0) {
      uVar3 = param_3[1];
      if (uVar3 == 0) {
        uVar3 = FUN_1000_55e8(param_3);
        if (uVar3 == 0xffff) {
          if ((pcVar7 == param_1) || ((*(byte *)(param_3 + 3) & 0x20) != 0)) goto LAB_1000_50ed;
          break;
        }
        pcVar1 = pcVar7;
        pcVar7 = pcVar7 + 1;
        *pcVar1 = (char)uVar3;
        if ((char)uVar3 == '\n') break;
        uVar5 = uVar5 - 1;
      }
      else {
        if (uVar5 < uVar3) {
          uVar3 = uVar5;
        }
        pcVar6 = (char *)*param_3;
        uVar4 = uVar3;
        do {
          pcVar1 = pcVar6;
          pcVar6 = pcVar6 + 1;
          cVar2 = *pcVar1;
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          *pcVar1 = cVar2;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0 && cVar2 != '\n');
        *param_3 = (int)pcVar6;
        if (cVar2 == '\n') {
          param_3[1] = param_3[1] - (uVar3 - uVar4);
          break;
        }
        param_3[1] = param_3[1] - uVar3;
        uVar5 = uVar5 - uVar3;
      }
    }
    *pcVar7 = '\0';
  }
  return param_1;
}



/* ==== FUN_1000_5100 @ 1000:5100 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_5100(undefined2 param_1, undefined2 * param_2)
 * body: 1000:5100-1000:513c
 */

/* WARNING: Removing unreachable block (ram,0x10005111) */

undefined2 __cdecl16near FUN_1000_5100(undefined2 param_1,undefined2 *param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 in_CX;
  undefined2 in_BX;
  undefined4 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  uVar3 = (*pcVar1)();
  if ((int)uVar3 == -1) {
    DAT_1008_0a18 = 0x16;
    uVar2 = 0xffff;
  }
  else {
    param_2[2] = (int)uVar3;
    param_2[1] = in_BX;
    param_2[3] = in_CX;
    *param_2 = (int)((ulong)uVar3 >> 0x10);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000_513e @ 1000:513e ==== 
 * signature: long __stdcall16near FUN_1000_513e(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000:513e-1000:516f
 */

long FUN_1000_513e(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



/* ==== FUN_1000_5170 @ 1000:5170 ==== 
 * signature: undefined __cdecl16near FUN_1000_5170(void)
 * body: 1000:5170-1000:517a
 */

void __cdecl16near FUN_1000_5170(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_517c @ 1000:517c ==== 
 * signature: undefined __cdecl16near FUN_1000_517c(void)
 * body: 1000:517c-1000:5186
 */

void __cdecl16near FUN_1000_517c(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_5188 @ 1000:5188 ==== 
 * signature: undefined __cdecl16near FUN_1000_5188(void)
 * body: 1000:5188-1000:51a3
 */

void __cdecl16near FUN_1000_5188(void)

{
  FUN_1000_0010(DAT_1008_09ee,DAT_1008_09ea,DAT_1008_09ec,DAT_1008_09e6,DAT_1008_09e8);
  return;
}



/* ==== FUN_1000_51a4 @ 1000:51a4 ==== 
 * signature: undefined __cdecl16near FUN_1000_51a4(void)
 * body: 1000:51a4-1000:5270
 */

/* WARNING: Removing unreachable block (ram,0x100051b0) */
/* WARNING: Removing unreachable block (ram,0x100051d2) */

void __cdecl16near FUN_1000_51a4(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined2 in_BX;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 unaff_ES;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)();
  uVar9 = 0x1000;
  pcVar5 = (code *)swi(0x21);
  DAT_1008_0a0a = in_BX;
  DAT_1008_0a0c = unaff_ES;
  (*pcVar5)();
  if (*(int *)&DAT_1008_0a90 != 0) {
    bVar10 = false;
    (*(code *)*(undefined2 *)&DAT_1008_0a8e)(0x1000,uVar9);
    if (bVar10) {
      FUN_1000_5ad2();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1008_0a8e)(0x1000);
  }
  iVar4 = *(int *)((char *)s_SETUP_INS_1008_0023 + 9);
  if (iVar4 != 0) {
    pbVar8 = (byte *)0x0;
    do {
      if (*pbVar8 == 0) break;
      iVar6 = 0xd;
      pbVar7 = (byte *)s__C_FILE_INFO__1008_09fc;
      bVar10 = false;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar3 = pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar10 = *pbVar1 == *pbVar3;
      } while (bVar10);
      if (bVar10) {
        pbVar7 = (byte *)0xa2e;
        goto LAB_1000_5241;
      }
      iVar6 = 0x7fff;
      bVar10 = true;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar10 = *pbVar1 == 0;
      } while (!bVar10);
    } while (bVar10);
  }
LAB_1000_5255:
  FUN_1000_532d();
  FUN_1000_531e();
  FUN_1000_532d();
  return;
LAB_1000_5241:
  pbVar1 = pbVar8;
  pbVar2 = pbVar8 + 1;
  if (*pbVar1 < 0x41) goto LAB_1000_5255;
  pbVar8 = pbVar8 + 2;
  if (*pbVar2 < 0x41) goto LAB_1000_5255;
  pbVar3 = pbVar7;
  pbVar7 = pbVar7 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1000_5241;
}



/* ==== FUN_1000_5271 @ 1000:5271 ==== 
 * signature: undefined __stdcall16near FUN_1000_5271(void)
 * body: 1000:5271-1000:5277
 */

void FUN_1000_5271(void)

{
  FUN_1000_5292();
  return;
}



/* ==== FUN_1000_5278 @ 1000:5278 ==== 
 * signature: undefined __stdcall16near FUN_1000_5278(void)
 * body: 1000:5278-1000:527f
 */

void FUN_1000_5278(void)

{
  FUN_1000_5292();
  return;
}



/* ==== FUN_1000_5280 @ 1000:5280 ==== 
 * signature: undefined __stdcall16near FUN_1000_5280(void)
 * body: 1000:5280-1000:5289
 */

void FUN_1000_5280(void)

{
  FUN_1000_5292();
  return;
}



/* ==== FUN_1000_528a @ 1000:528a ==== 
 * signature: undefined __stdcall16near FUN_1000_528a(void)
 * body: 1000:528a-1000:5291
 */

/* WARNING: Removing unreachable block (ram,0x1000529b) */
/* WARNING: Removing unreachable block (ram,0x100052e8) */

void FUN_1000_528a(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1008_0a63 = 1;
  cVar2 = '\x01';
  FUN_1000_531e();
  FUN_1000_532d();
  FUN_1000_52f5();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1000_5292 @ 1000:5292 ==== 
 * signature: undefined __cdecl16near FUN_1000_5292(void)
 * body: 1000:5292-1000:52f4
 */

/* WARNING: Removing unreachable block (ram,0x100052e8) */

void __cdecl16near FUN_1000_5292(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1008_0a63 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1000_531e();
    FUN_1000_532d();
    FUN_1000_531e();
    FUN_1000_5ac6();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1000_531e();
  FUN_1000_532d();
  FUN_1000_52f5();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1000_52f5 @ 1000:52f5 ==== 
 * signature: undefined __cdecl16near FUN_1000_52f5(void)
 * body: 1000:52f5-1000:531d
 */

/* WARNING: Removing unreachable block (ram,0x10005313) */

void __cdecl16near FUN_1000_52f5(void)

{
  code *pcVar1;
  
  if (DAT_1008_0a90 != 0) {
    (*DAT_1008_0a8e)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_531e @ 1000:531e ==== 
 * signature: undefined __cdecl16near FUN_1000_531e(void)
 * body: 1000:531e-1000:532c
 */

void __cdecl16near FUN_1000_531e(void)

{
  int *unaff_SI;
  int *unaff_DI;
  
  while (unaff_SI < unaff_DI) {
    unaff_DI = unaff_DI + -1;
    if ((code *)*unaff_DI != (code *)0x0) {
      (*(code *)*unaff_DI)();
    }
  }
  return;
}



/* ==== FUN_1000_532d @ 1000:532d ==== 
 * signature: undefined __cdecl16near FUN_1000_532d(void)
 * body: 1000:532d-1000:533f
 */

void __cdecl16near FUN_1000_532d(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1000_5340 @ 1000:5340 ==== 
 * signature: undefined __cdecl16near FUN_1000_5340(void)
 * body: 1000:5340-1000:5354
 */

void __cdecl16near FUN_1000_5340(void)

{
  FUN_1000_5b03(0xfc);
  FUN_1000_5b03(0xff);
  return;
}



/* ==== FUN_1000_5356 @ 1000:5356 ==== 
 * signature: undefined __stdcall16near FUN_1000_5356(void)
 * body: 1000:5356-1000:54d2
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_1000_5356(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined2 in_stack_00000000;
  
  DAT_1008_0a66 = in_stack_00000000;
  uVar14 = FUN_1000_5b34();
  iVar6 = DAT_1008_09e8;
  DAT_1008_0a5e = (undefined2)((ulong)uVar14 >> 0x10);
  DAT_1008_0a5c = (int)uVar14;
  iVar3 = GETMODULEFILENAME(unaff_CS,0x104,uVar14);
  *(undefined1 *)(iVar6 + iVar3) = 0;
  iVar6 = 1;
  iVar3 = 1;
  pcVar8 = (char *)0x81;
LAB_1000_5390:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 != '\r') && (cVar2 != '\0')) {
    iVar3 = iVar3 + 1;
    do {
      pcVar8 = pcVar8 + -1;
LAB_1000_53a3:
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      if ((cVar2 == ' ') || (cVar2 == '\t')) goto LAB_1000_5390;
      if ((cVar2 == '\r') || (cVar2 == '\0')) break;
      if (cVar2 == '\"') {
LAB_1000_53dc:
        do {
          while( true ) {
            while( true ) {
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar1;
              if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_540c;
              if (cVar2 == '\"') goto LAB_1000_53a3;
              if (cVar2 == '\\') break;
              iVar6 = iVar6 + 1;
            }
            uVar4 = 0;
            do {
              pcVar11 = pcVar8;
              uVar4 = uVar4 + 1;
              pcVar8 = pcVar11 + 1;
            } while (*pcVar11 == '\\');
            if (*pcVar11 == '\"') break;
            iVar6 = iVar6 + uVar4;
            pcVar8 = pcVar11;
          }
          iVar6 = iVar6 + (uVar4 >> 1) + (uint)((uVar4 & 1) != 0);
        } while ((uVar4 & 1) != 0);
        goto LAB_1000_53a3;
      }
      if (cVar2 != '\\') {
        iVar6 = iVar6 + 1;
        goto LAB_1000_53a3;
      }
      uVar4 = 0;
      do {
        uVar4 = uVar4 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 == '\\');
      if (*pcVar1 == '\"') {
        iVar6 = iVar6 + (uVar4 >> 1) + (uint)((uVar4 & 1) != 0);
        if ((uVar4 & 1) == 0) goto LAB_1000_53dc;
        goto LAB_1000_53a3;
      }
      iVar6 = iVar6 + uVar4;
    } while( true );
  }
LAB_1000_540c:
  *(int *)&DAT_1008_0a56 = iVar3;
  iVar10 = (iVar3 + 1) * 2;
  iVar6 = -(iVar6 + iVar3 + iVar10 + 1U & 0xfffe);
  *(int *)0xa58 = (int)&stack0x0000 + iVar6;
  pcVar11 = &stack0x0000 + iVar10 + iVar6;
  *(undefined2 *)(&stack0xfffe + iVar6) = unaff_SS;
  uVar12 = *(undefined2 *)(&stack0xfffe + iVar6);
  *(int *)(&stack0x0000 + iVar6) = (int)*(undefined4 *)&DAT_1008_0a5c;
  puVar7 = (undefined2 *)(&stack0x0002 + iVar6);
  uVar13 = *(undefined2 *)&DAT_1008_0a1e;
  pcVar8 = (char *)0x81;
LAB_1000_5440:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_54c9:
    *(undefined2 *)(&stack0xfffe + iVar6) = unaff_SS;
    uVar13 = *(undefined2 *)(&stack0xfffe + iVar6);
    *puVar7 = 0;
                    /* WARNING: Could not recover jumptable at 0x100054cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)&DAT_1008_0a66)();
    return;
  }
  *puVar7 = pcVar11;
  puVar7 = puVar7 + 1;
  do {
    pcVar8 = pcVar8 + -1;
LAB_1000_5457:
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\0';
      goto LAB_1000_5440;
    }
    if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_54c6:
      *pcVar11 = '\0';
      goto LAB_1000_54c9;
    }
    pcVar9 = pcVar8;
    if (cVar2 == '\"') {
LAB_1000_5493:
      while( true ) {
        pcVar8 = pcVar9 + 1;
        cVar2 = *pcVar9;
        if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_54c6;
        if (cVar2 == '\"') break;
        if (cVar2 == '\\') {
          uVar4 = 0;
          do {
            pcVar9 = pcVar8;
            uVar4 = uVar4 + 1;
            pcVar8 = pcVar9 + 1;
          } while (*pcVar9 == '\\');
          if (*pcVar9 == '\"') {
            for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
            if ((uVar4 & 1) == 0) break;
            pcVar1 = pcVar11;
            pcVar11 = pcVar11 + 1;
            *pcVar1 = '\"';
            pcVar9 = pcVar8;
          }
          else {
            for (; uVar4 != 0; uVar4 = uVar4 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
          }
        }
        else {
          pcVar1 = pcVar11;
          pcVar11 = pcVar11 + 1;
          *pcVar1 = cVar2;
          pcVar9 = pcVar8;
        }
      }
      goto LAB_1000_5457;
    }
    if (cVar2 != '\\') {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar2;
      goto LAB_1000_5457;
    }
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 == '\\');
    if (*pcVar1 == '\"') {
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = '\\';
      }
      pcVar9 = pcVar8;
      if ((uVar4 & 1) == 0) goto LAB_1000_5493;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\"';
      goto LAB_1000_5457;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\\';
    }
  } while( true );
}



/* ==== FUN_1000_54d4 @ 1000:54d4 ==== 
 * signature: undefined __cdecl16near FUN_1000_54d4(void)
 * body: 1000:54d4-1000:5554
 */

void __cdecl16near FUN_1000_54d4(void)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined4 uVar14;
  
  uVar14 = GETDOSENVIRONMENT();
  iVar7 = (int)((ulong)uVar14 >> 0x10);
  if ((int)uVar14 != 0) {
    iVar7 = (int)uVar14;
  }
  iVar8 = 0;
  pcVar11 = (char *)0x0;
  iVar6 = -1;
  if (iVar7 != 0) {
    cVar4 = *(char *)0x0;
    while (cVar4 != '\0') {
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pcVar2 = pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar2 != '\0');
      iVar8 = iVar8 + 1;
      pcVar2 = pcVar11;
      pcVar11 = pcVar11 + 1;
      cVar4 = *pcVar2;
    }
  }
  pcVar11 = (char *)FUN_1000_5b34();
  puVar5 = (undefined2 *)FUN_1000_5b34();
  piVar9 = (int *)0x0;
  DAT_1008_0a5a = puVar5;
  do {
    if (iVar8 == 0) {
      *puVar5 = 0;
      return;
    }
    bVar13 = *piVar9 == *(int *)s__C_FILE_INFO__1008_09fc;
    if (bVar13) {
      piVar12 = (int *)s__C_FILE_INFO__1008_09fc;
      iVar6 = 6;
      piVar10 = piVar9;
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        piVar3 = piVar12;
        piVar12 = piVar12 + 1;
        piVar1 = piVar10;
        piVar10 = piVar10 + 1;
        bVar13 = *piVar1 == *piVar3;
      } while (bVar13);
      if (!bVar13) goto LAB_1000_5542;
    }
    else {
LAB_1000_5542:
      *puVar5 = pcVar11;
      puVar5 = puVar5 + 1;
    }
    do {
      piVar1 = piVar9;
      piVar9 = (int *)((int)piVar9 + 1);
      iVar6 = *piVar1;
      pcVar2 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar2 = (char)iVar6;
    } while ((char)iVar6 != '\0');
    iVar8 = iVar8 + -1;
  } while( true );
}



/* ==== FUN_1000_555b @ 1000:555b ==== 
 * signature: undefined2 __cdecl16near FUN_1000_555b(void)
 * body: 1000:555b-1000:55a1
 */

undefined2 __cdecl16near FUN_1000_555b(void)

{
  byte *pbVar1;
  int in_AX;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_CS;
  undefined1 uVar6;
  undefined2 uVar7;
  
  iVar4 = in_AX;
  FUN_1000_5340();
  FUN_1000_5b03(in_AX);
  pbVar2 = (byte *)FUN_1000_5ad8(iVar4);
  uVar6 = false;
  if (pbVar2 != (byte *)0x0) {
    uVar3 = 9;
    if (*pbVar2 == 0x4d) {
      uVar3 = 0xf;
    }
    uVar6 = CARRY2((uint)pbVar2,uVar3);
    pbVar2 = pbVar2 + uVar3;
    iVar4 = 0x22;
    pbVar5 = pbVar2;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar6 = 0xd < *pbVar1;
    } while (*pbVar1 != 0xd);
    pbVar5[-1] = 0;
  }
  uVar7 = 0;
  FATALAPPEXIT(unaff_CS,pbVar2,0x1008);
  FATALEXIT(0x10b8,0xff,uVar7);
  if (!(bool)uVar6) {
    return 0;
  }
  FUN_1000_55c2();
  return 0xffff;
}



/* ==== FUN_1000_55a2 @ 1000:55a2 ==== 
 * signature: undefined1 __cdecl16near FUN_1000_55a2(void)
 * body: 1000:55a2-1000:55ae
 */

undefined1 __cdecl16near FUN_1000_55a2(void)

{
  undefined1 in_AL;
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_55c2();
    return in_AL;
  }
  return 0;
}



/* ==== FUN_1000_55af @ 1000:55af ==== 
 * signature: undefined __cdecl16near FUN_1000_55af(void)
 * body: 1000:55af-1000:55bb
 */

void __cdecl16near FUN_1000_55af(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_55c2();
  }
  return;
}



/* ==== FUN_1000_55c2 @ 1000:55c2 ==== 
 * signature: undefined __cdecl16near FUN_1000_55c2(void)
 * body: 1000:55c2-1000:55e7
 */

void __cdecl16near FUN_1000_55c2(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_0a26 = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_55df;
  if (DAT_1008_0a26 < 0x22) {
    if (DAT_1008_0a26 < 0x20) {
      if (0x13 < DAT_1008_0a26) goto LAB_1000_55d9;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_55d9:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0xa68);
LAB_1000_55df:
  DAT_1008_0a18 = (int)cVar1;
  return;
}



/* ==== FUN_1000_55e8 @ 1000:55e8 ==== 
 * signature: uint __cdecl16near FUN_1000_55e8(int * param_1)
 * body: 1000:55e8-1000:567b
 */

uint __cdecl16near FUN_1000_55e8(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = *(byte *)(param_1 + 3);
  if (((bVar2 & 0x83) != 0) && ((bVar2 & 0x40) == 0)) {
    if ((bVar2 & 2) == 0) {
      *(byte *)(param_1 + 3) = bVar2 | 1;
      if (((bVar2 & 0xc) == 0) && ((*(byte *)(param_1 + 0x50) & 1) == 0)) {
        FUN_1000_5b72(param_1);
      }
      iVar3 = param_1[2];
      *param_1 = iVar3;
      uVar4 = (uint)*(byte *)((int)param_1 + 7);
      iVar3 = FUN_1000_5e7e(uVar4,iVar3,param_1[0x51]);
      if (iVar3 == 0) {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x10;
      }
      else {
        if (iVar3 != -1) {
          if (((*(byte *)(uVar4 + 0xa2e) & 0x82) == 0x82) && ((*(byte *)(param_1 + 3) & 0x82) == 0))
          {
            pbVar1 = (byte *)(param_1 + 0x50);
            *pbVar1 = *pbVar1 | 0x20;
          }
          param_1[1] = iVar3 + -1;
          bVar2 = *(byte *)*param_1;
          *param_1 = (int)((byte *)*param_1 + 1);
          return (uint)bVar2;
        }
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
      }
      param_1[1] = 0;
    }
    else {
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
    }
  }
  return 0xffff;
}



/* ==== FUN_1000_567c @ 1000:567c ==== 
 * signature: undefined __cdecl16near FUN_1000_567c(undefined2 * param_1)
 * body: 1000:567c-1000:56a5
 */

void __cdecl16near FUN_1000_567c(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 3) & 0x83) != 0) && ((*(byte *)(param_1 + 3) & 8) != 0)) {
    FUN_1000_62f0(param_1[2]);
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf7;
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_1000_56a6 @ 1000:56a6 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_56a6(undefined2 param_1, byte * param_2, char param_3, undefined2 * param_4)
 * body: 1000:56a6-1000:56d2;1000:56d4-1000:5716;1000:5718-1000:5720;1000:5722-1000:5726;1000:5728-1000:57cf
 */

undefined2 * __cdecl16near
FUN_1000_56a6(undefined2 param_1,byte *param_2,char param_3,undefined2 *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined1 local_c;
  byte local_6;
  undefined1 local_4;
  
  local_6 = DAT_1008_0a82;
  bVar3 = false;
  bVar1 = *param_2;
  if (bVar1 == 0x77) {
    uVar4 = 0x301;
  }
  else {
    if (0x77 < bVar1) {
      return (undefined2 *)0x0;
    }
    if (bVar1 != 0x61) {
      if (bVar1 != 0x72) {
        return (undefined2 *)0x0;
      }
      uVar4 = 0;
      local_4 = 1;
      goto LAB_1000_56da;
    }
    uVar4 = 0x109;
  }
  local_4 = 2;
LAB_1000_56da:
  bVar2 = true;
LAB_1000_56df:
  param_2 = param_2 + 1;
  if ((*param_2 == 0) || (!bVar2)) {
    uVar4 = FUN_1000_5bb4(param_1,uVar4,param_3,0x1a4);
    if ((int)uVar4 < 0) {
      return (undefined2 *)0x0;
    }
    DAT_1008_0a80 = DAT_1008_0a80 + 1;
    *(undefined1 *)(param_4 + 3) = local_4;
    *param_4 = 0;
    param_4[2] = 0;
    local_c = (undefined1)uVar4;
    *(undefined1 *)((int)param_4 + 7) = local_c;
    *(byte *)(param_4 + 0x50) = local_6;
    param_4[1] = 0;
    param_4[0x52] = 0;
    return param_4;
  }
  bVar1 = *param_2;
  if (bVar1 == 0x74) {
    if ((uVar4 & 0xc000) == 0) {
      uVar4 = uVar4 | 0x4000;
      goto LAB_1000_56df;
    }
  }
  else {
    if (0x74 < bVar1) goto LAB_1000_5710;
    if (bVar1 == 0x2b) {
      if ((uVar4 & 2) != 0) goto LAB_1000_5710;
      uVar4 = uVar4 & 0xfffe | 2;
      local_4 = 0x80;
      goto LAB_1000_56df;
    }
    if (bVar1 == 0x62) {
      if ((uVar4 & 0xc000) == 0) {
        uVar4 = uVar4 | 0x8000;
        goto LAB_1000_56df;
      }
    }
    else {
      if (bVar1 != 99) {
        if ((bVar1 != 0x6e) || (bVar3)) goto LAB_1000_5710;
        bVar3 = true;
        local_6 = local_6 & 0xbf;
        goto LAB_1000_56df;
      }
      if (!bVar3) {
        bVar3 = true;
        local_6 = local_6 | 0x40;
        goto LAB_1000_56df;
      }
    }
  }
LAB_1000_5710:
  bVar2 = false;
  goto LAB_1000_56df;
}



/* ==== FUN_1000_57d0 @ 1000:57d0 ==== 
 * signature: int __cdecl16near FUN_1000_57d0(int * param_1)
 * body: 1000:57d0-1000:581d
 */

int __cdecl16near FUN_1000_57d0(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1000_58a2(0);
  }
  else {
    iVar1 = FUN_1000_581e(param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)(param_1 + 0x50) & 0x40) != 0) {
        iVar1 = FUN_1000_6172((uint)*(byte *)((int)param_1 + 7));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* ==== FUN_1000_581e @ 1000:581e ==== 
 * signature: undefined2 __cdecl16near FUN_1000_581e(int * param_1)
 * body: 1000:581e-1000:5878;1000:587a-1000:5892
 */

undefined2 __cdecl16near FUN_1000_581e(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if (((*(byte *)(param_1 + 3) & 3) == 2) &&
     (((*(byte *)(param_1 + 3) & 8) != 0 || ((*(byte *)(param_1 + 0x50) & 1) != 0)))) {
    uVar1 = *param_1 - param_1[2];
    if (0 < (int)uVar1) {
      uVar2 = FUN_1000_5fe2((uint)*(byte *)((int)param_1 + 7),(char *)param_1[2],uVar1);
      if (uVar2 == uVar1) {
        if ((*(byte *)(param_1 + 3) & 0x80) != 0) {
          *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xfd;
        }
      }
      else {
        *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0x20;
        uVar3 = 0xffff;
      }
    }
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return uVar3;
}



/* ==== FUN_1000_5894 @ 1000:5894 ==== 
 * signature: undefined __cdecl16near FUN_1000_5894(void)
 * body: 1000:5894-1000:58a1
 */

void __cdecl16near FUN_1000_5894(void)

{
  FUN_1000_58a2(1);
  return;
}



/* ==== FUN_1000_58a2 @ 1000:58a2 ==== 
 * signature: int __stdcall16near FUN_1000_58a2(int param_1)
 * body: 1000:58a2-1000:58f0;1000:58f2-1000:5906
 */

int FUN_1000_58a2(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (piVar2 = (int *)0xa9c; piVar2 <= DAT_1008_0a7c; piVar2 = piVar2 + 4) {
    if ((param_1 == 1) && ((*(byte *)(piVar2 + 3) & 0x83) != 0)) {
      iVar1 = FUN_1000_57d0(piVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(piVar2 + 3) & 2) != 0 && (iVar1 = FUN_1000_57d0(piVar2), iVar1 == -1)))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}



/* ==== FUN_1000_5908 @ 1000:5908 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_5908(void)
 * body: 1000:5908-1000:593e
 */

undefined2 * __cdecl16near FUN_1000_5908(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)0xa9c;
  while( true ) {
    if (DAT_1008_0a7c < puVar1) {
      return (undefined2 *)0x0;
    }
    if ((*(byte *)(puVar1 + 3) & 0x83) == 0) break;
    puVar1 = puVar1 + 4;
  }
  *(undefined1 *)(puVar1 + 3) = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 7) = 0xff;
  return puVar1;
}



/* ==== FUN_1000_5940 @ 1000:5940 ==== 
 * signature: long __cdecl16near FUN_1000_5940(uint param_1)
 * body: 1000:5940-1000:596f
 */

/* WARNING: Removing unreachable block (ram,0x1000595d) */

long __cdecl16near FUN_1000_5940(uint param_1)

{
  code *pcVar1;
  uint in_DX;
  uint extraout_DX;
  bool bVar2;
  
  if (param_1 < DAT_1008_0a28) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    in_DX = extraout_DX;
    if (!bVar2) {
      *(undefined1 *)(param_1 + 0xa2e) = 0;
    }
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    FUN_1000_55c2();
    return -1;
  }
  return (ulong)in_DX << 0x10;
}



/* ==== FUN_1000_5970 @ 1000:5970 ==== 
 * signature: char * __cdecl16near FUN_1000_5970(char * param_1, char * param_2)
 * body: 1000:5970-1000:59ae
 */

char * __cdecl16near FUN_1000_5970(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  iVar3 = -1;
  pcVar6 = param_1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = param_2;
    param_2 = param_2 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = param_2 + -uVar4;
  pcVar8 = pcVar6 + -1;
  if (((uint)pcVar7 & 1) != 0) {
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar6[-1] = *pcVar1;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar6;
  }
  for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 2;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar1 = pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar2 = *pcVar1;
  }
  return param_1;
}



/* ==== FUN_1000_59b0 @ 1000:59b0 ==== 
 * signature: undefined __cdecl16near FUN_1000_59b0(char * param_1, char * param_2)
 * body: 1000:59b0-1000:59e1
 */

void __cdecl16near FUN_1000_59b0(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar3 = 0xffff;
  pcVar5 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  uVar3 = ~uVar3;
  if (((uint)param_1 & 1) != 0) {
    pcVar2 = param_1;
    param_1 = param_1 + 1;
    pcVar1 = param_2;
    param_2 = param_2 + 1;
    *pcVar2 = *pcVar1;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = param_1;
    param_1 = param_1 + 2;
    pcVar1 = param_2;
    param_2 = param_2 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = param_1;
    param_1 = param_1 + 1;
    pcVar1 = param_2;
    param_2 = param_2 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1000_59e2 @ 1000:59e2 ==== 
 * signature: int __cdecl16near FUN_1000_59e2(char * param_1)
 * body: 1000:59e2-1000:59fc
 */

int __cdecl16near FUN_1000_59e2(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = param_1;
    param_1 = param_1 + 1;
  } while (*pcVar1 != '\0');
  return ~uVar2 - 1;
}



/* ==== FUN_1000_59fe @ 1000:59fe ==== 
 * signature: uint __cdecl16near FUN_1000_59fe(char * param_1, char * param_2, int param_3)
 * body: 1000:59fe-1000:5a37
 */

uint __cdecl16near FUN_1000_59fe(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar4 = 0;
  iVar3 = param_3;
  pcVar5 = param_1;
  if (param_3 != 0) {
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    iVar3 = param_3 - iVar3;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = param_1;
      param_1 = param_1 + 1;
      pcVar1 = param_2;
      param_2 = param_2 + 1;
    } while (*pcVar1 == *pcVar2);
    uVar4 = 0;
    if ((byte)param_2[-1] <= (byte)param_1[-1]) {
      if (param_2[-1] == param_1[-1]) {
        return 0;
      }
      uVar4 = 0xfffe;
    }
    uVar4 = ~uVar4;
  }
  return uVar4;
}



/* ==== FUN_1000_5a38 @ 1000:5a38 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_5a38(byte * param_1)
 * body: 1000:5a38-1000:5a8b
 */

undefined4 __cdecl16near FUN_1000_5a38(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = param_1;
      param_1 = param_1 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_5a58;
  while( true ) {
    pbVar1 = param_1;
    param_1 = param_1 + 1;
    bVar4 = *pbVar1;
LAB_1000_5a58:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar10 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar10);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== FUN_1000_5a8c @ 1000:5a8c ==== 
 * signature: undefined __stdcall16near FUN_1000_5a8c(void)
 * body: 1000:5a8c-1000:5aa6
 */

void FUN_1000_5a8c(void)

{
  FUN_1000_61e2();
  return;
}



/* ==== FUN_1000_5aa8 @ 1000:5aa8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_5aa8(void)
 * body: 1000:5aa8-1000:5ac4
 */

/* WARNING: Removing unreachable block (ram,0x10005ab9) */

undefined2 __cdecl16near FUN_1000_5aa8(void)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar2) {
    FUN_1000_55c2();
    return 0xffff;
  }
  return 0;
}



/* ==== FUN_1000_5ac6 @ 1000:5ac6 ==== 
 * signature: undefined __cdecl16near FUN_1000_5ac6(void)
 * body: 1000:5ac6-1000:5aca
 */

void __cdecl16near FUN_1000_5ac6(void)

{
  return;
}



/* ==== FUN_1000_5acb @ 1000:5acb ==== 
 * signature: undefined __stdcall16near FUN_1000_5acb(void)
 * body: 1000:5acb-1000:5ad0
 */

void FUN_1000_5acb(void)

{
  FUN_1000_555b();
  return;
}



/* ==== FUN_1000_5ad2 @ 1000:5ad2 ==== 
 * signature: undefined __stdcall16near FUN_1000_5ad2(void)
 * body: 1000:5ad2-1000:5ad7
 */

void FUN_1000_5ad2(void)

{
  FUN_1000_555b();
  return;
}



/* ==== FUN_1000_5ad8 @ 1000:5ad8 ==== 
 * signature: int * __stdcall16near FUN_1000_5ad8(int param_1)
 * body: 1000:5ad8-1000:5b02
 */

int * FUN_1000_5ad8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1008_0be4;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if ((*piVar1 == param_1) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1000_5b03 @ 1000:5b03 ==== 
 * signature: undefined __stdcall16near FUN_1000_5b03(int param_1)
 * body: 1000:5b03-1000:5b32
 */

void FUN_1000_5b03(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1008_0a7e != 0) {
    piVar2 = FUN_1000_5ad8(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        piVar1 = piVar2;
        piVar2 = (int *)((int)piVar2 + 1);
      } while ((char)*piVar1 != '\0');
      FUN_1000_5acb();
    }
  }
  return;
}



/* ==== FUN_1000_5b34 @ 1000:5b34 ==== 
 * signature: undefined __cdecl16near FUN_1000_5b34(void)
 * body: 1000:5b34-1000:5b5e
 */

void __cdecl16near FUN_1000_5b34(void)

{
  undefined2 uVar1;
  int in_AX;
  int iVar2;
  
  uVar1 = DAT_1008_0a8a;
  LOCK();
  DAT_1008_0a8a = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_629c(in_AX);
  DAT_1008_0a8a = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1000_555b();
  return;
}



/* ==== FUN_1000_5b60 @ 1000:5b60 ==== 
 * signature: undefined __cdecl16near FUN_1000_5b60(void)
 * body: 1000:5b60-1000:5b71
 */

void __cdecl16near FUN_1000_5b60(void)

{
  FUN_1000_5894();
  if (DAT_1008_0a63 != '\0') {
    FUN_1000_648c();
  }
  return;
}



/* ==== FUN_1000_5b72 @ 1000:5b72 ==== 
 * signature: undefined __cdecl16near FUN_1000_5b72(int * param_1)
 * body: 1000:5b72-1000:5bb2
 */

void __cdecl16near FUN_1000_5b72(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000_629c(0x200);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
    param_1[0x51] = 1;
    iVar1 = (int)param_1 + 0xa1;
  }
  else {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 8;
    param_1[0x51] = 0x200;
  }
  *param_1 = iVar1;
  param_1[2] = iVar1;
  param_1[1] = 0;
  return;
}



/* ==== FUN_1000_5bb4 @ 1000:5bb4 ==== 
 * signature: uint __cdecl16near FUN_1000_5bb4(undefined2 param_1, uint param_2, char param_3, uint param_4)
 * body: 1000:5bb4-1000:5bc4
 */

/* WARNING: Removing unreachable block (ram,0x10005e49) */
/* WARNING: Removing unreachable block (ram,0x10005d52) */
/* WARNING: Removing unreachable block (ram,0x10005cff) */
/* WARNING: Removing unreachable block (ram,0x10005dfa) */
/* WARNING: Removing unreachable block (ram,0x10005db0) */
/* WARNING: Removing unreachable block (ram,0x10005c9d) */
/* WARNING: Removing unreachable block (ram,0x10005c51) */
/* WARNING: Removing unreachable block (ram,0x10005c00) */
/* WARNING: Removing unreachable block (ram,0x10005cb5) */
/* WARNING: Removing unreachable block (ram,0x10005d89) */
/* WARNING: Removing unreachable block (ram,0x10005dcf) */
/* WARNING: Removing unreachable block (ram,0x10005ce3) */
/* WARNING: Removing unreachable block (ram,0x10005d13) */
/* WARNING: Removing unreachable block (ram,0x10005d2a) */
/* WARNING: Removing unreachable block (ram,0x10005d23) */
/* WARNING: Removing unreachable block (ram,0x10005d2c) */
/* WARNING: Removing unreachable block (ram,0x10005d40) */
/* WARNING: Removing unreachable block (ram,0x10005d39) */
/* WARNING: Removing unreachable block (ram,0x10005e1a) */
/* WARNING: Removing unreachable block (ram,0x10005c33) */
/* WARNING: Removing unreachable block (ram,0x10005c86) */

uint __cdecl16near FUN_1000_5bb4(undefined2 param_1,uint param_2,char param_3,uint param_4)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar7;
  uint uVar8;
  
  cVar2 = param_3;
  uVar3 = 0x1008;
  _param_3 = param_4;
  bVar5 = 0;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || ((DAT_1008_0a87 & 0x80) == 0)))) {
    bVar5 = 0x80;
  }
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_2;
  uVar4 = (*pcVar1)();
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_5c19;
    uVar8 = (uint)bVar5;
    FUN_1000_5e6c();
    _param_3 = param_4;
    if ((cVar2 != '\0') || (uVar6 = param_4, (param_2 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_5d7b:
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_5d94:
      uVar3 = FUN_1000_55af();
      return uVar3;
    }
    if ((cVar2 != '\0') || ((param_2 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_5d94;
      if (((uVar8 & 0x100) == 0) && ((_param_3 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        if (bVar7) goto LAB_1000_5d94;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_5c19;
    }
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      bVar5 = bVar5 | 0x40;
    }
    uVar8 = CONCAT11(1,bVar5);
    if ((bVar5 & 0x40) == 0) {
      if ((param_2 & 0x200) == 0) {
        if (((bVar5 & 0x80) != 0) && ((param_2 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar3 = unaff_SS;
          uVar8 = unaff_SS;
        }
      }
      else {
        if ((param_2 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          goto LAB_1000_5d7b;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  if ((uVar8 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_2 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1008_0a28) {
    *(byte *)(uVar4 + 0xa2e) = bVar5 | (byte)uVar8 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_5c19:
  uVar3 = FUN_1000_55af();
  return uVar3;
}



/* ==== FUN_1000_5bc5 @ 1000:5bc5 ==== 
 * signature: uint __cdecl16near FUN_1000_5bc5(undefined2 param_1, uint param_2, uint param_3)
 * body: 1000:5bc5-1000:5e6b
 */

/* WARNING: Removing unreachable block (ram,0x10005e49) */
/* WARNING: Removing unreachable block (ram,0x10005d52) */
/* WARNING: Removing unreachable block (ram,0x10005cff) */
/* WARNING: Removing unreachable block (ram,0x10005dfa) */
/* WARNING: Removing unreachable block (ram,0x10005db0) */
/* WARNING: Removing unreachable block (ram,0x10005d89) */
/* WARNING: Removing unreachable block (ram,0x10005c9d) */
/* WARNING: Removing unreachable block (ram,0x10005c51) */
/* WARNING: Removing unreachable block (ram,0x10005c00) */
/* WARNING: Removing unreachable block (ram,0x10005cb5) */
/* WARNING: Removing unreachable block (ram,0x10005dcf) */
/* WARNING: Removing unreachable block (ram,0x10005ce3) */
/* WARNING: Removing unreachable block (ram,0x10005d13) */
/* WARNING: Removing unreachable block (ram,0x10005d2a) */
/* WARNING: Removing unreachable block (ram,0x10005d23) */
/* WARNING: Removing unreachable block (ram,0x10005d2c) */
/* WARNING: Removing unreachable block (ram,0x10005d40) */
/* WARNING: Removing unreachable block (ram,0x10005d39) */
/* WARNING: Removing unreachable block (ram,0x10005e1a) */
/* WARNING: Removing unreachable block (ram,0x10005c33) */
/* WARNING: Removing unreachable block (ram,0x10005c86) */

uint __cdecl16near FUN_1000_5bc5(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar6;
  uint uVar7;
  
  uVar2 = 0x1008;
  bVar4 = 0;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || ((DAT_1008_0a87 & 0x80) == 0)))) {
    bVar4 = 0x80;
  }
  bVar6 = false;
  pcVar1 = (code *)swi(0x21);
  uVar5 = param_2;
  uVar3 = (*pcVar1)();
  if (bVar6) {
    if ((uVar3 != 2) || ((uVar5 & 0x100) == 0)) goto LAB_1000_5c19;
    uVar7 = (uint)bVar4;
    FUN_1000_5e6c();
    uVar5 = param_3;
    if ((param_2 & 2) == 0) {
      uVar5 = 0;
    }
LAB_1000_5d7b:
    bVar6 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar6) {
LAB_1000_5d94:
      uVar2 = FUN_1000_55af();
      return uVar2;
    }
    if ((param_2 & 2) == 0) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      bVar6 = false;
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)();
      if (bVar6) goto LAB_1000_5d94;
      if (((uVar7 & 0x100) == 0) && ((param_3 & 1) != 0)) {
        uVar5 = (uint)(byte)((byte)uVar5 | 1);
        bVar6 = false;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        if (bVar6) goto LAB_1000_5d94;
      }
    }
  }
  else {
    if ((uVar5 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_5c19;
    }
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      bVar4 = bVar4 | 0x40;
    }
    uVar7 = CONCAT11(1,bVar4);
    if ((bVar4 & 0x40) == 0) {
      if ((param_2 & 0x200) == 0) {
        if (((bVar4 & 0x80) != 0) && ((param_2 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar5 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          uVar2 = unaff_SS;
          uVar7 = unaff_SS;
        }
      }
      else {
        if ((param_2 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          goto LAB_1000_5d7b;
        }
        uVar5 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  if ((uVar7 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar4 = 0;
    if ((uVar5 & 1) != 0) {
      bVar4 = 0x10;
    }
    if ((param_2 & 8) != 0) {
      bVar4 = bVar4 | 0x20;
    }
  }
  else {
    bVar4 = 0;
  }
  if (uVar3 < *(uint *)&DAT_1008_0a28) {
    *(byte *)(uVar3 + 0xa2e) = bVar4 | (byte)uVar7 | 1;
    return uVar3;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_5c19:
  uVar2 = FUN_1000_55af();
  return uVar2;
}



/* ==== FUN_1000_5e6c @ 1000:5e6c ==== 
 * signature: undefined __cdecl16near FUN_1000_5e6c(void)
 * body: 1000:5e6c-1000:5e7c
 */

void __cdecl16near FUN_1000_5e6c(void)

{
  return;
}



/* ==== FUN_1000_5e7e @ 1000:5e7e ==== 
 * signature: undefined __stdcall16near FUN_1000_5e7e(uint param_1, undefined2 param_2, int param_3)
 * body: 1000:5e7e-1000:5fe0
 */

/* WARNING: Removing unreachable block (ram,0x10005f46) */
/* WARNING: Removing unreachable block (ram,0x10005fdf) */
/* WARNING: Removing unreachable block (ram,0x10005ed1) */
/* WARNING: Removing unreachable block (ram,0x10005f92) */
/* WARNING: Removing unreachable block (ram,0x10005fb9) */
/* WARNING: Removing unreachable block (ram,0x10005f6d) */
/* WARNING: Removing unreachable block (ram,0x10005fd3) */

void FUN_1000_5e7e(uint param_1,undefined2 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  int iVar6;
  undefined1 uVar8;
  undefined1 extraout_AH_00;
  int iVar9;
  uint extraout_DX;
  char *pcVar10;
  undefined2 unaff_DI;
  char *pcVar11;
  undefined2 unaff_SS;
  undefined1 uVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  char cVar7;
  
  uVar15 = 0x1008;
  uVar4 = DAT_1008_0a28;
  if ((DAT_1008_0a7e != 0) && (uVar4 = DAT_1008_0a2c, param_1 < 3)) {
    param_1 = DAT_1008_0a28;
  }
  if (((param_1 < uVar4) && (param_3 != 0)) && ((*(byte *)(param_1 + 0xa2e) & 2) == 0)) {
    uVar12 = param_1 < DAT_1008_0a28;
    if ((bool)uVar12) {
      uVar12 = 0;
      pcVar3 = (code *)swi(0x21);
      uVar14 = (*pcVar3)();
    }
    else {
      uVar14 = FUN_1000_5acb();
    }
    pcVar11 = (char *)((ulong)uVar14 >> 0x10);
    if (((!(bool)uVar12) && ((*(byte *)(param_1 + 0xa2e) & 0x80) != 0)) &&
       (*(byte *)(param_1 + 0xa2e) = *(byte *)(param_1 + 0xa2e) & 0xfb, (int)uVar14 != 0)) {
      uVar5 = 0xd00;
      if (*pcVar11 == '\n') {
        *(byte *)(param_1 + 0xa2e) = *(byte *)(param_1 + 0xa2e) | 4;
      }
      do {
        pcVar10 = (char *)((ulong)uVar14 >> 0x10);
        iVar9 = (int)uVar14;
        pcVar1 = pcVar10 + 1;
        cVar2 = *pcVar10;
        cVar7 = (char)((uint)uVar5 >> 8);
        uVar5 = CONCAT11(cVar7,cVar2);
        if (cVar2 == cVar7) {
          if (iVar9 == 1) {
            if ((*(byte *)(param_1 + 0xa2e) & 0x40) == 0) {
              bVar13 = false;
              pcVar3 = (code *)swi(0x21);
              uVar15 = unaff_DI;
              iVar6 = (*pcVar3)();
              uVar12 = true;
              unaff_DI = uVar15;
              if (!bVar13) {
                uVar12 = 0;
                if (iVar6 != 0) {
                  pcVar3 = (code *)swi(0x21);
                  (*pcVar3)();
                  iVar9 = 1;
                  uVar12 = extraout_AH_00;
                }
                uVar5 = CONCAT11(uVar12,0xd);
                goto LAB_1000_5f13;
              }
LAB_1000_5f77:
              uVar8 = (undefined1)((uint)iVar6 >> 8);
              if ((bool)uVar12) break;
            }
            else {
              uVar12 = param_1 < *(uint *)&DAT_1008_0a28;
              if (!(bool)uVar12) {
LAB_1000_5f55:
                if ((bool)uVar12) {
                  uVar12 = 0;
                  pcVar3 = (code *)swi(0x21);
                  uVar15 = unaff_SS;
                  iVar6 = (*pcVar3)();
                }
                else {
                  uVar15 = 0x5f60;
                  iVar6 = FUN_1000_5acb();
                }
                goto LAB_1000_5f77;
              }
              pcVar3 = (code *)swi(0x21);
              (*pcVar3)();
              uVar12 = false;
              uVar8 = extraout_AH;
              if ((extraout_DX & 0x20) == 0) goto LAB_1000_5f55;
            }
            uVar5 = CONCAT11(uVar8,10);
            goto LAB_1000_5f13;
          }
          if (*pcVar1 != '\n') goto LAB_1000_5f13;
        }
        else {
          if (cVar2 == '\x1a') {
            *(byte *)(param_1 + 0xa2e) = *(byte *)(param_1 + 0xa2e) | 2;
            break;
          }
LAB_1000_5f13:
          *pcVar11 = (char)uVar5;
          pcVar11 = pcVar11 + 1;
        }
        uVar14 = CONCAT22(pcVar1,iVar9 + -1);
      } while (iVar9 + -1 != 0);
    }
  }
  FUN_1000_55af();
  return;
}



/* ==== FUN_1000_5fe2 @ 1000:5fe2 ==== 
 * signature: uint __stdcall16near FUN_1000_5fe2(uint param_1, char * param_2, int param_3)
 * body: 1000:5fe2-1000:60b1
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10006029) */
/* WARNING: Removing unreachable block (ram,0x100060d4) */

uint FUN_1000_5fe2(uint param_1,char *param_2,int param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar8;
  char *extraout_DX;
  char *pcVar9;
  char *pcVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined1 uVar12;
  uint in_stack_0000ffe6;
  undefined2 uVar7;
  
  uVar5 = DAT_1008_0a28;
  uVar4 = DAT_1008_0a28;
  if ((DAT_1008_0a7e != 0) && (uVar4 = DAT_1008_0a2c, param_1 < 3)) {
    param_1 = DAT_1008_0a28;
  }
  if (uVar4 <= param_1) {
LAB_1000_600f:
    uVar5 = FUN_1000_55af();
    return uVar5;
  }
  uVar4 = param_1;
  if ((*(byte *)(param_1 + 0xa2e) & 0x20) != 0) {
    bVar11 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar11) goto LAB_1000_600f;
  }
  if ((*(byte *)(uVar4 + 0xa2e) & 0x80) == 0) {
LAB_1000_60aa:
    uVar5 = FUN_1000_6124();
    return uVar5;
  }
  bVar11 = true;
  iVar8 = param_3;
  pcVar10 = param_2;
  if (param_3 != 0) {
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      bVar11 = *pcVar1 == '\n';
    } while (!bVar11);
    if (!bVar11) goto LAB_1000_60aa;
    uVar6 = FUN_1000_628a();
    if (uVar6 < 0xa9) {
      FUN_1000_6236();
      if (pcVar10 != extraout_DX) {
        uVar12 = param_1 < uVar5;
        if ((bool)uVar12) {
          uVar12 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)(iVar8);
        }
        else {
          in_stack_0000ffe6 = 0x60c7;
          uVar5 = FUN_1000_5acb();
        }
        if (((bool)uVar12) || (uVar5 < in_stack_0000ffe6)) {
          uVar5 = FUN_1000_55af();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar9 = &stack0xffee;
    pcVar10 = &stack0xffee;
    do {
      pcVar1 = param_2;
      param_2 = param_2 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar10 == pcVar9) {
          uVar7 = FUN_1000_60b2();
          cVar3 = (char)uVar7;
        }
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar10 == pcVar9) {
        uVar7 = FUN_1000_60b2();
        cVar3 = (char)uVar7;
      }
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar1 = cVar3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    FUN_1000_60b2();
  }
  uVar5 = FUN_1000_6116();
  return uVar5;
}



/* ==== FUN_1000_60b2 @ 1000:60b2 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_60b2(void)
 * body: 1000:60b2-1000:6115
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x100060d4) */

undefined2 __cdecl16near FUN_1000_60b2(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  uint in_stack_0000fff6;
  
  if (unaff_DI != in_DX) {
    uVar4 = *(uint *)(unaff_BP + 4) < *(uint *)(unaff_BP + -10);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)();
    }
    else {
      in_stack_0000fff6 = 0x60c7;
      uVar2 = FUN_1000_5acb();
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -2) = *(int *)(unaff_BP + -2) + uVar2, uVar2 < in_stack_0000fff6)) {
      uVar3 = FUN_1000_55af();
      return uVar3;
    }
  }
  return in_BX;
}



/* ==== FUN_1000_6116 @ 1000:6116 ==== 
 * signature: undefined __stdcall16near FUN_1000_6116(void)
 * body: 1000:6116-1000:6123
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000_6116(void)

{
  FUN_1000_55af();
  return;
}



/* ==== FUN_1000_6124 @ 1000:6124 ==== 
 * signature: undefined __stdcall16near FUN_1000_6124(void)
 * body: 1000:6124-1000:6171
 */

/* WARNING: Removing unreachable block (ram,0x10006148) */

void FUN_1000_6124(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 8) == 0) {
    FUN_1000_55af();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -10)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1000_5acb();
  }
  FUN_1000_55af();
  return;
}



/* ==== FUN_1000_6172 @ 1000:6172 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_6172(int param_1)
 * body: 1000:6172-1000:618e;1000:6190-1000:61d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_6172(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1008_0a2c <= param_1)) {
    DAT_1008_0a18 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1008_0a7e == 0) || ((param_1 < DAT_1008_0a28 && (2 < param_1)))) &&
          (0x1d < DAT_1008_0a22._1_1_)) {
    iVar2 = _DAT_1008_0a26;
    if (((*(byte *)(param_1 + 0xa2e) & 1) != 0) && (iVar2 = FUN_1000_64c2(), iVar2 == 0)) {
      return 0;
    }
    _DAT_1008_0a26 = iVar2;
    DAT_1008_0a18 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1000_61e2 @ 1000:61e2 ==== 
 * signature: byte * __cdecl16near FUN_1000_61e2(void)
 * body: 1000:61e2-1000:6234
 */

byte * __cdecl16near FUN_1000_61e2(void)

{
  ulong uVar1;
  byte bVar2;
  int in_AX;
  uint uVar4;
  uint in_CX;
  uint in_DX;
  uint uVar5;
  char in_BL;
  byte *pbVar6;
  byte *unaff_DI;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  char cVar3;
  
  pbVar7 = unaff_DI;
  pbVar6 = unaff_DI;
  if (((in_BL != '\0') && (in_CX == 10)) && ((int)in_DX < 0)) {
    pbVar7 = unaff_DI + 1;
    *unaff_DI = 0x2d;
    bVar9 = in_AX != 0;
    in_AX = -in_AX;
    in_DX = -(in_DX + bVar9);
    pbVar6 = pbVar7;
  }
  do {
    uVar5 = 0;
    uVar4 = in_DX;
    if (in_DX != 0) {
      uVar4 = in_DX / in_CX;
      uVar5 = in_DX % in_CX;
    }
    uVar1 = CONCAT22(uVar5,in_AX);
    in_AX = (int)(uVar1 / in_CX);
    cVar3 = (char)(uVar1 % (ulong)in_CX);
    bVar2 = cVar3 + 0x30;
    if (0x39 < bVar2) {
      bVar2 = cVar3 + 0x57;
    }
    pbVar8 = pbVar7 + 1;
    *pbVar7 = bVar2;
    in_DX = uVar4;
    pbVar7 = pbVar8;
  } while (uVar4 != 0 || in_AX != 0);
  *pbVar8 = 0;
  do {
    pbVar8 = pbVar8 + -1;
    LOCK();
    bVar2 = *pbVar8;
    *pbVar8 = *pbVar6;
    UNLOCK();
    *pbVar6 = bVar2;
    pbVar7 = pbVar6 + 2;
    pbVar6 = pbVar6 + 1;
  } while (pbVar7 < pbVar8);
  return unaff_DI;
}



/* ==== FUN_1000_6236 @ 1000:6236 ==== 
 * signature: undefined __stdcall16near FUN_1000_6236(void)
 * body: 1000:6236-1000:6255;1000:6283-1000:6288
 */

void FUN_1000_6236(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  code *in_stack_00000000;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0002) && (uVar2 = -((int)puVar1 - (int)&stack0x0002), *(uint *)0xa <= uVar2)
     ) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x10006254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*in_stack_00000000)();
    return;
  }
  FUN_1000_555b();
  return;
}



/* ==== FUN_1000_628a @ 1000:628a ==== 
 * signature: undefined __stdcall16near FUN_1000_628a(void)
 * body: 1000:628a-1000:629b
 */

void FUN_1000_628a(void)

{
  code *in_stack_00000000;
  
                    /* WARNING: Could not recover jumptable at 0x10006296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}



/* ==== FUN_1000_629c @ 1000:629c ==== 
 * signature: int __cdecl16near FUN_1000_629c(int param_1)
 * body: 1000:629c-1000:62ef
 */

int __cdecl16near FUN_1000_629c(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    LOCKSEGMENT(unaff_CS,0xffff);
    uVar2 = 0x20;
    iVar1 = LOCALALLOC(0x10b8,param_1);
    UNLOCKSEGMENT(0x10b8,0xffff,uVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1008_0a88 == (code *)0x0) break;
    unaff_CS = 0x1000;
    iVar1 = (*DAT_1008_0a88)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000_62f0 @ 1000:62f0 ==== 
 * signature: undefined __cdecl16near FUN_1000_62f0(int param_1)
 * body: 1000:62f0-1000:6304
 */

void __cdecl16near FUN_1000_62f0(int param_1)

{
  if (param_1 != 0) {
    LOCALFREE();
  }
  return;
}



/* ==== FUN_1000_6306 @ 1000:6306 ==== 
 * signature: int __cdecl16near FUN_1000_6306(int param_1, int param_2)
 * body: 1000:6306-1000:631c;1000:631e-1000:6330;1000:6332-1000:6348;1000:634a-1000:6369
 */

int __cdecl16near FUN_1000_6306(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1000_629c(param_2);
  }
  else if (param_2 == 0) {
    FUN_1000_62f0(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x10b8,0x62,param_2);
    UNLOCKSEGMENT(0x10b8,0xffff,param_1,uVar2);
  }
  return iVar1;
}



/* ==== FUN_1000_636a @ 1000:636a ==== 
 * signature: undefined __cdecl16near FUN_1000_636a(void)
 * body: 1000:636a-1000:6378
 */

void __cdecl16near FUN_1000_636a(void)

{
  LOCALSIZE();
  return;
}



/* ==== FUN_1000_648c @ 1000:648c ==== 
 * signature: int __cdecl16near FUN_1000_648c(void)
 * body: 1000:648c-1000:64a2;1000:64a4-1000:64c1
 */

int __cdecl16near FUN_1000_648c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_1008_0a7e == 0) {
    piVar2 = (int *)0xa9c;
  }
  else {
    piVar2 = (int *)0xab4;
  }
  for (; piVar2 <= DAT_1008_0a7c; piVar2 = piVar2 + 4) {
    iVar1 = FUN_1000_4f0e(piVar2);
    if (iVar1 != -1) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}



/* ==== FUN_1000_64c2 @ 1000:64c2 ==== 
 * signature: undefined __stdcall16near FUN_1000_64c2(void)
 * body: 1000:64c2-1000:64de
 */

/* WARNING: Removing unreachable block (ram,0x100064d3) */

void FUN_1000_64c2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_55a2();
  return;
}



/* ==== FUN_1000_655f @ 1000:655f ==== 
 * signature: undefined __cdecl16near FUN_1000_655f(void)
 * body: 1000:655f-1000:6566
 */

void __cdecl16near FUN_1000_655f(void)

{
  DAT_1008_0104 = 0;
  return;
}



/* ==== FUN_1000_70b0 @ 1000:70b0 ==== 
 * signature: undefined __stdcall16near FUN_1000_70b0(undefined2 * param_1, undefined2 * param_2)
 * body: 1000:70b0-1000:70d6
 */

void FUN_1000_70b0(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint in_AX;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (in_AX != 0) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    puVar4 = (undefined2 *)param_1;
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    puVar5 = (undefined2 *)param_2;
    if (((ulong)param_2 & 1) != 0) {
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      puVar4 = (undefined2 *)((int)puVar4 + 1);
      *(undefined1 *)param_2 = *(undefined1 *)param_1;
      in_AX = in_AX - 1;
    }
    for (uVar3 = in_AX >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    for (uVar3 = (uint)((in_AX & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar2 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      puVar1 = puVar4;
      puVar4 = (undefined2 *)((int)puVar4 + 1);
      *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
    }
  }
  return;
}



/* ==== FUN_1000_7188 @ 1000:7188 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_7188(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:7188-1000:71df;1000:71ee-1000:72cb;1000:72cd-1000:72d9
 */

undefined2 __stdcall16far
FUN_1000_7188(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_CS;
  int iVar7;
  
  iVar6 = (int)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  DAT_1008_010a = iVar5;
  DAT_1008_010c = iVar6;
  *(undefined2 *)(iVar5 + 0x16) = param_2;
  *(undefined2 *)(iVar5 + 0x18) = param_3;
  *(undefined2 *)(iVar5 + 0xe) = 0x800;
  iVar7 = iVar5 + 0xe;
  *(undefined2 *)(iVar5 + 0x12) = param_4;
  *(undefined2 *)(iVar5 + 0x14) = param_5;
  uVar2 = (*(code *)*(undefined2 *)(iVar5 + 0x12))();
  *(uint *)(iVar6 + 0x10) = uVar2;
  if (uVar2 < 5) {
    uVar3 = 3;
  }
  else {
    *(uint *)(iVar6 + 2) = (uint)*(byte *)(iVar6 + 0x221e);
    *(uint *)(iVar6 + 10) = (uint)*(byte *)(iVar6 + 0x2220);
    bVar1 = *(byte *)(iVar6 + 0x221f);
    uVar2 = (uint)bVar1;
    *(uint *)(iVar6 + 6) = uVar2;
    *(undefined2 *)(iVar6 + 0xc) = 0;
    *(undefined2 *)(iVar6 + 0xe) = 3;
    if ((uVar2 < 4) || (6 < uVar2)) {
      uVar3 = 1;
    }
    else {
      *(uint *)(iVar6 + 8) = 0xffff >> (0x10 - bVar1 & 0x1f);
      if (*(int *)(iVar6 + 2) != 0) {
        if (*(int *)(iVar6 + 2) != 1) {
          return 2;
        }
        FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x6637),
                      (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x2f9e)));
        FUN_1000_7605();
      }
      FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x6617),
                    (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x30de)));
      FUN_1000_75cf();
      FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x65e7),
                    (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x30ee)));
      FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x65f7),
                    (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x30fe)));
      FUN_1000_70b0((undefined2 *)CONCAT22(unaff_CS,(undefined2 *)0x6567),
                    (undefined2 *)CONCAT22(iVar7,(undefined2 *)(iVar6 + 0x309e)));
      FUN_1000_75cf();
      piVar4 = FUN_1000_72db();
      if (piVar4 == (int *)0x306) {
        uVar3 = 4;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}



/* ==== FUN_1000_71e1 @ 1000:71e1 ==== 
 * signature: undefined __cdecl16far FUN_1000_71e1(void)
 * body: 1000:71e1-1000:71ec
 */

void __cdecl16far FUN_1000_71e1(void)

{
  FUN_1000_655f();
  return;
}



/* ==== FUN_1000_72db @ 1000:72db ==== 
 * signature: int * __cdecl16near FUN_1000_72db(void)
 * body: 1000:72db-1000:737c;1000:737e-1000:73a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __cdecl16near FUN_1000_72db(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int local_4;
  
  uVar9 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
  iVar6 = (int)_DAT_1008_010a;
  *(undefined2 *)(iVar6 + 4) = 0x1000;
  while (uVar3 = FUN_1000_73a6(), uVar3 < 0x305) {
    if (uVar3 < 0x100) {
      iVar4 = *(int *)(iVar6 + 4);
      *(undefined1 *)(iVar6 + 0x1a + iVar4) = (char)uVar3;
      uVar3 = iVar4 + 1;
      *(uint *)(iVar6 + 4) = uVar3;
    }
    else {
      iVar4 = uVar3 - 0xfe;
      iVar5 = FUN_1000_74e4();
      if (iVar5 == 0) break;
      puVar8 = (undefined1 *)(*(int *)(iVar6 + 4) + iVar6 + 0x1a);
      puVar7 = puVar8 + -iVar5;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      uVar3 = (int)puVar8 - (iVar6 + 0x1a);
      *(uint *)(iVar6 + 4) = uVar3;
    }
    if (0x1fff < uVar3) {
      local_4 = 0x1000;
      (*(code *)*(undefined2 *)(iVar6 + 0x16))();
      uVar9 = DAT_1008_010c;
      puVar11 = (undefined2 *)CONCAT22(DAT_1008_010c,(undefined2 *)(iVar6 + 0x1a));
      puVar10 = (undefined2 *)CONCAT22(DAT_1008_010c,(undefined2 *)(iVar6 + 0x101a));
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -0x1000;
      FUN_1000_70b0(puVar10,puVar11);
    }
  }
  local_4 = *(int *)(iVar6 + 4) + -0x1000;
  (*(code *)*(undefined2 *)(iVar6 + 0x16))();
  return &local_4;
}



/* ==== FUN_1000_73a6 @ 1000:73a6 ==== 
 * signature: uint __cdecl16near FUN_1000_73a6(void)
 * body: 1000:73a6-1000:741b;1000:741d-1000:749a;1000:749c-1000:74e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl16near FUN_1000_73a6(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  if ((*(byte *)((int)_DAT_1008_010a + 10) & 1) != 0) {
    iVar2 = FUN_1000_754c();
    if (iVar2 != 0) {
      return 0x306;
    }
    uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
    uVar3 = (uint)*(byte *)((int)_DAT_1008_010a + (*(uint *)((int)_DAT_1008_010a + 10) & 0xff) +
                           0x2b1e);
    iVar2 = FUN_1000_754c();
    if (iVar2 != 0) {
      return 0x306;
    }
    uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
    iVar2 = (int)_DAT_1008_010a;
    bVar1 = *(byte *)(iVar2 + uVar3 + 0x30ee);
    if (bVar1 != 0) {
      uVar3 = ((1 << (bVar1 & 0x1f)) - 1U & *(uint *)(iVar2 + 10)) +
              *(int *)(iVar2 + uVar3 * 2 + 0x30fe);
      iVar2 = FUN_1000_754c();
      if (iVar2 != 0) {
        return 0x306;
      }
    }
    return uVar3 + 0x100;
  }
  iVar2 = FUN_1000_754c();
  if (iVar2 != 0) {
    return 0x306;
  }
  uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
  iVar2 = (int)_DAT_1008_010a;
  if (*(int *)(iVar2 + 2) == 0) {
    uVar3 = *(uint *)(iVar2 + 10) & 0xff;
  }
  else {
    if (*(byte *)(iVar2 + 10) == 0) {
      iVar2 = FUN_1000_754c();
      if (iVar2 != 0) {
        return 0x306;
      }
      uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
      uVar3 = *(uint *)((int)_DAT_1008_010a + (*(uint *)((int)_DAT_1008_010a + 10) & 0xff) + 0x2e9e)
      ;
    }
    else {
      uVar3 = (uint)*(byte *)(iVar2 + (uint)*(byte *)(iVar2 + 10) + 0x2c1e);
      if (uVar3 != 0xff) goto LAB_1000_7440;
      if ((*(byte *)(iVar2 + 10) & 0x3f) == 0) {
        iVar2 = FUN_1000_754c();
        if (iVar2 != 0) {
          return 0x306;
        }
        uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
        uVar3 = *(uint *)((int)_DAT_1008_010a + (*(uint *)((int)_DAT_1008_010a + 10) & 0x7f) +
                         0x2e1e);
      }
      else {
        iVar2 = FUN_1000_754c();
        if (iVar2 != 0) {
          return 0x306;
        }
        uVar4 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
        uVar3 = *(uint *)((int)_DAT_1008_010a + (*(uint *)((int)_DAT_1008_010a + 10) & 0xff) +
                         0x2d1e);
      }
    }
    uVar3 = uVar3 & 0xff;
  }
LAB_1000_7440:
  iVar2 = FUN_1000_754c();
  if (iVar2 != 0) {
    return 0x306;
  }
  return uVar3;
}



/* ==== FUN_1000_74e4 @ 1000:74e4 ==== 
 * signature: int __cdecl16near FUN_1000_74e4(void)
 * body: 1000:74e4-1000:7543;1000:7545-1000:7549
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16near FUN_1000_74e4(void)

{
  int in_AX;
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
  uVar2 = (uint)*(byte *)((uint)*(byte *)((int)_DAT_1008_010a + 10) + (int)_DAT_1008_010a + 0x2a1e);
  iVar1 = FUN_1000_754c();
  if (iVar1 == 0) {
    uVar3 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
    iVar1 = (int)_DAT_1008_010a;
    if (in_AX == 2) {
      uVar2 = uVar2 << 2 | *(byte *)(iVar1 + 10) & 3;
    }
    else {
      uVar2 = uVar2 << (*(byte *)(iVar1 + 6) & 0x1f) | *(uint *)(iVar1 + 8) & *(uint *)(iVar1 + 10);
    }
    iVar1 = FUN_1000_754c();
    if (iVar1 == 0) {
      return uVar2 + 1;
    }
  }
  return 0;
}



/* ==== FUN_1000_754c @ 1000:754c ==== 
 * signature: undefined2 __cdecl16near FUN_1000_754c(void)
 * body: 1000:754c-1000:75cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_754c(void)

{
  byte in_AL;
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (int)((ulong)_DAT_1008_010a >> 0x10);
  iVar3 = (int)_DAT_1008_010a;
  bVar2 = *(byte *)(iVar3 + 0xc);
  if (in_AL <= bVar2) {
    *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) >> (in_AL & 0x1f);
    *(char *)(iVar3 + 0xc) = bVar2 - in_AL;
    return 0;
  }
  iVar1 = CONCAT11(in_AL,bVar2);
  *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) >> (bVar2 & 0x1f);
  uVar4 = *(uint *)(iVar3 + 0xe);
  iVar6 = iVar5;
  if (*(uint *)(iVar3 + 0x10) <= uVar4) {
    *(undefined2 *)(iVar3 + 0xe) = 0x800;
    iVar1 = iVar3 + 0x221e;
    iVar3 = (*(code *)*(undefined2 *)(iVar3 + 0x12))();
    iVar6 = DAT_1008_010c;
    *(int *)(iVar5 + 0x10) = iVar3;
    if (iVar3 == 0) {
      return 1;
    }
    uVar4 = 0;
    iVar3 = iVar5;
  }
  *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) | (uint)*(byte *)(uVar4 + iVar3 + 0x221e) << 8;
  bVar2 = (char)((uint)iVar1 >> 8) - (char)iVar1;
  *(uint *)(iVar3 + 10) = *(uint *)(iVar3 + 10) >> (bVar2 & 0x1f);
  *(char *)(iVar3 + 0xc) = -(bVar2 - 8);
  *(int *)(iVar3 + 0xe) = uVar4 + 1;
  return 0;
}



/* ==== FUN_1000_75cf @ 1000:75cf ==== 
 * signature: undefined __cdecl16near FUN_1000_75cf(void)
 * body: 1000:75cf-1000:7603
 */

void __cdecl16near FUN_1000_75cf(void)

{
  byte bVar1;
  undefined2 uVar2;
  int in_AX;
  int in_CX;
  int in_DX;
  int in_BX;
  byte *pbVar3;
  uint uVar4;
  
  uVar2 = DAT_1008_010c;
  do {
    pbVar3 = (byte *)(in_AX + -1 + in_BX);
    bVar1 = *pbVar3;
    in_AX = (int)pbVar3 - in_BX;
    uVar4 = *(uint *)(in_AX + in_CX) & 0xff;
    do {
      *(undefined1 *)(uVar4 + in_DX) = (char)in_AX;
      uVar4 = uVar4 + (1 << (bVar1 & 0x1f));
    } while (uVar4 < 0x100);
  } while (0 < in_AX);
  return;
}



/* ==== FUN_1000_7605 @ 1000:7605 ==== 
 * signature: undefined __cdecl16near FUN_1000_7605(void)
 * body: 1000:7605-1000:7649;1000:764b-1000:7673
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_7605(void)

{
  byte bVar1;
  sbyte sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((ulong)_DAT_1008_010a >> 0x10);
  iVar7 = (int)_DAT_1008_010a;
  uVar4 = 0xff;
  do {
    uVar3 = 0xff;
    uVar8 = *(uint *)(uVar4 * 2 + 0x6737);
    uVar5 = uVar4 & 0x7fff;
    sVar2 = 0;
    iVar6 = 0x2c1e;
    bVar1 = *(byte *)(uVar5 + iVar7 + 0x2f9e);
    if (8 < bVar1) {
      if ((uVar8 & 0xff) == 0) {
        sVar2 = 8;
        iVar6 = 0x2e9e;
      }
      else {
        *(undefined1 *)((uVar8 & 0xff) + iVar7 + 0x2c1e) = 0xff;
        sVar2 = 4;
        iVar6 = 0x2d1e;
        if ((uVar8 & 0x3f) == 0) {
          sVar2 = 6;
          iVar6 = 0x2e1e;
          uVar3 = 0x7f;
        }
      }
    }
    uVar8 = uVar8 >> sVar2;
    bVar1 = bVar1 - sVar2;
    *(byte *)(uVar5 + iVar7 + 0x2f9e) = bVar1;
    do {
      *(undefined1 *)(iVar6 + iVar7 + uVar8) = (char)uVar5;
      uVar8 = uVar8 + (1 << (bVar1 & 0x1f));
    } while (uVar8 <= uVar3);
    uVar4 = uVar5 - 1;
  } while (uVar5 != 0);
  return;
}



/* ==== KERNEL::FATALEXIT @ 10b8:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 10b8:0000-10b8:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 10b8:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 10b8:0004-10b8:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 10b8:0008 ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 10b8:0008-10b8:000b
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALREALLOC @ 10b8:000c ==== 
 * signature: undefined LOCALREALLOC(void)
 * body: 10b8:000c-10b8:000f
 * thunk to: KERNEL::LOCALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 10b8:0010 ==== 
 * signature: undefined LOCALFREE(void)
 * body: 10b8:0010-10b8:0013
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSIZE @ 10b8:0014 ==== 
 * signature: undefined LOCALSIZE(void)
 * body: 10b8:0014-10b8:0017
 * thunk to: KERNEL::LOCALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 10b8:0018 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 10b8:0018-10b8:001b
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 10b8:001c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 10b8:001c-10b8:001f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 10b8:0020 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 10b8:0020-10b8:0023
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 10b8:0024 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 10b8:0024-10b8:0027
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 10b8:0028 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 10b8:0028-10b8:002b
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 10b8:002c ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 10b8:002c-10b8:002f
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 10b8:0030 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 10b8:0030-10b8:0033
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 10b8:0034 ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 10b8:0034-10b8:0037
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALCOMPACT @ 10b8:0038 ==== 
 * signature: undefined GLOBALCOMPACT(void)
 * body: 10b8:0038-10b8:003b
 * thunk to: KERNEL::GLOBALCOMPACT
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALCOMPACT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WAITEVENT @ 10b8:003c ==== 
 * signature: undefined WAITEVENT(void)
 * body: 10b8:003c-10b8:003f
 * thunk to: KERNEL::WAITEVENT
 */

/* WARNING: Control flow encountered bad instruction data */

void WAITEVENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 10b8:0040 ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 10b8:0040-10b8:0043
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 10b8:0044 ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 10b8:0044-10b8:0047
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::MAKEPROCINSTANCE @ 10b8:0048 ==== 
 * signature: undefined MAKEPROCINSTANCE(void)
 * body: 10b8:0048-10b8:004b
 * thunk to: KERNEL::MAKEPROCINSTANCE
 */

/* WARNING: Control flow encountered bad instruction data */

void MAKEPROCINSTANCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FINDRESOURCE @ 10b8:004c ==== 
 * signature: undefined FINDRESOURCE(void)
 * body: 10b8:004c-10b8:004f
 * thunk to: KERNEL::FINDRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADRESOURCE @ 10b8:0050 ==== 
 * signature: undefined LOADRESOURCE(void)
 * body: 10b8:0050-10b8:0053
 * thunk to: KERNEL::LOADRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKRESOURCE @ 10b8:0054 ==== 
 * signature: undefined LOCKRESOURCE(void)
 * body: 10b8:0054-10b8:0057
 * thunk to: KERNEL::LOCKRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREERESOURCE @ 10b8:0058 ==== 
 * signature: undefined FREERESOURCE(void)
 * body: 10b8:0058-10b8:005b
 * thunk to: KERNEL::FREERESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREERESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::OPENFILE @ 10b8:005c ==== 
 * signature: undefined OPENFILE(void)
 * body: 10b8:005c-10b8:005f
 * thunk to: KERNEL::OPENFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCLOSE @ 10b8:0060 ==== 
 * signature: undefined _LCLOSE(void)
 * body: 10b8:0060-10b8:0063
 * thunk to: KERNEL::_LCLOSE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCLOSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LREAD @ 10b8:0064 ==== 
 * signature: undefined _LREAD(void)
 * body: 10b8:0064-10b8:0067
 * thunk to: KERNEL::_LREAD
 */

/* WARNING: Control flow encountered bad instruction data */

void _LREAD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LLSEEK @ 10b8:0068 ==== 
 * signature: undefined _LLSEEK(void)
 * body: 10b8:0068-10b8:006b
 * thunk to: KERNEL::_LLSEEK
 */

/* WARNING: Control flow encountered bad instruction data */

void _LLSEEK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LWRITE @ 10b8:006c ==== 
 * signature: undefined _LWRITE(void)
 * body: 10b8:006c-10b8:006f
 * thunk to: KERNEL::_LWRITE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LWRITE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 10b8:0070 ==== 
 * signature: undefined LSTRCPY(void)
 * body: 10b8:0070-10b8:0073
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCAT @ 10b8:0074 ==== 
 * signature: undefined LSTRCAT(void)
 * body: 10b8:0074-10b8:0077
 * thunk to: KERNEL::LSTRCAT
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 10b8:0078 ==== 
 * signature: undefined LSTRLEN(void)
 * body: 10b8:0078-10b8:007b
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 10b8:007c ==== 
 * signature: undefined INITTASK(void)
 * body: 10b8:007c-10b8:007f
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 10b8:0080 ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 10b8:0080-10b8:0083
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 10b8:0084 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 10b8:0084-10b8:0087
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 10b8:0088 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 10b8:0088-10b8:008b
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETERRORMODE @ 10b8:008c ==== 
 * signature: undefined SETERRORMODE(void)
 * body: 10b8:008c-10b8:008f
 * thunk to: KERNEL::SETERRORMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETERRORMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHSHIFT @ 10b8:0090 ==== 
 * signature: undefined __AHSHIFT(void)
 * body: 10b8:0090-10b8:0093
 * thunk to: KERNEL::__AHSHIFT
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILESTRING @ 10b8:0094 ==== 
 * signature: undefined GETPRIVATEPROFILESTRING(void)
 * body: 10b8:0094-10b8:0097
 * thunk to: KERNEL::GETPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 10b8:0098 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 10b8:0098-10b8:009b
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 10b8:009c ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 10b8:009c-10b8:009f
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDRIVETYPE @ 10b8:00a0 ==== 
 * signature: undefined GETDRIVETYPE(void)
 * body: 10b8:00a0-10b8:00a3
 * thunk to: KERNEL::GETDRIVETYPE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDRIVETYPE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 10b8:00a4 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 10b8:00a4-10b8:00a7
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WINEXEC @ 10b8:00a8 ==== 
 * signature: undefined WINEXEC(void)
 * body: 10b8:00a8-10b8:00ab
 * thunk to: KERNEL::WINEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void WINEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 10b8:00ac ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 10b8:00ac-10b8:00af
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKCOLOR @ 10b8:00b0 ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 10b8:00b0-10b8:00b3
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKMODE @ 10b8:00b4 ==== 
 * signature: undefined SETBKMODE(void)
 * body: 10b8:00b4-10b8:00b7
 * thunk to: GDI::SETBKMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTCOLOR @ 10b8:00b8 ==== 
 * signature: undefined SETTEXTCOLOR(void)
 * body: 10b8:00b8-10b8:00bb
 * thunk to: GDI::SETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SAVEDC @ 10b8:00bc ==== 
 * signature: undefined SAVEDC(void)
 * body: 10b8:00bc-10b8:00bf
 * thunk to: GDI::SAVEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void SAVEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::TEXTOUT @ 10b8:00c0 ==== 
 * signature: undefined TEXTOUT(void)
 * body: 10b8:00c0-10b8:00c3
 * thunk to: GDI::TEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void TEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::BITBLT @ 10b8:00c4 ==== 
 * signature: undefined BITBLT(void)
 * body: 10b8:00c4-10b8:00c7
 * thunk to: GDI::BITBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void BITBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::RESTOREDC @ 10b8:00c8 ==== 
 * signature: undefined RESTOREDC(void)
 * body: 10b8:00c8-10b8:00cb
 * thunk to: GDI::RESTOREDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RESTOREDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 10b8:00cc ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 10b8:00cc-10b8:00cf
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 10b8:00d0 ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 10b8:00d0-10b8:00d3
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDC @ 10b8:00d4 ==== 
 * signature: undefined CREATEDC(void)
 * body: 10b8:00d4-10b8:00d7
 * thunk to: GDI::CREATEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONTINDIRECT @ 10b8:00d8 ==== 
 * signature: undefined CREATEFONTINDIRECT(void)
 * body: 10b8:00d8-10b8:00db
 * thunk to: GDI::CREATEFONTINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONTINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 10b8:00dc ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 10b8:00dc-10b8:00df
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 10b8:00e0 ==== 
 * signature: undefined DELETEDC(void)
 * body: 10b8:00e0-10b8:00e3
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 10b8:00e4 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 10b8:00e4-10b8:00e7
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOBJECT @ 10b8:00e8 ==== 
 * signature: undefined GETOBJECT(void)
 * body: 10b8:00e8-10b8:00eb
 * thunk to: GDI::GETOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 10b8:00ec ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 10b8:00ec-10b8:00ef
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTEXTENT @ 10b8:00f0 ==== 
 * signature: undefined GETTEXTEXTENT(void)
 * body: 10b8:00f0-10b8:00f3
 * thunk to: GDI::GETTEXTEXTENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTEXTENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBITMAPDIMENSION @ 10b8:00f4 ==== 
 * signature: undefined SETBITMAPDIMENSION(void)
 * body: 10b8:00f4-10b8:00f7
 * thunk to: GDI::SETBITMAPDIMENSION
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBITMAPDIMENSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDIBITMAP @ 10b8:00f8 ==== 
 * signature: undefined CREATEDIBITMAP(void)
 * body: 10b8:00f8-10b8:00fb
 * thunk to: GDI::CREATEDIBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 10b8:00fc ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 10b8:00fc-10b8:00ff
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INITAPP @ 10b8:0100 ==== 
 * signature: undefined INITAPP(void)
 * body: 10b8:0100-10b8:0103
 * thunk to: USER::INITAPP
 */

/* WARNING: Control flow encountered bad instruction data */

void INITAPP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTQUITMESSAGE @ 10b8:0104 ==== 
 * signature: undefined POSTQUITMESSAGE(void)
 * body: 10b8:0104-10b8:0107
 * thunk to: USER::POSTQUITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTQUITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETTIMER @ 10b8:0108 ==== 
 * signature: undefined SETTIMER(void)
 * body: 10b8:0108-10b8:010b
 * thunk to: USER::SETTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETTICKCOUNT @ 10b8:010c ==== 
 * signature: undefined GETTICKCOUNT(void)
 * body: 10b8:010c-10b8:010f
 * thunk to: USER::GETTICKCOUNT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTICKCOUNT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCAPTURE @ 10b8:0110 ==== 
 * signature: undefined SETCAPTURE(void)
 * body: 10b8:0110-10b8:0113
 * thunk to: USER::SETCAPTURE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCAPTURE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASECAPTURE @ 10b8:0114 ==== 
 * signature: undefined RELEASECAPTURE(void)
 * body: 10b8:0114-10b8:0117
 * thunk to: USER::RELEASECAPTURE
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASECAPTURE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETFOCUS @ 10b8:0118 ==== 
 * signature: undefined SETFOCUS(void)
 * body: 10b8:0118-10b8:011b
 * thunk to: USER::SETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 10b8:011c ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 10b8:011c-10b8:011f
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 10b8:0120 ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 10b8:0120-10b8:0123
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 10b8:0124 ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 10b8:0124-10b8:0127
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 10b8:0128 ==== 
 * signature: undefined ENDPAINT(void)
 * body: 10b8:0128-10b8:012b
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOW @ 10b8:012c ==== 
 * signature: undefined CREATEWINDOW(void)
 * body: 10b8:012c-10b8:012f
 * thunk to: USER::CREATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 10b8:0130 ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 10b8:0130-10b8:0133
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOW @ 10b8:0134 ==== 
 * signature: undefined ISWINDOW(void)
 * body: 10b8:0134-10b8:0137
 * thunk to: USER::ISWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYWINDOW @ 10b8:0138 ==== 
 * signature: undefined DESTROYWINDOW(void)
 * body: 10b8:0138-10b8:013b
 * thunk to: USER::DESTROYWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MOVEWINDOW @ 10b8:013c ==== 
 * signature: undefined MOVEWINDOW(void)
 * body: 10b8:013c-10b8:013f
 * thunk to: USER::MOVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 10b8:0140 ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 10b8:0140-10b8:0143
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 10b8:0144 ==== 
 * signature: undefined GETDC(void)
 * body: 10b8:0144-10b8:0147
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 10b8:0148 ==== 
 * signature: undefined RELEASEDC(void)
 * body: 10b8:0148-10b8:014b
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCURSOR @ 10b8:014c ==== 
 * signature: undefined SETCURSOR(void)
 * body: 10b8:014c-10b8:014f
 * thunk to: USER::SETCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FILLRECT @ 10b8:0150 ==== 
 * signature: undefined FILLRECT(void)
 * body: 10b8:0150-10b8:0153
 * thunk to: USER::FILLRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FILLRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDDIALOG @ 10b8:0154 ==== 
 * signature: undefined ENDDIALOG(void)
 * body: 10b8:0154-10b8:0157
 * thunk to: USER::ENDDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEM @ 10b8:0158 ==== 
 * signature: undefined GETDLGITEM(void)
 * body: 10b8:0158-10b8:015b
 * thunk to: USER::GETDLGITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 10b8:015c ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 10b8:015c-10b8:015f
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGE @ 10b8:0160 ==== 
 * signature: undefined GETMESSAGE(void)
 * body: 10b8:0160-10b8:0163
 * thunk to: USER::GETMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 10b8:0164 ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 10b8:0164-10b8:0167
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEMESSAGE @ 10b8:0168 ==== 
 * signature: undefined TRANSLATEMESSAGE(void)
 * body: 10b8:0168-10b8:016b
 * thunk to: USER::TRANSLATEMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DISPATCHMESSAGE @ 10b8:016c ==== 
 * signature: undefined DISPATCHMESSAGE(void)
 * body: 10b8:016c-10b8:016f
 * thunk to: USER::DISPATCHMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void DISPATCHMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UPDATEWINDOW @ 10b8:0170 ==== 
 * signature: undefined UPDATEWINDOW(void)
 * body: 10b8:0170-10b8:0173
 * thunk to: USER::UPDATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWLONG @ 10b8:0174 ==== 
 * signature: undefined GETWINDOWLONG(void)
 * body: 10b8:0174-10b8:0177
 * thunk to: USER::GETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWLONG @ 10b8:0178 ==== 
 * signature: undefined SETWINDOWLONG(void)
 * body: 10b8:0178-10b8:017b
 * thunk to: USER::SETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADCURSOR @ 10b8:017c ==== 
 * signature: undefined LOADCURSOR(void)
 * body: 10b8:017c-10b8:017f
 * thunk to: USER::LOADCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADICON @ 10b8:0180 ==== 
 * signature: undefined LOADICON(void)
 * body: 10b8:0180-10b8:0183
 * thunk to: USER::LOADICON
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADBITMAP @ 10b8:0184 ==== 
 * signature: undefined LOADBITMAP(void)
 * body: 10b8:0184-10b8:0187
 * thunk to: USER::LOADBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADSTRING @ 10b8:0188 ==== 
 * signature: undefined LOADSTRING(void)
 * body: 10b8:0188-10b8:018b
 * thunk to: USER::LOADSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMMETRICS @ 10b8:018c ==== 
 * signature: undefined GETSYSTEMMETRICS(void)
 * body: 10b8:018c-10b8:018f
 * thunk to: USER::GETSYSTEMMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSCOLOR @ 10b8:0190 ==== 
 * signature: undefined GETSYSCOLOR(void)
 * body: 10b8:0190-10b8:0193
 * thunk to: USER::GETSYSCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOGPARAM @ 10b8:0194 ==== 
 * signature: undefined CREATEDIALOGPARAM(void)
 * body: 10b8:0194-10b8:0197
 * thunk to: USER::CREATEDIALOGPARAM
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOGPARAM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 10b8:0198 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 10b8:0198-10b8:019b
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMP @ 10b8:019c ==== 
 * signature: undefined LSTRCMP(void)
 * body: 10b8:019c-10b8:019f
 * thunk to: USER::LSTRCMP
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 10b8:01a0 ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 10b8:01a0-10b8:01a3
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSINEXT @ 10b8:01a4 ==== 
 * signature: undefined ANSINEXT(void)
 * body: 10b8:01a4-10b8:01a7
 * thunk to: USER::ANSINEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSINEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


