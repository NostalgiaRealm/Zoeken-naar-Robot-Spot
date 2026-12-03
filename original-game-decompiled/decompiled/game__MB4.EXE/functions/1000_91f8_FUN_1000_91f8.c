
/* ==== FUN_1000_91f8 @ 1000:91f8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_91f8(undefined4 param_1, uint param_2, int * param_3)
 * body: 1000:91f8-1000:9340
 */

undefined2 __stdcall16far FUN_1000_91f8(undefined4 param_1,uint param_2,int *param_3)

{
  bool bVar1;
  undefined1 extraout_AH;
  int *piVar2;
  undefined1 extraout_AH_00;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 local_24;
  undefined2 local_20;
  char *local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  bVar1 = FUN_1000_905e((int)param_1,param_1._2_2_,10,param_2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    uVar6 = 0;
  }
  else {
    local_a = 1;
    if (param_3 == (int *)0x0) {
      uVar6 = 1;
    }
    else {
      FUN_1000_367a(&local_18,unaff_SS);
      uVar8 = 0;
      uVar5 = 0x1008;
      FUN_1008_38dc(&local_24,unaff_SS,0,0);
      if (*(int *)((int)param_1 + 0x32) == 0) {
        local_c = 0;
      }
      else {
        uVar5 = 0x1578;
        local_c = SELECTOBJECT(0x1008,*(int *)((int)param_1 + 0x32));
        uVar8 = local_20;
      }
      local_6 = (int *)CONCAT22(local_c,(int *)local_6);
      local_8 = 0;
      for (iVar4 = 0; uVar6 = local_a, iVar4 < (int)param_2; iVar4 = iVar4 + 1) {
        piVar2 = (int *)(*(int *)((int)param_1 + 0x2c) + iVar4 * 10);
        local_6 = (int *)CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),piVar2);
        *piVar2 = *param_3;
        param_3 = (int *)CONCAT22(param_3._2_2_,(int *)param_3 + 1);
        if (*local_6 != 0) {
          bVar1 = FUN_1000_6264((int *)&local_18,unaff_SS,*local_6);
          if (CONCAT11(extraout_AH_00,bVar1) != 0) {
            uVar7 = GETTEXTEXTENT(0x1000,local_14,local_18,local_16);
            ((int *)local_6)[2] = (int)uVar7;
            uVar6 = 0x1008;
            local_10 = uVar7;
            iVar3 = FUN_1008_103a(param_1,0,(char *)CONCAT22(local_16,local_18),iVar4);
            if (iVar3 != 0) goto LAB_1000_930e;
          }
          uVar6 = 0;
          break;
        }
        uVar6 = 0x1578;
        iVar3 = GETSYSTEMMETRICS(uVar5,0,uVar8);
        piVar2[2] = (int)(iVar3 + (iVar3 >> 0xf & 3U)) >> 2;
        if (iVar4 == 0) {
          *(byte *)((int)piVar2 + 3) = *(byte *)((int)piVar2 + 3) | 9;
        }
LAB_1000_930e:
        uVar5 = uVar6;
      }
      if (local_c != 0) {
        SELECTOBJECT();
      }
      FUN_1008_393c(&local_24,unaff_SS);
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_18));
    }
  }
  return uVar6;
}


