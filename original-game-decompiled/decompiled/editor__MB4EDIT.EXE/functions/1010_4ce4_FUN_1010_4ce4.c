
/* ==== FUN_1010_4ce4 @ 1010:4ce4 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_4ce4(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1010:4ce4-1010:4d36
 */

undefined2 __stdcall16far FUN_1010_4ce4(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1000_37b6(param_1,param_2,1);
  if ((iVar1 != 0) && (iVar1 = FUN_1000_37b6(param_1,param_2,0), iVar1 != 0)) {
    *(int *)((int)param_3 + 0x5a) =
         (-(uint)(*(int *)(param_1 + 10) != 0) & 2) +
         (-(uint)(*(int *)((int)param_1 + 0x2a) != 0) & 4);
    return 1;
  }
  return 0;
}


