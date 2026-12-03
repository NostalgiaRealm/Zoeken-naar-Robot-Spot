
/* ==== FUN_1008_5152 @ 1008:5152 ==== 
 * signature: long __stdcall16far FUN_1008_5152(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5152-1008:51a1
 */

long __stdcall16far FUN_1008_5152(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  long lVar2;
  
  if ((*(int *)((int)param_1 + 0x2a) != 0 || *(int *)(param_1 + 10) != 0) &&
     (lVar2 = FUN_1000_2f24(*(int *)(param_1 + 10),*(undefined2 *)((int)param_1 + 0x2a)), lVar2 != 0
     )) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    (*(code *)*puVar1)(0x1000,param_1,param_2,lVar2);
    return lVar2;
  }
  return 0;
}


