
/* ==== FUN_1000_a852 @ 1000:a852 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a852(undefined4 * param_1, undefined2 param_2, undefined2 param_3, uint param_4, int param_5, int param_6, undefined4 param_7)
 * body: 1000:a852-1000:a94a
 */

undefined2 __stdcall16far
FUN_1000_a852(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
             int param_6,long param_7)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = DAT_1010_04a0;
  FUN_1000_1724(param_1,param_2);
  if (param_7 == 0) {
    local_6 = 0;
  }
  else {
    local_6 = *(undefined2 *)((int)param_7 + 0x14);
  }
  local_4 = CREATEDIALOG(0x1000,0,0,local_6,param_5,param_6);
  iVar2 = FUN_1000_1776();
  if (iVar2 == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)(0x1000,param_1,param_2,uVar4);
  }
  if (local_4 != 0) {
    SETWINDOWWORD(0x1000,param_3,0xfff4);
    GETWINDOWRECT(0x1190,&local_12,unaff_SS);
    local_a = local_e - local_12;
    local_8 = local_c - local_10;
    *(int *)((int)param_1 + 0x26) = local_a;
    *(int *)(param_1 + 10) = local_8;
    uVar4 = *(undefined2 *)(param_1 + 5);
    uVar3 = GETWINDOWLONG();
    SETWINDOWLONG(0x1190,(uint)uVar3 | param_4,(uint)((ulong)uVar3 >> 0x10) | 0x400,uVar4);
    iVar2 = FUN_1000_2b84((undefined4 *)CONCAT22(param_2,param_1),param_5,param_6);
    if (iVar2 != 0) {
      SETWINDOWPOS(0x1000,0x54,0,0,0,0,0);
      return 1;
    }
  }
  return 0;
}


