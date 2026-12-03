
/* ==== FUN_1020_842a @ 1020:842a ==== 
 * signature: undefined __stdcall16far FUN_1020_842a(int param_1, undefined2 param_2)
 * body: 1020:842a-1020:84be;1020:84c0-1020:850c;1020:850e-1020:8528;1020:852a-1020:860f
 */

void __stdcall16far FUN_1020_842a(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int unaff_SS;
  int *piVar3;
  undefined4 local_46 [11];
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c [2];
  int local_8;
  int local_6;
  undefined2 local_4;
  
  FUN_1008_39a8(local_46,unaff_SS,CONCAT22(param_2,param_1));
  GETCLIENTRECT(0x1008,&local_1a,unaff_SS);
  local_4 = FUN_1008_3398((undefined4 *)CONCAT22(unaff_SS,local_46),1);
  if (*(int *)(param_1 + 0x30) != 0) {
    local_e = 0;
    local_12 = 0x1a88;
    local_10 = 0x1010;
    GETSYSCOLOR();
    uVar1 = CREATESOLIDBRUSH();
    FUN_1008_3aa6((int)&local_12,unaff_SS,uVar1);
    uVar2 = local_e;
    if (unaff_SS == 0 && (undefined2 *)&stack0x0000 == (undefined2 *)&DAT_1048_0012) {
      uVar2 = 0;
    }
    FILLRECT(0x1008,uVar2,&local_1a,unaff_SS);
    *(undefined2 *)(param_1 + 0x30) = 0;
    INVALIDATERECT(0x1578,1,0,0,*(undefined2 *)((int)*(undefined4 *)(param_1 + 0x44) + 0x14));
    FUN_1008_3b38(&local_12,unaff_SS);
  }
  if (*(int *)(param_1 + 0x1c) == 0x98) {
    FUN_1020_77b8(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,&local_1a),local_46,unaff_SS);
  }
  else if (*(int *)(param_1 + 0x2a) == -0x6359) {
    FUN_1020_7cea(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,&local_1a),local_46,unaff_SS);
  }
  else {
    FUN_1020_8134(param_1,param_2,&local_1a,unaff_SS,(undefined4 *)CONCAT22(unaff_SS,local_46));
  }
  GETCLIENTRECT(0x1020,&local_1a,unaff_SS);
  piVar3 = FUN_1020_222c(*(int *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),
                         *(int *)(param_1 + 0x28),1,*(uint *)(param_1 + 0x26),local_46,unaff_SS,
                         local_c,unaff_SS);
  local_8 = *piVar3;
  local_6 = ((int *)piVar3)[1];
  INFLATERECT(0x1020,0,((local_8 - local_16) + local_1a) / 2,&local_1a);
  local_18 = local_14 - local_6;
  if (*(int *)(param_1 + 0x2e) == 0) {
    FUN_1020_2d26(*(int *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),1,
                  *(int *)(param_1 + 0x28),1,*(uint *)(param_1 + 0x26),&local_1a,unaff_SS,local_46,
                  unaff_SS);
  }
  else {
    FUN_1020_2c98(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),1,1,
                  *(uint *)(param_1 + 0x26),&local_1a,unaff_SS,local_46,unaff_SS);
  }
  FUN_1008_3398((undefined4 *)CONCAT22(unaff_SS,local_46),local_4);
  FUN_1008_39fc(local_46,unaff_SS);
  return;
}


