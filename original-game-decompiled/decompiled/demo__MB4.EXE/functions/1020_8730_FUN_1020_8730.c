
/* ==== FUN_1020_8730 @ 1020:8730 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_8730(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1020:8730-1020:8870;1020:8872-1020:890e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __stdcall16far
FUN_1020_8730(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  undefined4 *puVar1;
  int extraout_DX;
  int iVar2;
  undefined2 *puVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_26;
  undefined2 local_24;
  int local_1e;
  undefined2 local_1c;
  int local_16;
  undefined2 local_14;
  int local_e;
  undefined2 local_c;
  int local_4;
  
  FUN_1008_2e34(param_1 + 0xd,param_2);
  *param_1 = (undefined2 *)&DAT_1048_8d80;
  param_1[1] = 0x1020;
  FUN_1000_367a(&local_16,unaff_SS);
  FUN_1000_367a(&local_1e,unaff_SS);
  param_1[2] = param_8;
  param_1[3] = param_9;
  param_1[4] = param_6;
  param_1[5] = param_7;
  param_1[6] = param_4;
  param_1[7] = param_5;
  param_1[10] = 0;
  FUN_1020_89aa((undefined2 *)CONCAT22(param_2,param_1),&local_1e,unaff_SS,&local_16,unaff_SS,
                param_3);
  if (param_1[10] != 0) {
    FUN_1000_367a(&local_26,unaff_SS);
    FUN_1000_6276(&local_26,unaff_SS,0x9cbf);
    FUN_1000_367a(&local_e,unaff_SS);
    uVar5 = CONCAT22(local_14,local_16);
    uVar4 = FUN_1000_3a74(&local_e,unaff_SS,200);
    _WSPRINTF(0x1000,uVar4,local_26,local_24,param_6,param_7,uVar5,local_1e,local_1c);
    FUN_1000_3aea((undefined4 *)CONCAT22(unaff_SS,&local_e),0xffff);
    puVar3 = (undefined2 *)&DAT_1048_1008;
    iVar2 = extraout_DX;
    puVar1 = (undefined4 *)FUN_1008_86fc(0x28);
    local_4 = iVar2;
    if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
      param_1[9] = 0;
      param_1[8] = 0;
    }
    else {
      FUN_1000_5d3e((undefined2 *)puVar1,iVar2,0,0,0xa5);
      *(undefined2 **)puVar1 = (undefined2 *)&DAT_1048_8d84;
      *(undefined2 *)((int)puVar1 + 2) = 0x1020;
      DAT_1048_7c7a = 0;
      puVar3 = (undefined2 *)0x1000;
      FUN_1000_5c6e(puVar1,local_4,0,0,0xa5,0);
      param_1[8] = puVar1;
      param_1[9] = local_4;
    }
    if (param_1[9] != 0 || param_1[8] != 0) {
      SETDLGITEMTEXT(puVar3,local_e,local_c,0xa6);
      puVar3 = (undefined2 *)0x1590;
      SHOWWINDOW(0x1590,5);
    }
    ENABLEWINDOW(puVar3,0);
    FUN_1008_3078(param_1 + 0xd,param_2,0x8692,0x1020);
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_e));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_26));
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_1e));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_16));
  return (undefined2 *)CONCAT22(param_2,param_1);
}


