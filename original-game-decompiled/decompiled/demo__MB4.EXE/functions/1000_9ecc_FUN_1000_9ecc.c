
/* ==== FUN_1000_9ecc @ 1000:9ecc ==== 
 * signature: undefined __stdcall16far FUN_1000_9ecc(undefined4 param_1)
 * body: 1000:9ecc-1000:a0cd
 */

void __stdcall16far FUN_1000_9ecc(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  bool bVar4;
  int iVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  char local_344 [520];
  undefined1 local_13c [270];
  int local_2e [2];
  int local_2a;
  int local_26;
  undefined2 local_24;
  int local_1e;
  undefined2 local_1c;
  int local_1a;
  int local_16;
  undefined2 local_14;
  int local_12;
  undefined4 local_e;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  GETMODULEFILENAME(unaff_CS,0x104,local_13c,unaff_SS);
  LSTRCAT(0x1590,0x2d36,(undefined2 *)&DAT_1048_1008,local_13c);
  FUN_1000_367a(&local_1e,unaff_SS);
  FUN_1000_367a(&local_16,unaff_SS);
  FUN_1000_367a(&local_26,unaff_SS);
  FUN_1000_367a(local_2e,unaff_SS);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  local_e = (undefined2 *)
            CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                     (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  uVar6 = 0x1000;
LAB_1000_9f2e:
  do {
    do {
      iVar5 = local_e._2_2_;
      puVar3 = (undefined2 *)local_e;
      if (local_e._2_2_ == 0 && (undefined2 *)local_e == (undefined2 *)0x0) {
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_2e));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_26));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_16));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
        return;
      }
      local_e = (undefined2 *)CONCAT22(((undefined2 *)local_e)[1],(undefined2 *)*local_e);
      puVar1 = (undefined4 *)puVar3[4];
      local_8 = puVar3[5];
      puVar2 = (undefined2 *)((int)*puVar1 + 0x40);
      local_4 = iVar5;
      iVar5 = (*(code *)*puVar2)(uVar6,puVar1,local_8,5,&local_16);
    } while ((iVar5 == 0) || (local_12 == 0));
    puVar2 = (undefined2 *)((int)*puVar1 + 0x40);
    iVar5 = (*(code *)*puVar2)(uVar6,puVar1,local_8,6,&local_26);
    if (iVar5 == 0) {
      uVar6 = 0x1000;
      FUN_1000_385e(&local_26,unaff_SS,&local_16,unaff_SS);
    }
    bVar4 = FUN_1000_9e92(local_26,local_24,local_16,local_14);
  } while (CONCAT11(extraout_AH,bVar4) == 0);
  puVar2 = (undefined2 *)((int)*puVar1 + 0x40);
  iVar5 = (*(code *)*puVar2)(uVar6,puVar1,local_8,0,local_2e);
  if ((iVar5 == 0) || (uVar7 = uVar6, local_2a == 0)) goto LAB_1000_9fd5;
  goto LAB_1000_a00b;
LAB_1000_9fd5:
  uVar7 = 0x1590;
  _WSPRINTF(uVar6,local_344);
  bVar4 = FUN_1000_9e92(0x2d3a,(undefined2 *)&DAT_1048_1008,local_344,unaff_SS);
  uVar6 = uVar7;
  if (CONCAT11(extraout_AH_00,bVar4) != 0) {
LAB_1000_a00b:
    uVar6 = 0x1590;
    _WSPRINTF(uVar7,local_344);
    bVar4 = FUN_1000_9e92(local_13c,unaff_SS,local_344,unaff_SS);
    if ((CONCAT11(extraout_AH_01,bVar4) != 0) &&
       (puVar2 = (undefined2 *)((int)*puVar1 + 0x40),
       (*(code *)*puVar2)(0x1590,puVar1,local_8,4,&local_1e), local_1a != 0)) {
      local_6 = 0x208;
      local_4 = 0;
      lVar8 = Ordinal_6(0x1590,&local_6);
      uVar6 = 0x1590;
      if ((lVar8 != 0) || (local_344[0] == '\0')) {
        FUN_1000_9e92(local_16,local_14,local_1e,local_1c);
      }
    }
  }
  goto LAB_1000_9f2e;
}


