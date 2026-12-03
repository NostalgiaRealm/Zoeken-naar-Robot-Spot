
/* ==== FUN_1010_b1e2 @ 1010:b1e2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_b1e2(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1010:b1e2-1010:b37e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __stdcall16far
FUN_1010_b1e2(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  undefined4 *puVar1;
  int extraout_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_26;
  undefined2 local_24;
  int local_1e;
  undefined2 local_1c;
  int local_16;
  undefined2 local_14;
  int local_e;
  undefined2 local_c;
  int local_4;
  
  FUN_1008_02f0(param_1 + 0xd,param_2);
  *param_1 = 0xb7b6;
  param_1[1] = 0x1010;
  FUN_1000_19d4(&local_16,unaff_SS);
  FUN_1000_19d4(&local_1e,unaff_SS);
  param_1[2] = param_8;
  param_1[3] = param_9;
  param_1[4] = param_6;
  param_1[5] = param_7;
  param_1[6] = param_4;
  param_1[7] = param_5;
  param_1[10] = 0;
  FUN_1010_b486((undefined2 *)CONCAT22(param_2,param_1),&local_1e,unaff_SS,&local_16,unaff_SS,
                param_3);
  if (param_1[10] != 0) {
    FUN_1000_19d4(&local_26,unaff_SS);
    FUN_1000_46e6(&local_26,unaff_SS,0x9cbf);
    FUN_1000_19d4(&local_e,unaff_SS);
    uVar6 = CONCAT22(local_14,local_16);
    uVar4 = FUN_1000_1dce(&local_e,unaff_SS,200);
    _WSPRINTF(0x1000,uVar4,local_26,local_24,param_6,param_7,uVar6,local_1e,local_1c);
    FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,&local_e),0xffff);
    uVar3 = 0x1008;
    iVar2 = extraout_DX;
    puVar1 = (undefined4 *)FUN_1008_67c4(0x28);
    local_4 = iVar2;
    if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      uVar3 = 0x1010;
      puVar5 = FUN_1010_b146(puVar1,iVar2);
    }
    param_1[8] = (undefined4 *)puVar5;
    param_1[9] = (int)((ulong)puVar5 >> 0x10);
    if (param_1[9] != 0 || param_1[8] != 0) {
      SETDLGITEMTEXT(uVar3,local_e,local_c,0xa6);
      uVar3 = 0x1208;
      SHOWWINDOW(0x1208,5);
    }
    ENABLEWINDOW(uVar3,0);
    FUN_1008_050c(param_1 + 0xd,param_2,0xb0fe,0x1010);
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_e));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_26));
  }
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_1e));
  FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_16));
  return (undefined2 *)CONCAT22(param_2,param_1);
}


