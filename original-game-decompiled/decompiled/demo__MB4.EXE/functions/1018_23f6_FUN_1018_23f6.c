
/* ==== FUN_1018_23f6 @ 1018:23f6 ==== 
 * signature: undefined __stdcall16far FUN_1018_23f6(int param_1, undefined2 param_2, int param_3, undefined4 param_4)
 * body: 1018:23f6-1018:24c7
 */

void __stdcall16far FUN_1018_23f6(int param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_14;
  undefined2 local_12;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_1000_367a(&local_14,unaff_SS);
  uVar3 = *(undefined2 *)(param_3 * 8 + param_1 + 0x1fe);
  uVar4 = *(undefined2 *)(param_1 + 0x33e);
  uVar1 = *(undefined2 *)(param_1 + 0x33c);
  local_c = uVar3;
  uVar2 = FUN_1000_3a74(&local_14,unaff_SS,100);
  _WSPRINTF(0x1000,uVar2,uVar1,uVar4,uVar3);
  FUN_1000_3aea((undefined4 *)CONCAT22(unaff_SS,&local_14),0xffff);
  local_8 = SELECTOBJECT(0x1000,*(undefined2 *)(param_1 + 0x344));
  local_a = SETBKMODE(0x1590,1);
  local_6 = SETTEXTCOLOR(0x1590,0xffff,0);
  uVar3 = *(undefined2 *)((int)param_4 + 2);
  uVar4 = local_12;
  uVar1 = LSTRLEN(0x1590,local_14);
  TEXTOUT(0x1590,uVar1,uVar4,local_14,local_12,uVar3);
  SELECTOBJECT(0x1590,local_8);
  SETBKMODE();
  SETTEXTCOLOR(0x1590,local_6);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_14));
  return;
}


