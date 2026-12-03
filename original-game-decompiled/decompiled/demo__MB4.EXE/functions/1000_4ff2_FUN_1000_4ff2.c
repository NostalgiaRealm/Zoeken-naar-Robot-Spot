
/* ==== FUN_1000_4ff2 @ 1000:4ff2 ==== 
 * signature: undefined __stdcall16far FUN_1000_4ff2(undefined4 param_1, int * param_2, int param_3, int * param_4, int param_5, uint param_6, uint param_7, uint param_8)
 * body: 1000:4ff2-1000:5137
 */

void __stdcall16far
FUN_1000_4ff2(undefined4 param_1,int *param_2,int param_3,int *param_4,int param_5,uint param_6,
             uint param_7,uint param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  int unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint local_8;
  uint local_4;
  
  local_8 = 0;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 0 && param_2 == (int *)0x0) {
    puVar9 = (undefined2 *)*(undefined2 *)((int)param_1 + 0x14);
    uVar5 = 0x1590;
    GETCLIENTRECT(unaff_CS,&local_10,unaff_SS);
  }
  else {
    puVar9 = (undefined2 *)&DAT_1048_1048;
    local_10 = *param_2;
    local_e = param_2[1];
    local_c = param_2[2];
    local_a = param_2[3];
    uVar5 = unaff_CS;
  }
  if (param_5 == 1) {
    local_12 = 0;
  }
  else {
    local_12 = BEGINDEFERWINDOWPOS(uVar5,8,puVar9);
    uVar5 = 0x1590;
  }
  uVar2 = GETTOPWINDOW(uVar5,*(undefined2 *)((int)param_1 + 0x14));
  local_4 = uVar2;
  do {
    uVar3 = local_8;
    uVar4 = 0x1590;
    if (uVar2 == 0) {
      if (param_5 == 1) {
        COPYRECT(0x1590,&local_10,unaff_SS,(int *)param_4);
      }
      else {
        if ((param_6 != 0) && (local_8 != 0)) {
          puVar8 = (undefined4 *)FUN_1000_3f12(local_8);
          local_4 = (uint)((ulong)puVar8 >> 0x10);
          if (param_5 == 2) {
            uVar4 = (undefined2)((ulong)param_4 >> 0x10);
            local_10 = local_10 + *param_4;
            local_e = local_e + ((int *)param_4)[1];
            local_c = local_c - ((int *)param_4)[2];
            local_a = local_a - ((int *)param_4)[3];
          }
          puVar1 = (undefined2 *)((int)*puVar8 + 0x3c);
          (*(code *)*puVar1)(0x1000,puVar8,0,&local_10);
          uVar4 = 0x1000;
          FUN_1000_5138(&local_12,unaff_SS,uVar3,&local_10,unaff_SS);
        }
        ENDDEFERWINDOWPOS(uVar4,local_12);
      }
      return;
    }
    uVar4 = 0x1590;
    uVar3 = GETDLGCTRLID(0x1590,uVar2);
    if (uVar3 != param_6) {
      if ((param_8 <= uVar3) && (uVar3 <= param_7)) {
        uVar4 = 0x1000;
        lVar6 = FUN_1000_3f24(uVar2);
        if (lVar6 != 0) {
          SENDMESSAGE(0x1000,&local_12,unaff_SS,0,0x361);
          uVar2 = local_8;
          goto LAB_1000_509f;
        }
      }
      uVar7 = GETWINDOWLONG(uVar4,0xfff0);
      SETWINDOWLONG(0x1590,(int)uVar7,(uint)((ulong)uVar7 >> 0x10) | 0x400,uVar2);
      uVar2 = local_8;
    }
LAB_1000_509f:
    local_8 = uVar2;
    uVar2 = GETNEXTWINDOW(0x1590,2);
  } while( true );
}


