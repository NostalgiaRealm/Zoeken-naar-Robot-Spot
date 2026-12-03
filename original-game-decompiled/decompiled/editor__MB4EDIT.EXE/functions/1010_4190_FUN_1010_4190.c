
/* ==== FUN_1010_4190 @ 1010:4190 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_4190(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:4190-1010:420e
 */

undefined2 __stdcall16far
FUN_1010_4190(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1000_37b6(param_1,param_2,1);
  if (iVar1 != 0) {
    FUN_1010_393c((int)param_1,param_2,3);
    iVar1 = FUN_1000_37b6(param_1,param_2,0);
    if (iVar1 != 0) {
      *(uint *)(param_3 + 0x3a) = -(uint)(*(int *)((int)param_1 + 0x2a) != 0) & 2;
      *(undefined2 *)(param_3 + 0x2e) = *(undefined2 *)((int)param_1 + 0x2e);
      *(undefined2 *)(param_3 + 0x30) = *(undefined2 *)(param_1 + 0xc);
      *(undefined2 *)(param_3 + 0x32) = *(undefined2 *)((int)param_1 + 0x32);
      *(undefined2 *)(param_3 + 0x34) = *(undefined2 *)(param_1 + 0xd);
      *(undefined2 *)(param_3 + 0x36) = *(undefined2 *)((int)param_1 + 0x36);
      *(undefined2 *)(param_3 + 0x38) = *(undefined2 *)(param_1 + 0xe);
      return 1;
    }
  }
  return 0;
}


