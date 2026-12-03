
/* ==== FUN_1000_be18 @ 1000:be18 ==== 
 * signature: undefined __stdcall16far FUN_1000_be18(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:be18-1000:beb7
 */

void __stdcall16far
FUN_1000_be18(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_3a [3];
  int local_34;
  undefined4 local_1a [3];
  int local_e;
  int local_c;
  int local_8;
  int local_6;
  int local_4;
  
  *(undefined2 *)(param_1 + 0x32) = param_5;
  uVar1 = 0x1008;
  FUN_1008_0c90(local_1a,unaff_SS,0,0);
  if (*(int *)(param_1 + 0x32) == 0) {
    local_6 = 0;
  }
  else {
    uVar1 = 0x1208;
    local_6 = SELECTOBJECT(0x1008,*(int *)(param_1 + 0x32));
  }
  local_4 = local_6;
  GETTEXTMETRICS(uVar1,local_3a,unaff_SS);
  if (local_4 != 0) {
    SELECTOBJECT(0x1208,local_4);
  }
  FUN_1008_0cf0(local_1a,unaff_SS);
  SETRECTEMPTY(0x1008,&local_e);
  FUN_1000_b7d6(param_1,param_2,&local_e,unaff_SS);
  *(int *)(param_1 + 0x28) = ((local_c - local_8) - local_34) + local_3a[0] + 3;
  return;
}


