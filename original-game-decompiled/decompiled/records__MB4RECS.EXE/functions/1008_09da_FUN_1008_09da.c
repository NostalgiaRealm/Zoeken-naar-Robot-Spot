
/* ==== FUN_1008_09da @ 1008:09da ==== 
 * signature: int * __stdcall16far FUN_1008_09da(undefined4 param_1, int * param_2, int * param_3, int param_4, char * param_5, int param_6, int * param_7, uint param_8, int param_9, uint * param_10, char * param_11, undefined2 param_12, int * param_13, int * param_14)
 * body: 1008:09da-1008:0d04
 */

int * __stdcall16far
FUN_1008_09da(undefined4 param_1,int *param_2,int *param_3,int param_4,char *param_5,int param_6,
             int *param_7,uint param_8,int param_9,uint *param_10,char *param_11,undefined2 param_12
             ,int *param_13,int *param_14)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  char *pcVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined1 local_70 [10];
  uint local_66;
  int local_57;
  undefined1 local_50 [10];
  int local_46;
  char local_3a;
  int local_37;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  int local_18;
  char *local_16;
  undefined2 local_14;
  uint local_12;
  int local_10;
  uint local_e;
  int *local_c;
  int local_a;
  char *local_8;
  undefined2 local_6;
  int local_4;
  
  uVar8 = *(undefined2 *)((int)param_1 + 6);
  GETTEXTMETRICS(unaff_CS,local_50,unaff_SS);
  uVar12 = *(undefined2 *)((int)param_1 + 4);
  GETTEXTMETRICS(0x1190,local_70,unaff_SS);
  uVar11 = *(undefined2 *)((int)param_1 + 6);
  local_28 = GETTEXTEXTENT(0x1190,1,0xe086,0x1008);
  local_1c = GETTEXTALIGN(0x1190,*(undefined2 *)((int)param_1 + 6),uVar11,uVar12,uVar8);
  local_20 = (uint)((local_1c & 1) != 0);
  local_2c = CONCAT22(local_2c._2_2_,(undefined2)local_2c);
  if (local_20 != 0) {
    local_30 = GETCURRENTPOSITION(0x1190,*(undefined2 *)((int)param_1 + 4));
    *param_13 = (int)local_30;
    local_2c = local_30;
  }
  local_8 = param_11;
  local_6 = param_12;
  local_16 = param_11;
  local_14 = param_12;
  local_c = param_3;
  local_a = param_4;
  local_18 = *param_13;
  local_1e = 0;
  local_1a = 0;
  local_10 = local_18;
  if (param_9 != 0) {
    if (param_8 == 1) {
      local_1a = *param_7;
    }
    else {
      local_1a = GETTABBEDTEXTEXTENT(0x1190,0,0,0,1,0xe088,0x1008);
    }
  }
  pcVar10 = (char *)CONCAT22(local_6,local_8);
  local_e = 0;
  piVar6 = local_c;
  uVar9 = local_30;
  uVar1 = local_28;
  do {
    pcVar3 = param_5;
    local_6 = (undefined2)((ulong)pcVar10 >> 0x10);
    pcVar7 = (char *)pcVar10;
    local_28._2_2_ = (int)((ulong)uVar1 >> 0x10);
    local_30._2_2_ = (undefined2)((ulong)uVar9 >> 0x10);
    if (*param_10 <= local_e) {
      local_28._0_2_ = local_10 - *param_13;
      *param_2 = 0;
      uVar5 = local_1c & 6;
      if (uVar5 == 0) {
        *param_13 = *param_13 + local_1e;
      }
      else if (uVar5 == 6) {
        *param_13 = *param_13 + local_1e / 2;
      }
      else if (uVar5 == 2) {
        *param_2 = local_1e;
      }
      local_c = piVar6;
      if (local_20 != 0) {
        MOVETO(0x1190,local_30._2_2_,*param_13);
        local_30 = uVar9;
      }
      *param_10 = (int)local_c - (int)param_3 >> 1;
      *param_14 = (int)local_28;
      ((int *)param_14)[1] = local_28._2_2_;
      return param_14;
    }
    local_12 = (uint)(*pcVar10 == local_3a);
    local_30 = uVar9;
    local_28 = uVar1;
    if ((local_12 == 0) && ((param_9 == 0 || (*pcVar10 != '\t')))) {
      iVar4 = FUN_1000_3b06(*pcVar10);
      if (iVar4 == 0) {
        GETCHARWIDTH(0x1000,&local_12,unaff_SS,(int)*pcVar7,(int)*pcVar7);
        iVar4 = GETCHARWIDTH(0x1190,piVar6,local_a,(int)*pcVar7,(int)*pcVar7);
        if (iVar4 == 0) goto LAB_1008_0b3f;
      }
      else {
        local_12 = local_66;
LAB_1008_0b3f:
        *piVar6 = local_46;
      }
      *piVar6 = *piVar6 - local_37;
      local_12 = local_12 - local_57;
      local_10 = local_10 + *piVar6;
      if ((piVar6 != param_3) || (local_a != param_4)) {
        local_4 = (int)(*piVar6 - local_12) / 2;
        *piVar6 = *piVar6 - local_4;
        piVar6[-1] = piVar6[-1] + local_4;
      }
      pcVar2 = (char *)param_5;
      param_5 = (char *)CONCAT22(param_5._2_2_,(char *)param_5 + 1);
      pcVar10 = param_5;
      *pcVar3 = *pcVar7;
      uVar8 = 0x1000;
      iVar4 = FUN_1000_3b06(*pcVar7);
      if (iVar4 != 0) {
        param_5 = (char *)CONCAT22(param_5._2_2_,pcVar2 + 2);
        *pcVar10 = pcVar7[1];
        piVar6[1] = *piVar6;
        local_10 = local_10 + *piVar6;
        piVar6 = piVar6 + 1;
        local_e = local_e + 1;
      }
      piVar6 = piVar6 + 1;
    }
    else {
      uVar8 = 0x1190;
      uVar9 = GETTEXTEXTENT(0x1190,pcVar7 + (local_12 - (int)local_16),local_16,local_14);
      local_4 = ((int)uVar9 - local_37) + local_18;
      local_24 = uVar9;
      if (local_12 == 0) {
        uVar8 = 0x1008;
        local_4 = FUN_1008_09a0(local_4,param_8,(int *)param_7,param_7._2_2_,param_6,local_1a);
      }
      if ((piVar6 == param_3) && (local_a == param_4)) {
        local_1e = local_1e + (local_4 - local_10);
      }
      else {
        piVar6[-1] = piVar6[-1] + (local_4 - local_10);
      }
      local_10 = local_4;
      local_18 = local_4;
      local_16 = pcVar7 + 1;
      local_14 = local_6;
    }
    pcVar10 = (char *)ANSINEXT(uVar8,pcVar7);
    local_e = local_e + 1;
    uVar9 = local_30;
    uVar1 = local_28;
  } while( true );
}


