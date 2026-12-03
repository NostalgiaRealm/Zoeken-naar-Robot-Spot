
/* ==== FUN_1008_7a0a @ 1008:7a0a ==== 
 * signature: undefined2 __stdcall16far FUN_1008_7a0a(undefined4 * param_1, int * param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 1008:7a0a-1008:7aaa
 */

undefined2 __stdcall16far
FUN_1008_7a0a(undefined4 *param_1,int *param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_e [4];
  int local_a;
  int local_8;
  ulong local_6;
  
  GETCLIENTRECT(unaff_CS,local_e,unaff_SS);
  *param_4 = local_a;
  param_4[1] = local_8;
  local_6 = GETWINDOWLONG(0x1190,0xfff0);
  FUN_1008_7984((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3);
  if ((*param_2 != 0) && ((local_6 & 0x200000) != 0)) {
    *param_4 = *param_4 + *param_2;
  }
  if ((param_2[1] != 0) && ((local_6 & 0x100000) != 0)) {
    param_4[1] = param_4[1] + param_2[1];
  }
  if ((*param_2 < *param_4) && (param_2[1] < param_4[1])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


