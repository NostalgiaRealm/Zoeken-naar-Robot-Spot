
/* ==== FUN_1008_682c @ 1008:682c ==== 
 * signature: undefined4 __stdcall16far FUN_1008_682c(undefined4 param_1, int * param_2, undefined2 param_3)
 * body: 1008:682c-1008:6873
 */

undefined4 __stdcall16far FUN_1008_682c(undefined4 param_1,int *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  if ((*param_2 == -1) && (param_2[1] == -1)) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = *(undefined2 *)((int)param_1 + 0x44);
    local_4 = *(undefined2 *)((int)param_1 + 0x46);
  }
  param_2[1] = 0;
  *param_2 = 0;
  return CONCAT22(local_4,uVar1);
}


