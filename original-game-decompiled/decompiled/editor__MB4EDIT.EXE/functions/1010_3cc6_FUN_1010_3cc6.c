
/* ==== FUN_1010_3cc6 @ 1010:3cc6 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_3cc6(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:3cc6-1010:3d4c
 */

undefined2 __stdcall16far
FUN_1010_3cc6(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_37b6(param_1,param_2,1);
  if (iVar1 != 0) {
    FUN_1010_393c((int)param_1,param_2,3);
    iVar1 = FUN_1000_37b6(param_1,param_2,0);
    if (iVar1 != 0) {
      param_3[6] = (uint)(*(int *)(param_1 + 10) != 0) +
                   (-(uint)(*(int *)((int)param_1 + 0x2a) != 0) & 2);
      *param_3 = *(undefined2 *)((int)param_1 + 0x2e);
      param_3[1] = *(undefined2 *)(param_1 + 0xc);
      param_3[2] = *(undefined2 *)((int)param_1 + 0x32);
      param_3[3] = *(undefined2 *)(param_1 + 0xd);
      param_3[4] = *(undefined2 *)((int)param_1 + 0x36);
      param_3[5] = *(undefined2 *)(param_1 + 0xe);
      return 1;
    }
  }
  return 0;
}


