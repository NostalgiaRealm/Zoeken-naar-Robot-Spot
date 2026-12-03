
/* ==== FUN_1020_49a2 @ 1020:49a2 ==== 
 * signature: undefined __stdcall16far FUN_1020_49a2(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1020:49a2-1020:4a14;1020:4a16-1020:4a56;1020:4a58-1020:4a60;1020:4a62-1020:4aa2;1020:4aa4-1020:4aec
 */

void __stdcall16far
FUN_1020_49a2(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int local_e [5];
  undefined2 local_4;
  
  puVar4 = (undefined2 *)0x1000;
  puVar5 = FUN_1000_367a(local_e,unaff_SS);
  iVar3 = (int)((ulong)puVar5 >> 0x10);
  if (param_4 == 8) {
    if (*(int *)((int)param_1 + 0x24) != *(int *)((int)param_1 + 0x28)) {
      uVar7 = *(undefined2 *)((int)param_1 + 0x14);
      SENDMESSAGE(0x1000,0,0,0,0xb);
      if (*(int *)((int)param_1 + 0x1c) == 0) {
        *(int *)((int)param_1 + 0x24) = *(int *)((int)param_1 + 0x24) + -1;
      }
      else {
        *(int *)((int)param_1 + 0x24) = *(int *)((int)param_1 + 0x24) + 1;
      }
      *(undefined1 *)(*(int *)((int)param_1 + 0x24) + (int)param_1 + 0x2c) = 0x20;
LAB_1020_4a20:
      SETWINDOWTEXT(0x1590,(int)param_1 + 0x2c,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x14),
                    uVar7);
      SENDMESSAGE(0x1590,0,0,1,0xb);
      INVALIDATERECT(0x1590,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
      goto LAB_1020_4add;
    }
  }
  else {
    if (param_4 == 0xd) {
      uVar2 = GETPARENT(0x1000,*(undefined2 *)((int)param_1 + 0x14));
      uVar6 = FUN_1000_3f12(uVar2);
      local_4 = (undefined2)((ulong)uVar6 >> 0x10);
      POSTMESSAGE(0x1000,0,0,*(undefined2 *)((int)param_1 + 0x20),0x111);
      goto LAB_1020_4add;
    }
    puVar4 = (undefined2 *)&DAT_1048_1008;
    pcVar1 = FUN_1008_9f64("0123456789.",(char)param_4);
    if ((iVar3 != 0 || pcVar1 != (char *)0x0) &&
       (*(int *)((int)param_1 + 0x24) != *(int *)((int)param_1 + 0x26))) {
      uVar7 = *(undefined2 *)((int)param_1 + 0x14);
      SENDMESSAGE((undefined2 *)&DAT_1048_1008,0,0,0,0xb);
      *(char *)(*(int *)((int)param_1 + 0x24) + (int)param_1 + 0x2c) = (char)param_4;
      if (*(int *)((int)param_1 + 0x1c) == 0) {
        *(int *)((int)param_1 + 0x24) = *(int *)((int)param_1 + 0x24) + 1;
      }
      else {
        *(int *)((int)param_1 + 0x24) = *(int *)((int)param_1 + 0x24) + -1;
      }
      goto LAB_1020_4a20;
    }
  }
  MESSAGEBEEP(puVar4,0x20);
LAB_1020_4add:
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_e));
  return;
}


