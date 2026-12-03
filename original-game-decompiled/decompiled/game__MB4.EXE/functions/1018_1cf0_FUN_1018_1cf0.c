
/* ==== FUN_1018_1cf0 @ 1018:1cf0 ==== 
 * signature: undefined __stdcall16far FUN_1018_1cf0(undefined4 * param_1, int param_2, int param_3)
 * body: 1018:1cf0-1018:1d38;1018:1d3a-1018:1e24;1018:1e26-1018:1e31
 */

void __stdcall16far FUN_1018_1cf0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  
  if (((*(int *)((undefined4 *)param_1 + 0x52) == 0) &&
      (*(int *)((int)(undefined4 *)param_1 + 0x146) == 0)) &&
     (*(int *)((int)(undefined4 *)param_1 + 0x14a) == 0)) {
    iVar5 = FUN_1018_1312((int)(undefined4 *)param_1,param_1._2_2_,param_2,param_3);
    if (iVar5 == 0) {
      uVar7 = *(undefined2 *)((undefined4 *)param_1 + 0x79);
    }
    else {
      uVar7 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e2);
    }
    SETCURSOR(0x1018,uVar7);
    if (iVar5 != 0) {
      FUN_1010_0e26(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x22),
                             *(undefined2 *)((undefined4 *)param_1 + 8)),param_2);
      FUN_1010_0eac(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x22),
                             *(undefined2 *)((undefined4 *)param_1 + 8)),param_3);
      iVar4 = DAT_1028_6420;
      iVar3 = DAT_1028_641c;
      iVar2 = DAT_1028_641a;
      iVar1 = DAT_1028_6414;
      iVar5 = DAT_1028_6410;
      iVar6 = MULDIV(0x1010,DAT_1028_6412 - DAT_1028_640e,DAT_1028_641e - DAT_1028_641a);
      iVar5 = MULDIV(0x1578,iVar1 - iVar5,iVar4 - iVar3);
      FUN_1018_e23c(param_1,iVar5 + (iVar3 - *(int *)0x65cc),iVar6 + (iVar2 - *(int *)0x65ca),0,0x4c
                   );
      return;
    }
  }
  else {
    FUN_1000_3ecc((undefined4 *)param_1,param_1._2_2_);
  }
  return;
}


