
/* ==== FUN_1008_615c @ 1008:615c ==== 
 * signature: bool __stdcall16far FUN_1008_615c(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1008:615c-1008:61c4
 */

bool __stdcall16far FUN_1008_615c(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  bool bVar1;
  
  FUN_1008_61c6(param_1,param_2,(uint)(*(int *)(param_1 + 0x4c) == 0));
  bVar1 = *(int *)(param_1 + 0x4c) != 0;
  if (bVar1) {
    *(undefined2 *)(param_3 + 8) = *(undefined2 *)(param_1 + 0x4c);
    *(undefined2 *)(param_3 + 6) = *(undefined2 *)(param_1 + 0x4a);
    GLOBALUNLOCK((undefined2 *)&DAT_1048_1008,*(undefined2 *)(param_1 + 0x4c));
    GLOBALUNLOCK(0x1590,*(undefined2 *)(param_1 + 0x4a));
  }
  return bVar1;
}


