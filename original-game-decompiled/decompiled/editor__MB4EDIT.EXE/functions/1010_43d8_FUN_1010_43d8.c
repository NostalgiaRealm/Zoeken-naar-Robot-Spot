
/* ==== FUN_1010_43d8 @ 1010:43d8 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_43d8(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:43d8-1010:4456
 */

undefined2 __stdcall16far
FUN_1010_43d8(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_37b6(param_1,param_2,1);
  if (iVar1 != 0) {
    FUN_1010_393c((int)param_1,param_2,3);
    iVar1 = FUN_1000_37b6(param_1,param_2,0);
    if (iVar1 != 0) {
      *(uint *)(param_3 + 0x48) = -(uint)(*(int *)((int)param_1 + 0x2a) != 0) & 2;
      *(undefined2 *)(param_3 + 0x3c) = *(undefined2 *)((int)param_1 + 0x2e);
      *(undefined2 *)(param_3 + 0x3e) = *(undefined2 *)(param_1 + 0xc);
      *(undefined2 *)(param_3 + 0x40) = *(undefined2 *)((int)param_1 + 0x32);
      *(undefined2 *)(param_3 + 0x42) = *(undefined2 *)(param_1 + 0xd);
      *(undefined2 *)(param_3 + 0x44) = *(undefined2 *)((int)param_1 + 0x36);
      *(undefined2 *)(param_3 + 0x46) = *(undefined2 *)(param_1 + 0xe);
      return 1;
    }
  }
  return 0;
}


