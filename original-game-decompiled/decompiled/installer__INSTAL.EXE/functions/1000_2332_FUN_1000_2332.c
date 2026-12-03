
/* ==== FUN_1000_2332 @ 1000:2332 ==== 
 * signature: undefined __cdecl16near FUN_1000_2332(undefined2 param_1, int param_2, undefined2 param_3, undefined2 param_4, int * param_5)
 * body: 1000:2332-1000:23ce
 */

void __cdecl16near
FUN_1000_2332(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,int *param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 local_18 [2];
  int local_16;
  int local_14;
  int local_a;
  int local_8;
  undefined2 local_6;
  uint local_4;
  
  if (param_2 == 2) {
    FUN_1000_2432(param_1,param_3,param_4,param_5);
    return;
  }
  if (param_2 != 3) {
    return;
  }
  uVar3 = param_1;
  uVar2 = GETWINDOWLONG(unaff_CS,0xfff0);
  local_6 = (undefined2)uVar2;
  local_4 = (uint)((ulong)uVar2 >> 0x10) ^ 0x40;
  SETWINDOWLONG(0x10b8,local_6,local_4,0xfff0);
  GETOBJECT(0x10b8,local_18,unaff_SS,0xe);
  iVar1 = GETSYSTEMMETRICS(0x10b8,0,param_3,param_1,uVar3);
  local_8 = (iVar1 - local_16) / 2;
  iVar1 = GETSYSTEMMETRICS(0x10b8,1);
  local_a = (iVar1 - local_14) / 2;
  MOVEWINDOW(0x10b8,0,local_14,local_16,local_a,local_8);
  *param_5 = local_16;
  param_5[1] = local_14;
  return;
}


