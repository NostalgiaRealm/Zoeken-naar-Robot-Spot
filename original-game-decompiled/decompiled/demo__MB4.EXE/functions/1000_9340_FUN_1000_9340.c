
/* ==== FUN_1000_9340 @ 1000:9340 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_9340(undefined4 param_1, uint param_2, int * param_3)
 * body: 1000:9340-1000:9488
 */

undefined2 __stdcall16far FUN_1000_9340(undefined4 param_1,uint param_2,int *param_3)

{
  bool bVar1;
  undefined1 extraout_AH;
  int *piVar2;
  undefined1 extraout_AH_00;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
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
  
  bVar1 = FUN_1000_91a6((int)param_1,param_1._2_2_,10,param_2);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    uVar4 = 0;
  }
  else {
    local_a = 1;
    if (param_3 == (int *)0x0) {
      uVar4 = 1;
    }
    else {
      FUN_1000_367a(&local_18,unaff_SS);
      uVar9 = 0;
      puVar6 = (undefined2 *)&DAT_1048_1008;
      FUN_1008_3922(&local_24,unaff_SS,0,0);
      if (*(int *)((int)param_1 + 0x32) == 0) {
        local_c = 0;
      }
      else {
        puVar6 = (undefined2 *)0x1590;
        local_c = SELECTOBJECT((undefined2 *)&DAT_1048_1008,*(int *)((int)param_1 + 0x32));
        uVar9 = local_20;
      }
      local_6 = (int *)CONCAT22(local_c,(int *)local_6);
      local_8 = 0;
      for (iVar5 = 0; uVar4 = local_a, iVar5 < (int)param_2; iVar5 = iVar5 + 1) {
        piVar2 = (int *)(*(int *)((int)param_1 + 0x2c) + iVar5 * 10);
        local_6 = (int *)CONCAT22(*(undefined2 *)((int)param_1 + 0x2e),piVar2);
        *piVar2 = *param_3;
        param_3 = (int *)CONCAT22(param_3._2_2_,(int *)param_3 + 1);
        if (*local_6 != 0) {
          bVar1 = FUN_1000_6276((int *)&local_18,unaff_SS,*local_6);
          if (CONCAT11(extraout_AH_00,bVar1) != 0) {
            uVar8 = GETTEXTEXTENT(0x1000,local_14,local_18,local_16);
            ((int *)local_6)[2] = (int)uVar8;
            puVar7 = (undefined2 *)&DAT_1048_1008;
            local_10 = uVar8;
            iVar3 = FUN_1008_1080(param_1,0,(char *)CONCAT22(local_16,local_18),iVar5);
            if (iVar3 != 0) goto LAB_1000_9456;
          }
          uVar4 = 0;
          break;
        }
        puVar7 = (undefined2 *)0x1590;
        iVar3 = GETSYSTEMMETRICS(puVar6,0,uVar9);
        piVar2[2] = (int)(iVar3 + (iVar3 >> 0xf & 3U)) >> 2;
        if (iVar5 == 0) {
          *(byte *)((int)piVar2 + 3) = *(byte *)((int)piVar2 + 3) | 9;
        }
LAB_1000_9456:
        puVar6 = puVar7;
      }
      if (local_c != 0) {
        SELECTOBJECT();
      }
      FUN_1008_3982(&local_24,unaff_SS);
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_18));
    }
  }
  return uVar4;
}


