
/* ==== FUN_1008_371a @ 1008:371a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_371a(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 * param_6)
 * body: 1008:371a-1008:3785
 */

undefined2 * __stdcall16far
FUN_1008_371a(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 *param_6)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1590;
    uVar2 = SCALEWINDOWEXT(unaff_CS,param_2,param_3,param_4,param_5);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SCALEWINDOWEXT(uVar1,param_2,param_3,param_4,param_5);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_6 = local_a;
  ((undefined2 *)param_6)[1] = local_8;
  return param_6;
}


