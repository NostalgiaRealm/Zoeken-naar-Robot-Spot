
/* ==== FUN_1008_241c @ 1008:241c ==== 
 * signature: undefined2 __stdcall16far FUN_1008_241c(undefined4 * param_1)
 * body: 1008:241c-1008:259a
 */

undefined2 __stdcall16far FUN_1008_241c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int local_1a;
  undefined2 local_18;
  int local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 uStack_c;
  int local_8;
  undefined4 local_6;
  
  uVar3 = GETDLGITEM();
  uVar7 = FUN_1000_3f12(uVar3);
  uStack_c = (undefined2)((ulong)uVar7 >> 0x10);
  uVar6 = 0x1590;
  SENDMESSAGE(0x1000,0,0,0,0x405);
  uVar5 = (undefined2)((ulong)((undefined4 *)param_1)[10] >> 0x10);
  iVar4 = (int)((undefined4 *)param_1)[10];
  local_12 = (undefined2 *)
             CONCAT22(*(undefined2 *)(iVar4 + 6),(undefined2 *)*(undefined2 *)(iVar4 + 4));
  local_e = (int)uVar7;
  while( true ) {
    iVar4 = local_12._2_2_;
    puVar2 = (undefined2 *)local_12;
    if (local_12._2_2_ == 0 && (undefined2 *)local_12 == (undefined2 *)0x0) break;
    local_12 = (undefined2 *)CONCAT22(((undefined2 *)local_12)[1],(undefined2 *)*local_12);
    local_6 = (undefined4 *)CONCAT22(puVar2[5],(undefined4 *)puVar2[4]);
    local_8 = iVar4;
    FUN_1000_367a(&local_1a,unaff_SS);
    puVar1 = (undefined2 *)((int)*local_6 + 0x40);
    iVar4 = (*(code *)*puVar1)(0x1000,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),2,
                               &local_1a);
    if ((iVar4 != 0) && (local_16 != 0)) {
      local_8 = SENDMESSAGE(0x1000,local_1a,local_18,0,0x401);
      if (local_8 == -1) {
        ENDDIALOG(0x1590,3);
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1a));
        return 0;
      }
      SENDMESSAGE(0x1590,(undefined4 *)local_6,local_6._2_2_,local_8,0x41b);
    }
    uVar6 = 0x1000;
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1a));
  }
  iVar4 = SENDMESSAGE(uVar6,0,0,0,0x40c);
  if (iVar4 != 0) {
    if (iVar4 != 1) {
      SENDMESSAGE(0x1590,0,0,0,0x407);
      goto LAB_1008_258a;
    }
    uVar7 = SENDMESSAGE(0x1590,0,0,0,0x41a);
    *(int *)((undefined4 *)param_1 + 0xb) = (int)uVar7;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x2e) = (int)((ulong)uVar7 >> 0x10);
  }
  ENDDIALOG(0x1590);
LAB_1008_258a:
  uVar5 = FUN_1000_5f20((undefined4 *)param_1,param_1._2_2_);
  return uVar5;
}


