
/* ==== FUN_1020_44cc @ 1020:44cc ==== 
 * signature: undefined __stdcall16far FUN_1020_44cc(int param_1, undefined2 param_2)
 * body: 1020:44cc-1020:4582
 */

void __stdcall16far FUN_1020_44cc(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = *(undefined2 *)(param_1 + 0x14);
  GETCLIENTRECT(unaff_CS,&local_12,unaff_SS);
  iVar1 = *(int *)(param_1 + 0x22) + -1;
  if (*(int *)(param_1 + 0x24) < iVar1) {
    iVar1 = *(int *)(param_1 + 0x24);
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  local_4 = 0;
  if (*(int *)(param_1 + 0x22) != 0) {
    local_4 = (local_e - local_12) / *(int *)(param_1 + 0x22);
  }
  local_a = ((int)(local_4 + (local_4 >> 0xf & 7U)) >> 3) + local_4 * iVar1;
  local_8 = (local_c - local_10) + -2;
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  SENDMESSAGE(0x1590,iVar1,iVar1,0,0x401);
  local_6 = local_a;
  local_4 = local_8;
  iVar1 = local_a;
  SETCARETPOS(0x1590,local_8);
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x26)) {
    SHOWCARET(0x1590,*(undefined2 *)(param_1 + 0x14),iVar1,uVar2,uVar3);
    *(undefined2 *)(param_1 + 0x2a) = 1;
  }
  return;
}


