
/* ==== FUN_1008_0a3c @ 1008:0a3c ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_0a3c(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 * param_4)
 * body: 1008:0a3c-1008:0a9b
 */

undefined2 * __stdcall16far
FUN_1008_0a3c(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar2 = CONCAT22(local_8,local_a);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1208;
    uVar2 = OFFSETVIEWPORTORG(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = OFFSETVIEWPORTORG(uVar1,param_2,param_3);
  }
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  local_a = (undefined2)uVar2;
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = local_8;
  return param_4;
}


