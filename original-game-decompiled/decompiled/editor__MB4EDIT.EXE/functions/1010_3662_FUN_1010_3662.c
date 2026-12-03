
/* ==== FUN_1010_3662 @ 1010:3662 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_3662(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1010:3662-1010:38df
 */

undefined2 __stdcall16far
FUN_1010_3662(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_12;
  undefined2 local_10;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  undefined2 uStack_4;
  
  FUN_1000_4390(param_1,param_2);
  iVar1 = FUN_1000_a8a8((undefined4 *)((int)param_1 + 0x46),param_2);
  if (iVar1 != 0) {
    SENDMESSAGE(0x1000,0,0,param_5,0x415);
  }
  iVar1 = FUN_1000_a8a8((undefined4 *)((int)param_1 + 0x62),param_2);
  if (iVar1 != 0) {
    SENDMESSAGE(0x1000,0,0,param_5,0x415);
  }
  iVar1 = FUN_1000_a8a8((undefined4 *)((int)param_1 + 0x7e),param_2);
  if (iVar1 != 0) {
    SENDMESSAGE(0x1000,0,0,param_4,0x415);
  }
  iVar1 = FUN_1000_a8a8((undefined4 *)((int)param_1 + 0x9a),param_2);
  if (iVar1 != 0) {
    SENDMESSAGE(0x1000,0,0,param_4,0x415);
  }
  iVar1 = FUN_1000_a8a8((undefined4 *)((int)param_1 + 0xb6),param_2);
  if (iVar1 != 0) {
    SENDMESSAGE(0x1000,0,0,param_3,0x415);
  }
  iVar1 = FUN_1000_a8a8((undefined4 *)((int)param_1 + 0xd2),param_2);
  if (iVar1 != 0) {
    SENDMESSAGE(0x1000,0,0,param_3,0x415);
  }
  FUN_1000_19d4(&local_12,unaff_SS);
  local_a = 0x54ec;
  local_8 = 0x1010;
  uVar8 = *(undefined2 *)(param_1 + 5);
  uVar2 = GETDLGITEM(0x1000,0x79);
  uVar3 = 0x1000;
  lVar4 = FUN_1000_226c(uVar2);
  uStack_4 = (undefined2)((ulong)lVar4 >> 0x10);
  local_6 = (int)lVar4;
  if (lVar4 != 0) {
    uVar3 = *(undefined2 *)(param_1 + 0xf);
    uVar7 = *(undefined2 *)((int)param_1 + 0x3a);
    pcVar6 = "(%d t/m %d)";
    uVar5 = FUN_1000_1dce(&local_12,unaff_SS,0x14);
    _WSPRINTF(0x1000,uVar5,pcVar6,uVar7,uVar3,uVar8);
    FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,&local_12),0xffff);
    uVar3 = 0x1208;
    SETWINDOWTEXT(0x1000,local_12,local_10,*(undefined2 *)(local_6 + 0x14));
  }
  uVar8 = *(undefined2 *)(param_1 + 5);
  uVar2 = GETDLGITEM(uVar3,0x7a);
  uVar3 = 0x1000;
  lVar4 = FUN_1000_226c(uVar2);
  uStack_4 = (undefined2)((ulong)lVar4 >> 0x10);
  if (lVar4 != 0) {
    uVar3 = *(undefined2 *)(param_1 + 0x10);
    uVar7 = *(undefined2 *)((int)param_1 + 0x3e);
    pcVar6 = "(%d t/m %d)";
    uVar5 = FUN_1000_1dce(&local_12,unaff_SS,0x14);
    _WSPRINTF(0x1000,uVar5,pcVar6,uVar7,uVar3,uVar8);
    FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,&local_12),0xffff);
    uVar3 = 0x1208;
    SETWINDOWTEXT(0x1000,local_12,local_10,*(undefined2 *)((int)lVar4 + 0x14));
  }
  uVar8 = *(undefined2 *)(param_1 + 5);
  uVar2 = GETDLGITEM(uVar3,0x7c);
  lVar4 = FUN_1000_226c(uVar2);
  uStack_4 = (undefined2)((ulong)lVar4 >> 0x10);
  if (lVar4 != 0) {
    uVar3 = *(undefined2 *)(param_1 + 0x11);
    uVar7 = *(undefined2 *)((int)param_1 + 0x42);
    pcVar6 = "(%d t/m %d)";
    uVar5 = FUN_1000_1dce(&local_12,unaff_SS,0x14);
    _WSPRINTF(0x1000,(int)uVar5,(int)((ulong)uVar5 >> 0x10),pcVar6,uVar7,uVar3,uVar8);
    FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,&local_12),0xffff);
    SETWINDOWTEXT(0x1000,local_12,local_10,*(undefined2 *)((int)lVar4 + 0x14));
  }
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_12));
  return 1;
}


