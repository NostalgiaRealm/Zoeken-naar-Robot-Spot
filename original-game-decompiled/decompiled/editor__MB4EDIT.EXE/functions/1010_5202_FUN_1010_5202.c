
/* ==== FUN_1010_5202 @ 1010:5202 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_5202(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:5202-1010:527b
 */

undefined2 __stdcall16far
FUN_1010_5202(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_37b6(param_1,param_2,1);
  if (iVar1 != 0) {
    FUN_1010_393c((int)param_1,param_2,2);
    iVar1 = FUN_1000_37b6(param_1,param_2,0);
    if (iVar1 != 0) {
      *(int *)(param_3 + 0x24) =
           (uint)(*(int *)(param_1 + 10) != 0) + (-(uint)(*(int *)((int)param_1 + 0x2a) != 0) & 2);
      *(undefined2 *)(param_3 + 0x1c) = *(undefined2 *)((int)param_1 + 0x2e);
      *(undefined2 *)(param_3 + 0x1e) = *(undefined2 *)(param_1 + 0xc);
      *(undefined2 *)(param_3 + 0x20) = *(undefined2 *)((int)param_1 + 0x32);
      *(undefined2 *)(param_3 + 0x22) = *(undefined2 *)(param_1 + 0xd);
      return 1;
    }
  }
  return 0;
}


