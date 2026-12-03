
/* ==== FUN_1010_bcac @ 1010:bcac ==== 
 * signature: undefined2 __stdcall16far FUN_1010_bcac(undefined4 * param_1)
 * body: 1010:bcac-1010:bdbc
 */

undefined2 __stdcall16far FUN_1010_bcac(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int iStack_4;
  
  FUN_1000_4390((undefined4 *)param_1,param_1._2_2_);
  local_6 = *(int *)((undefined4 *)param_1 + 9);
  iStack_4 = *(int *)((int)(undefined4 *)param_1 + 0x26);
  if (iStack_4 == 0 && local_6 == 0) {
    uVar1 = GETPARENT(0x1000,*(undefined2 *)((undefined4 *)param_1 + 5));
    uVar3 = FUN_1000_226c(uVar1);
    iStack_4 = (int)((ulong)uVar3 >> 0x10);
    local_6 = (int)uVar3;
  }
  uVar5 = *(undefined2 *)(local_6 + 0x14);
  GETWINDOWRECT(0x1000,&local_18,unaff_SS);
  uVar4 = *(undefined2 *)((undefined4 *)param_1 + 5);
  GETWINDOWRECT(0x1208,&local_20,unaff_SS);
  FUN_1010_bc50(*(int *)((int)(undefined4 *)param_1 + 0x2a),(int *)CONCAT22(unaff_SS,&local_a),
                (int *)CONCAT22(unaff_SS,&local_e),local_18,local_16,local_14,local_12,local_20,
                local_1e,local_1c);
  FUN_1010_bbf4(*(int *)((undefined4 *)param_1 + 10),(int *)CONCAT22(unaff_SS,&local_c),
                (int *)CONCAT22(unaff_SS,&local_10),local_18,local_16,local_14,local_12,local_20,
                local_1e,local_1c,local_1a);
  if (param_1 == (undefined4 *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = *(undefined2 *)((undefined4 *)param_1 + 5);
  }
  iVar2 = ISCHILD(0x1010,local_8,*(undefined2 *)(local_6 + 0x14),uVar4,uVar5);
  if (iVar2 == 0) {
    local_a = local_a + local_18;
    local_c = local_c + local_16;
  }
  MOVEWINDOW(0x1208,0,local_10,local_e,local_c,local_a);
  return 1;
}


