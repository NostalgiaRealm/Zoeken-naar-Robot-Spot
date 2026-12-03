
/* ==== FUN_1000_5290 @ 1000:5290 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5290(undefined4 * param_1, uint * param_2, int param_3, int param_4)
 * body: 1000:5290-1000:5410
 */

undefined2 __stdcall16far FUN_1000_5290(undefined4 *param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined2 *puVar3;
  bool bVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  long lVar9;
  uint local_14 [7];
  undefined4 *local_6;
  
  if (param_3 == 0 && param_2 == (uint *)0x0) goto LAB_1000_5409;
  if (param_4 == 0) goto LAB_1000_5330;
  if (param_4 != 2) goto LAB_1000_5409;
  unaff_CS = 0x1000;
  local_6 = (undefined4 *)FUN_1000_226c(*param_2);
  if (((local_6 == (undefined4 *)0x0) ||
      (puVar3 = (undefined2 *)((int)*local_6 + 0x68),
      iVar5 = (*(code *)*puVar3)(0x1000,(undefined4 *)local_6), iVar5 == 0)) ||
     (puVar3 = (undefined2 *)((int)*param_1 + 0x6c),
     lVar9 = (*(code *)*puVar3)(0x1000,(undefined4 *)param_1), lVar9 == 0)) {
LAB_1000_5330:
    puVar3 = (undefined2 *)((int)*param_1 + 0x6c);
    lVar9 = (*(code *)*puVar3)(unaff_CS,(undefined4 *)param_1);
    if (lVar9 != 0) {
      unaff_CS = 0x1000;
      iVar5 = FUN_1000_514c((uint *)CONCAT22(param_3,param_2));
      if (iVar5 != 0) goto LAB_1000_535f;
    }
    if ((((param_4 == 0) &&
         (*(int *)((undefined4 *)param_1 + 9) != 0 ||
          *(int *)((int)(undefined4 *)param_1 + 0x22) != 0)) && (0xff < param_2[1])) &&
       ((param_2[1] < 0x109 && (DAT_1018_16ba == 0)))) {
      DAT_1018_16ba = 1;
      puVar7 = local_14;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        puVar1 = param_2;
        param_2 = param_2 + 1;
        *puVar2 = *puVar1;
      }
      iVar5 = ISWINDOWENABLED(unaff_CS,*(undefined2 *)
                                        ((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x22) +
                                        0x14));
      if ((iVar5 != 0) &&
         (puVar3 = (undefined2 *)((int)*param_1 + 0x44),
         iVar5 = (*(code *)*puVar3)(0x1208,param_1,local_14), iVar5 != 0)) {
        DAT_1018_16ba = 0;
        goto LAB_1000_5384;
      }
      DAT_1018_16ba = 0;
    }
LAB_1000_5409:
    uVar6 = 0;
  }
  else {
    unaff_CS = 0x1000;
    iVar5 = FUN_1000_3a24(local_6);
    if (iVar5 == 0) goto LAB_1000_5330;
    unaff_CS = 0x1000;
    puVar8 = FUN_1000_3132(local_6);
    if (*(int *)((undefined4 *)puVar8 + 10) == 0) goto LAB_1000_5330;
    if ((param_2[1] == 0x100) && (param_2[2] == 0xd)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if ((!bVar4) && (param_2[1] != 0x202)) goto LAB_1000_5330;
LAB_1000_535f:
    puVar3 = (undefined2 *)((int)*param_1 + 0x6c);
    (*(code *)*puVar3)(0x1000,param_1);
    SENDMESSAGE(0x1000,0,0,0xe145,0x111);
LAB_1000_5384:
    uVar6 = 1;
  }
  return uVar6;
}


