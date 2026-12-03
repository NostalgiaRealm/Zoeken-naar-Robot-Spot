
/* ==== FUN_1020_5c9c @ 1020:5c9c ==== 
 * signature: undefined __stdcall16far FUN_1020_5c9c(int param_1, undefined2 param_2)
 * body: 1020:5c9c-1020:5d30;1020:5d32-1020:5d7e;1020:5d80-1020:5d9a;1020:5d9c-1020:5e81
 */

void __stdcall16far FUN_1020_5c9c(int param_1,undefined2 param_2)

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
  
  FUN_1008_39ee(local_46,unaff_SS,CONCAT22(param_2,param_1));
  GETCLIENTRECT((undefined2 *)&DAT_1048_1008,&local_1a,unaff_SS);
  local_4 = FUN_1008_33de((undefined4 *)CONCAT22(unaff_SS,local_46),1);
  if (*(int *)(param_1 + 0x30) != 0) {
    local_e = 0;
    local_12 = 0x1a88;
    local_10 = 0x1010;
    GETSYSCOLOR();
    uVar1 = CREATESOLIDBRUSH();
    FUN_1008_3aec((int)&local_12,unaff_SS,uVar1);
    uVar2 = local_e;
    if (unaff_SS == 0 && (undefined2 *)&stack0x0000 == (undefined2 *)&DAT_1048_0012) {
      uVar2 = 0;
    }
    FILLRECT((undefined2 *)&DAT_1048_1008,uVar2,&local_1a,unaff_SS);
    *(undefined2 *)(param_1 + 0x30) = 0;
    INVALIDATERECT(0x1590,1,0,0,*(undefined2 *)((int)*(undefined4 *)(param_1 + 0x44) + 0x14));
    FUN_1008_3b7e(&local_12,unaff_SS);
  }
  if (*(int *)(param_1 + 0x1c) == 0x98) {
    FUN_1020_502a(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,&local_1a),local_46,unaff_SS);
  }
  else if (*(int *)(param_1 + 0x2a) == -0x6359) {
    FUN_1020_555c(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,&local_1a),local_46,unaff_SS);
  }
  else {
    FUN_1020_59a6(param_1,param_2,&local_1a,unaff_SS,(undefined4 *)CONCAT22(unaff_SS,local_46));
  }
  GETCLIENTRECT(0x1020,&local_1a,unaff_SS);
  piVar3 = FUN_1018_e8aa(*(int *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),
                         *(int *)(param_1 + 0x28),1,*(uint *)(param_1 + 0x26),local_46,unaff_SS,
                         local_c,unaff_SS);
  local_8 = *piVar3;
  local_6 = ((int *)piVar3)[1];
  INFLATERECT(0x1018,0,((local_8 - local_16) + local_1a) / 2,&local_1a);
  local_18 = local_14 - local_6;
  if (*(int *)(param_1 + 0x2e) == 0) {
    FUN_1020_0598(*(int *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),1,
                  *(int *)(param_1 + 0x28),1,*(uint *)(param_1 + 0x26),&local_1a,unaff_SS,local_46,
                  unaff_SS);
  }
  else {
    FUN_1020_050a(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x20),1,1,
                  *(uint *)(param_1 + 0x26),&local_1a,unaff_SS,local_46,unaff_SS);
  }
  FUN_1008_33de((undefined4 *)CONCAT22(unaff_SS,local_46),local_4);
  FUN_1008_3a42(local_46,unaff_SS);
  return;
}


