
/* ==== FUN_1008_1478 @ 1008:1478 ==== 
 * signature: undefined __stdcall16far FUN_1008_1478(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1008:1478-1008:1517
 */

void __stdcall16far
FUN_1008_1478(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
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
  puVar1 = (undefined2 *)&DAT_1048_1008;
  FUN_1008_3922(local_1a,unaff_SS,0,0);
  if (*(int *)(param_1 + 0x32) == 0) {
    local_6 = 0;
  }
  else {
    puVar1 = (undefined2 *)0x1590;
    local_6 = SELECTOBJECT((undefined2 *)&DAT_1048_1008,*(int *)(param_1 + 0x32));
  }
  local_4 = local_6;
  GETTEXTMETRICS(puVar1,local_3a,unaff_SS);
  if (local_4 != 0) {
    SELECTOBJECT(0x1590,local_4);
  }
  FUN_1008_3982(local_1a,unaff_SS);
  SETRECTEMPTY((undefined2 *)&DAT_1048_1008,&local_e);
  FUN_1008_0e0e(param_1,param_2,&local_e,unaff_SS);
  *(int *)(param_1 + 0x28) = ((local_c - local_8) - local_34) + local_3a[0] + 3;
  return;
}


