
/* ==== FUN_1008_39e4 @ 1008:39e4 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_39e4(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 1008:39e4-1008:3a52
 */

undefined2 __stdcall16far FUN_1008_39e4(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  FUN_1008_3a54(param_1,param_2,0);
  if ((*(int *)(param_1 + 0x4c) == 0) &&
     (FUN_1008_3a54(param_1,param_2,1), *(int *)(param_1 + 0x4c) == 0)) {
    return 0;
  }
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  *(undefined2 *)((int)param_3 + 8) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)(param_1 + 0x4a);
  GLOBALUNLOCK(0x1008,*(undefined2 *)(param_1 + 0x4c));
  GLOBALUNLOCK(0x1190,*(undefined2 *)(param_1 + 0x4a));
  return 1;
}


