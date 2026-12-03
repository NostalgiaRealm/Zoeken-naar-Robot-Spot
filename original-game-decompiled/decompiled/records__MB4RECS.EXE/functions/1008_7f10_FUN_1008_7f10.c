
/* ==== FUN_1008_7f10 @ 1008:7f10 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_7f10(undefined4 * param_1, int param_2, int param_3, int param_4)
 * body: 1008:7f10-1008:809a
 */

undefined2 __stdcall16far FUN_1008_7f10(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined1 local_12 [2];
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  uVar3 = *(undefined2 *)((undefined4 *)param_1 + 5);
  local_6 = GETWINDOWLONG(unaff_CS,0xfff0);
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar4 = (*(code *)*puVar1)(0x1190,param_1,1,uVar3);
  local_8 = (int)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
LAB_1008_7f56:
    if ((local_8 == 0 && (int)lVar4 == 0) && ((local_6 & 0x200000) == 0)) goto LAB_1008_7f64;
  }
  else {
    iVar2 = ISWINDOWENABLED(0x1190,*(undefined2 *)((int)lVar4 + 0x14));
    if (iVar2 != 0) goto LAB_1008_7f56;
LAB_1008_7f64:
    param_4 = 0;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar4 = (*(code *)*puVar1)(0x1190,param_1,0);
  local_8 = (int)((ulong)lVar4 >> 0x10);
  if (lVar4 == 0) {
LAB_1008_7f92:
    if ((local_8 != 0 || (int)lVar4 != 0) || ((local_6 & 0x100000) != 0)) goto LAB_1008_7fa5;
  }
  else {
    iVar2 = ISWINDOWENABLED(0x1190,*(undefined2 *)((int)lVar4 + 0x14));
    if (iVar2 != 0) goto LAB_1008_7f92;
  }
  param_3 = 0;
LAB_1008_7fa5:
  iVar2 = FUN_1000_260e((undefined4 *)param_1,param_1._2_2_,0);
  local_a = iVar2;
  FUN_1000_269e(param_1,&local_c,unaff_SS,local_10,unaff_SS,0);
  local_6._2_2_ = iVar2 + param_3;
  if (local_6._2_2_ < 0) {
    local_6._2_2_ = 0;
  }
  else if (local_c < local_6._2_2_) {
    local_6._2_2_ = local_c;
  }
  iVar2 = FUN_1000_260e((undefined4 *)param_1,param_1._2_2_,1);
  local_8 = iVar2;
  FUN_1000_269e(param_1,&local_e,unaff_SS,local_12,unaff_SS,1);
  local_6._0_2_ = iVar2 + param_4;
  if ((int)local_6 < 0) {
    local_6._0_2_ = 0;
  }
  else if (local_e < (int)local_6) {
    local_6._0_2_ = local_e;
  }
  if ((local_6._2_2_ == local_a) && (local_8 == (int)local_6)) {
    uVar3 = 0;
  }
  else {
    if (param_2 != 0) {
      SCROLLWINDOW(0x1000,0,0,0,0,local_8 - (int)local_6,local_a - local_6._2_2_);
      if (local_6._2_2_ != local_a) {
        FUN_1000_25c4((undefined4 *)param_1,param_1._2_2_,1,local_6._2_2_,0);
      }
      if ((int)local_6 != local_8) {
        FUN_1000_25c4((undefined4 *)param_1,param_1._2_2_,1,(int)local_6,1);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


