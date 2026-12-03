
/* ==== FUN_1008_01a4 @ 1008:01a4 ==== 
 * signature: undefined __stdcall16far FUN_1008_01a4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:01a4-1008:03ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_01a4(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  bool bVar7;
  undefined4 uVar8;
  int local_2a [9];
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  undefined2 local_10;
  undefined2 local_c;
  uint local_a;
  uint local_8;
  int local_4;
  
  if (((*(int *)(param_1 + 10) != 1) &&
      (iVar2 = FUN_1008_0166((undefined4 *)CONCAT22(param_2,param_1)), iVar2 != 0)) &&
     (iVar2 = PEEKMESSAGE(), iVar2 == 0)) {
    iVar2 = *(int *)(param_1 + 10);
    *(undefined2 *)(param_1 + 10) = 1;
    if (((iVar2 == 2) || (*(int *)(param_1 + 0xe) == 0 && *(int *)((int)param_1 + 0x36) == 0)) ||
       (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x36) + 0x40),
       iVar3 = (*(code *)*puVar1)(0x1590,*(undefined2 *)((int)param_1 + 0x36),
                                  *(undefined2 *)(param_1 + 0xe),1), iVar3 != 0)) {
      if (iVar2 == 0) {
        POSTMESSAGE(0x1590,0,0,0xe144,0x111);
        *(undefined2 *)(param_1 + 10) = 2;
      }
      else {
        local_10 = SENDMESSAGE(0x1590,0,0,0xe002,0x362);
        local_12 = 0;
        local_14 = 0;
        GETCURSORPOS(0x1590,&local_18);
        puVar6 = (undefined2 *)&DAT_1048_1008;
        puVar5 = (undefined4 *)
                 FUN_1008_03ac((undefined4 *)CONCAT22(param_2,param_1),(undefined2 *)0x0,local_18,
                               local_16);
        local_8 = 0;
        local_a = 0;
        do {
          while( true ) {
            if (*(int *)(puVar5 + 10) == 0) goto LAB_1008_02e1;
            iVar2 = PEEKMESSAGE(puVar6,0,0,0,0,local_2a,unaff_SS);
            if (iVar2 != 0) break;
            local_c = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
            local_4 = ((int *)_DAT_1048_8070)[1];
            bVar7 = 0xfffe < local_a;
            local_a = local_a + 1;
            local_8 = local_8 + bVar7;
            uVar4 = (*(code *)*(undefined2 *)(*_DAT_1048_8070 + 0x48))();
            if (uVar4 == 0) {
              local_a = uVar4;
              local_8 = uVar4;
              WAITMESSAGE();
            }
            puVar6 = (undefined2 *)0x1590;
            puVar5 = param_1;
          }
          puVar6 = (undefined2 *)&DAT_1048_1008;
          iVar2 = FUN_1008_0584((undefined4 *)CONCAT22(param_2,puVar5),
                                (int *)CONCAT22(unaff_SS,&local_14),
                                (int *)CONCAT22(unaff_SS,local_2a));
        } while (iVar2 != 0);
LAB_1008_02e1:
        *(undefined2 *)(puVar5 + 10) = 0;
        RELEASECAPTURE();
        uVar8 = CONCAT22(puVar6,*(undefined2 *)(puVar5 + 5));
        SENDMESSAGE(0x1590,0,0,local_10,0x362);
        if (*(int *)(puVar5 + 0xe) != 0 || *(int *)((int)puVar5 + 0x36) != 0) {
          puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar5 + 0x36) + 0x40);
          (*(code *)*puVar1)(0x1590,*(undefined2 *)((int)puVar5 + 0x36),
                             *(undefined2 *)(puVar5 + 0xe),0,uVar8);
        }
        if (local_12 != 0 || local_14 != 0) {
          if ((local_14 == -1) && (local_12 == -1)) {
            SENDMESSAGE(0x1590,0,0,0xe146,0x111);
          }
          else {
            puVar1 = (undefined2 *)((int)*(undefined4 *)_DAT_1048_8070 + 0x68);
            (*(code *)*puVar1)(0x1590,(int *)_DAT_1048_8070,(int)((ulong)_DAT_1048_8070 >> 0x10),1,
                               local_14,local_12);
          }
        }
      }
    }
    else {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x36) + 0x40);
      (*(code *)*puVar1)(0x1590,*(undefined2 *)((int)param_1 + 0x36),*(undefined2 *)(param_1 + 0xe),
                         0);
      *(undefined2 *)(param_1 + 10) = 0;
    }
  }
  return;
}


