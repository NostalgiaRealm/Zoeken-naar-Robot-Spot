
/* ==== FUN_1000_16d8 @ 1000:16d8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_16d8(undefined2 param_1)
 * body: 1000:16d8-1000:1752
 */

undefined2 __cdecl16near FUN_1000_16d8(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = param_1;
  GETWINDOWRECT(unaff_CS,&local_e,unaff_SS);
  iVar1 = GETSYSTEMMETRICS(0x10b8,0,uVar3);
  local_4 = ((iVar1 - local_a) + local_e) / 2;
  iVar1 = GETSYSTEMMETRICS(0x10b8,1);
  local_6 = ((iVar1 - local_8) + local_c) / 2;
  uVar3 = param_1;
  MOVEWINDOW(0x10b8,0,local_8 - local_c,local_a - local_e,local_6,local_4);
  uVar2 = GETDLGITEM(0x10b8,1);
  iVar1 = ISWINDOW(0x10b8,uVar2,param_1,uVar3);
  if (iVar1 != 0) {
    SETFOCUS(0x10b8,uVar2);
  }
  return 1;
}


