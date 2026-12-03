
/* ==== FUN_1000_bc5e @ 1000:bc5e ==== 
 * signature: undefined __stdcall16far FUN_1000_bc5e(uint param_1, int param_2, int param_3, int * param_4)
 * body: 1000:bc5e-1000:bdf7
 */

void __stdcall16far FUN_1000_bc5e(uint param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 0;
  if ((param_1 & 0x100) == 0) {
    if ((param_1 & 0x200) == 0) {
      local_4 = DAT_1018_1680;
      local_6 = DAT_1018_1684;
    }
    else {
      local_4 = DAT_1018_1684;
      local_6 = DAT_1018_1680;
    }
  }
  local_8 = 4;
  SETBKMODE(unaff_CS,1);
  SETTEXTCOLOR(0x1208,DAT_1018_1692,DAT_1018_1694);
  SETBKCOLOR(0x1208,DAT_1018_1686,DAT_1018_1688);
  piVar3 = (int *)param_4;
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  if ((local_4 != 0) && (iVar1 = SELECTOBJECT(0x1208,local_4), iVar1 != 0)) {
    PATBLT(0x1208,0x21,0xf0,0xffff,(*param_4 - piVar3[2]) + 1,piVar3[3],piVar3[2]);
    PATBLT(0x1208,0x21,0xf0,(piVar3[1] - piVar3[3]) + 1,0xffff,piVar3[3],piVar3[2]);
    SELECTOBJECT(0x1208,iVar1);
  }
  if ((local_6 != 0) && (iVar1 = SELECTOBJECT(0x1208,local_6), iVar1 != 0)) {
    PATBLT(0x1208,0x21,0xf0,1,piVar3[2] - *param_4,piVar3[1],*param_4);
    PATBLT(0x1208,0x21,0xf0,piVar3[3] - piVar3[1],1,piVar3[1],*param_4);
    SELECTOBJECT(0x1208,iVar1);
  }
  if ((param_3 != 0 || param_2 != 0) && ((param_1 & 0x400) == 0)) {
    local_a = *param_4;
    local_8 = piVar3[1];
    local_6 = piVar3[2];
    local_4 = piVar3[3];
    INFLATERECT(0x1208,0xffff,0xfffe,&local_a);
    SETTEXTALIGN(0x1208,8);
    uVar4 = 4;
    piVar3 = &local_a;
    iVar1 = param_3;
    iVar5 = local_4;
    uVar2 = LSTRLEN(0x1208,param_2);
    EXTTEXTOUT(0x1208,0,0,uVar2,param_3,param_2,iVar1,piVar3,unaff_SS,uVar4,iVar5);
  }
  return;
}


