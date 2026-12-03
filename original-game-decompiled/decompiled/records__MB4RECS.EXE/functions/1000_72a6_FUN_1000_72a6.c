
/* ==== FUN_1000_72a6 @ 1000:72a6 ==== 
 * signature: undefined __stdcall16far FUN_1000_72a6(undefined4 param_1)
 * body: 1000:72a6-1000:7471
 */

void __stdcall16far FUN_1000_72a6(undefined4 param_1)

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
  undefined2 unaff_SS;
  long lVar7;
  char local_33c [520];
  undefined1 local_134 [270];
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
  
  GETMODULEFILENAME(unaff_CS,0x104,local_134,unaff_SS);
  LSTRCAT(0x1190,0x3f34,0x1008,local_134);
  FUN_1000_0e00(&local_1e,unaff_SS);
  FUN_1000_0e00(&local_16,unaff_SS);
  FUN_1000_0e00(&local_26,unaff_SS);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  local_e = (undefined2 *)
            CONCAT22(*(undefined2 *)((int)param_1 + 0x7c),
                     (undefined2 *)*(undefined2 *)((int)param_1 + 0x7a));
  uVar6 = 0x1000;
  while( true ) {
    iVar5 = local_e._2_2_;
    puVar3 = (undefined2 *)local_e;
    if (local_e._2_2_ == 0 && (undefined2 *)local_e == (undefined2 *)0x0) break;
    local_e = (undefined2 *)CONCAT22(((undefined2 *)local_e)[1],(undefined2 *)*local_e);
    puVar1 = (undefined4 *)puVar3[4];
    local_8 = puVar3[5];
    puVar2 = (undefined2 *)((int)*puVar1 + 0x40);
    local_4 = iVar5;
    iVar5 = (*(code *)*puVar2)(uVar6,puVar1,local_8,5,&local_16);
    if ((iVar5 != 0) && (local_12 != 0)) {
      puVar2 = (undefined2 *)((int)*puVar1 + 0x40);
      iVar5 = (*(code *)*puVar2)(uVar6,puVar1,local_8,6,&local_26);
      if (iVar5 == 0) {
        uVar6 = 0x1000;
        FUN_1000_0fe4(&local_26,unaff_SS,&local_16,unaff_SS);
      }
      bVar4 = FUN_1000_726c(local_26,local_24,local_16,local_14);
      if (CONCAT11(extraout_AH,bVar4) != 0) {
        _WSPRINTF(uVar6,local_33c);
        bVar4 = FUN_1000_726c(0x3f38,0x1008,local_33c,unaff_SS);
        uVar6 = 0x1190;
        if (CONCAT11(extraout_AH_00,bVar4) != 0) {
          uVar6 = 0x1190;
          _WSPRINTF(0x1190,local_33c);
          bVar4 = FUN_1000_726c(local_134,unaff_SS,local_33c,unaff_SS);
          if ((CONCAT11(extraout_AH_01,bVar4) != 0) &&
             (puVar2 = (undefined2 *)((int)*puVar1 + 0x40),
             (*(code *)*puVar2)(0x1190,puVar1,local_8,4,&local_1e), local_1a != 0)) {
            local_6 = 0x208;
            local_4 = 0;
            lVar7 = Ordinal_6(0x1190,&local_6);
            uVar6 = 0x1190;
            if ((lVar7 != 0) || (local_33c[0] == '\0')) {
              FUN_1000_726c(local_16,local_14,local_1e,local_1c);
            }
          }
        }
      }
    }
  }
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_26));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_16));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_1e));
  return;
}


