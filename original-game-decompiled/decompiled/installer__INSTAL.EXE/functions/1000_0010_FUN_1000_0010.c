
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


