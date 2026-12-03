
/* ==== FUN_1010_0ff8 @ 1010:0ff8 ==== 
 * signature: undefined __stdcall16far FUN_1010_0ff8(undefined4 * param_1, undefined2 param_2)
 * body: 1010:0ff8-1010:124e
 */

void __stdcall16far FUN_1010_0ff8(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  char local_23e [256];
  char local_13e [256];
  int local_3e [4];
  int local_36 [4];
  int local_2e;
  undefined2 local_2c;
  int local_26 [4];
  int local_1e [4];
  char *local_16;
  undefined2 local_14;
  char local_e [4];
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_1000_19d4(&local_16,unaff_SS);
  local_a = DAT_1018_0512;
  local_8 = DAT_1018_0514;
  do {
    bVar2 = FUN_1000_d298(CONCAT22(local_8,local_a),(undefined4 *)0x0,0,1,0x1000,0,0x9d13,
                          (int *)&local_16,unaff_SS);
    if (CONCAT11(extraout_AH,bVar2) == 0) {
LAB_1010_123f:
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_16));
      return;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    uVar4 = (*(code *)*puVar1)(0x1000,param_1,param_2);
    local_6 = uVar4;
    FUN_1000_19f2((undefined4 *)local_1e,unaff_SS,(int *)((int)uVar4 + 0x1c),
                  (int)((ulong)uVar4 >> 0x10));
    iVar3 = LSTRCMP(0x1000,local_1e[0]);
    if (iVar3 == 0) {
LAB_1010_120d:
      uVar8 = 0x9d17;
LAB_1010_1100:
      FUN_1000_cab0(0xffff,0,uVar8);
    }
    else {
      local_6._2_2_ = *(undefined2 *)((int)param_1 + 0xb6);
      iVar3 = LSTRCMP(0x1208,*(undefined2 *)(param_1 + 0x2d),local_6._2_2_);
      if (iVar3 == 0) goto LAB_1010_120d;
      FUN_1008_7100((char *)CONCAT22(local_14,local_16),(char *)CONCAT22(unaff_SS,local_e),
                    (char *)CONCAT22(unaff_SS,&stack0xfcc2),(char *)CONCAT22(unaff_SS,local_23e),
                    (char *)CONCAT22(unaff_SS,local_13e));
      puVar5 = FUN_1000_1b00((undefined4 *)local_26,unaff_SS,(char *)0x17cc,0x1010);
      iVar3 = LSTRCMP(0x1000,local_13e,unaff_SS,*(undefined2 *)puVar5);
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_26));
      if (iVar3 != 0) {
        uVar8 = 0x9d18;
        goto LAB_1010_1100;
      }
      puVar5 = FUN_1000_1b00((undefined4 *)local_26,unaff_SS,(char *)0x17d2,0x1010);
      iVar3 = LSTRCMP(0x1000,local_23e,unaff_SS,*(undefined2 *)puVar5);
      if (iVar3 == 0) {
LAB_1010_117b:
        bVar2 = true;
      }
      else {
        FUN_1000_1b00((undefined4 *)local_3e,unaff_SS,(char *)0x17da,0x1010);
        iVar3 = LSTRCMP();
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_3e));
        bVar2 = false;
        if (iVar3 == 0) goto LAB_1010_117b;
      }
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_26));
      if (bVar2) {
        uVar8 = 0x9d19;
        goto LAB_1010_1100;
      }
      FUN_1000_19d4(&local_2e,unaff_SS);
      FUN_1000_19d4(local_36,unaff_SS);
      FUN_1000_46e6(&local_2e,unaff_SS,0x9d1c);
      iVar3 = local_2e;
      uVar8 = local_2c;
      pcVar6 = local_16;
      uVar7 = local_14;
      uVar4 = FUN_1000_1dce(local_36,unaff_SS,200);
      _WSPRINTF(0x1000,(int)uVar4,(int)((ulong)uVar4 >> 0x10),iVar3,uVar8,pcVar6,uVar7);
      FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,local_36),0xffff);
      iVar3 = FUN_1000_ca84();
      if (iVar3 == 6) {
        FUN_1008_73f6();
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_36));
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_2e));
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_1e));
        goto LAB_1010_123f;
      }
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_36));
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_2e));
    }
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_1e));
  } while( true );
}


