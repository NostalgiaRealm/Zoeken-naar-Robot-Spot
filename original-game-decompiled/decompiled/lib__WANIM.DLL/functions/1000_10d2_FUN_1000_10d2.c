
/* ==== FUN_1000_10d2 @ 1000:10d2 ==== 
 * signature: int __cdecl16near FUN_1000_10d2(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8, uint param_9)
 * body: 1000:10d2-1000:1312
 */

int __cdecl16near
FUN_1000_10d2(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,undefined2 param_5,
             undefined2 param_6,int param_7,int param_8,uint param_9)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_1e [2];
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  uVar12 = 0x1008;
  uVar4 = param_2;
  GETOBJECT(unaff_CS,local_1e,unaff_SS,0xe);
  uVar3 = param_1;
  iVar1 = CREATECOMPATIBLEBITMAP(0x1010,local_1a,local_1c);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 0x10;
  }
  else {
    uVar11 = local_1c;
    local_6 = CREATEBITMAP(0x1010,0,0,1,1,local_1a);
    if (local_6 == 0) {
      DAT_1008_02f0 = 0x10;
    }
    else {
      uVar10 = 0x1129;
      local_4 = CREATECOMPATIBLEDC(0x1010,param_1,uVar11,uVar3,uVar4,uVar12);
      if (local_4 == 0) {
        DAT_1008_02f0 = 0xf;
      }
      else {
        iVar2 = CREATECOMPATIBLEDC(0x1010,param_1);
        if (iVar2 != 0) {
          if (param_8 != 0) {
            iVar7 = iVar2;
            local_8 = SELECTPALETTE(0x1010,0,param_8);
            REALIZEPALETTE(0x1010,iVar2,iVar7);
          }
          local_e = SELECTOBJECT(0x1010,local_6);
          local_10 = SELECTOBJECT(0x1010,param_2);
          if (param_7 != 0) {
            uVar5 = GETPIXEL(0x1010,param_6,param_5);
            param_3 = (uint)uVar5;
            param_4 = (uint)((ulong)uVar5 >> 0x10) | 0x200;
          }
          SETBKCOLOR(0x1010,param_3,param_4);
          iVar7 = iVar2;
          SETTEXTCOLOR(0x1010,param_3,param_4);
          if (param_9 == 0) {
            uVar3 = 0x20;
            uVar4 = 0xcc;
            uVar10 = local_4;
          }
          else {
            param_3 = param_9 & 0xff;
            param_4 = local_4;
            local_a = CREATESOLIDBRUSH(0x1010,CONCAT11((undefined1)param_9,(undefined1)param_9));
            local_c = SELECTOBJECT(0x1010,local_a);
            uVar3 = 0x8a;
            uVar4 = 0xfc;
            uVar10 = local_4;
          }
          local_4 = uVar10;
          BITBLT(0x1010,uVar3,uVar4,0,0,iVar2,local_1a,local_1c,0,0);
          if (param_9 != 0) {
            uVar9 = local_4;
            SELECTOBJECT(0x1010,local_c);
            DELETEOBJECT(0x1010,local_a,uVar9,uVar10,param_3,param_4,iVar7);
          }
          SELECTOBJECT(0x1010,iVar1);
          SETTEXTCOLOR(0x1010,0,0x200);
          SETBKCOLOR(0x1010,0xffff,0x2ff);
          BITBLT(0x1010,0x20,0xcc,0,0,local_4,local_1a,local_1c,0,0);
          SELECTOBJECT(0x1010,param_2);
          SETTEXTCOLOR(0x1010,0xffff,0x2ff);
          SETBKCOLOR(0x1010,0,0x200);
          iVar7 = 0;
          iVar8 = iVar2;
          BITBLT(0x1010,0xc6,0x88,0,0,local_4,local_1a,local_1c,0,0);
          if ((param_8 != 0) && (local_8 != 0)) {
            iVar7 = iVar2;
            SELECTPALETTE(0x1010,1,local_8);
          }
          uVar10 = local_4;
          SELECTOBJECT(0x1010,local_e);
          iVar6 = iVar2;
          SELECTOBJECT(0x1010,local_10);
          DELETEDC(0x1010,local_4,iVar6,uVar10,iVar7,iVar8);
          DELETEDC(0x1010,iVar2);
          DELETEOBJECT(0x1010,local_6);
          DAT_1008_02f0 = 0;
          return iVar1;
        }
        DAT_1008_02f0 = 0xf;
        uVar10 = local_4;
        DELETEDC(0x1010,local_4);
      }
      DELETEOBJECT(0x1010,local_6,uVar10);
    }
    DELETEOBJECT(0x1010,iVar1);
  }
  return 0;
}


