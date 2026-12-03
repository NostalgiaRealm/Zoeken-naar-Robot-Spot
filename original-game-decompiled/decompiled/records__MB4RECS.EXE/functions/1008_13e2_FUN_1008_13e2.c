
/* ==== FUN_1008_13e2 @ 1008:13e2 ==== 
 * signature: undefined __stdcall16far FUN_1008_13e2(int param_1, undefined2 param_2)
 * body: 1008:13e2-1008:1485
 */

void __stdcall16far FUN_1008_13e2(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint local_6;
  int local_4;
  
  iVar1 = GETDEVICECAPS(unaff_CS,10);
  local_6 = GETDEVICECAPS(0x1190,8);
  local_4 = iVar1;
  FUN_1008_1486(param_1,param_2,&local_6,unaff_SS);
  SETMAPMODE(0x1008,1);
  SETWINDOWORG(0x1190,0,0);
  SETVIEWPORTORG(0x1190,*(undefined2 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x12));
  INTERSECTCLIPRECT(0x1190,local_4 + 2,local_6 + 2,0xffff,0xffff);
  FUN_1008_11a2(param_1,param_2,0);
  return;
}


