
/* ==== FUN_1010_2218 @ 1010:2218 ==== 
 * signature: undefined __stdcall16far FUN_1010_2218(undefined4 * param_1, undefined2 param_2)
 * body: 1010:2218-1010:23bf
 */

void __stdcall16far FUN_1010_2218(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SS;
  undefined2 local_72 [27];
  int local_3c [3];
  int local_36;
  undefined4 local_1c [3];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  FUN_1000_7448(local_72,unaff_SS);
  uVar3 = 0x1008;
  FUN_1008_0c90(local_1c,unaff_SS,0,0);
  if (DAT_1018_16a0 == 0) {
    local_4 = 0;
  }
  else {
    uVar3 = 0x1208;
    local_4 = SELECTOBJECT(0x1008,DAT_1018_16a0);
  }
  GETTEXTMETRICS(uVar3,local_3c,unaff_SS);
  if (local_4 != 0) {
    SELECTOBJECT(0x1208,local_4);
  }
  *(undefined2 *)(param_1 + 0x2ee) = 0;
  *(undefined2 *)((int)param_1 + 0xbba) = 0;
  local_8 = GETSYSTEMMETRICS(0x1208,0x10);
  *(undefined2 *)(param_1 + 0x2ef) = local_8;
  iVar1 = GETSYSTEMMETRICS(0x1208,0x11);
  iVar2 = GETSYSTEMMETRICS(0x1208,0xf);
  local_6 = -((local_3c[0] - local_36) + 7) - (iVar2 - iVar1);
  *(int *)((int)param_1 + 0xbbe) = local_6;
  FUN_1008_36cc((undefined4 *)CONCAT22(param_2,param_1),(undefined2 *)0x101804de,
                (undefined2 *)0x101804de,local_8,local_6,1);
  FUN_1010_1f4e((int)param_1,param_2,&local_10,unaff_SS);
  FUN_1010_21de(param_1,param_2,&local_10);
  MOVEWINDOW(0x1010,1,local_a - local_e,local_c - local_10,local_e,local_10);
  FUN_1010_1fd0((int)param_1,param_2,&local_10,unaff_SS);
  FUN_1010_21de(param_1,param_2,&local_10);
  MOVEWINDOW();
  FUN_1000_05de((int)param_1,param_2);
  if (*(int *)((int)param_1 + 0xbaa) != 0) {
    FUN_1010_2082((int)param_1,param_2,&local_10,unaff_SS);
    FUN_1010_21de(param_1,param_2,&local_10);
    MOVEWINDOW(0x1010,1,local_a - local_e,local_c - local_10,local_e,local_10);
  }
  FUN_1008_0cf0(local_1c,unaff_SS);
  FUN_1000_74e8(local_72,unaff_SS);
  return;
}


