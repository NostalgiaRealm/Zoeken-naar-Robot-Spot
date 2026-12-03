
/* ==== FUN_1010_4594 @ 1010:4594 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_4594(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:4594-1010:4606
 */

undefined2 __stdcall16far
FUN_1010_4594(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_8 [3];
  
  iVar1 = FUN_1000_37b6(param_1,param_2,1);
  if (iVar1 != 0) {
    FUN_1010_393c((int)param_1,param_2,1);
    iVar1 = FUN_1000_37b6(param_1,param_2,0);
    if (iVar1 != 0) {
      local_8[0] = 10;
      local_8[1] = 100;
      local_8[2] = 1000;
      *(undefined2 *)(param_3 + 0x2a) = local_8[*(int *)(param_1 + 0xb)];
      *(undefined2 *)(param_3 + 0x26) = *(undefined2 *)((int)param_1 + 0x2e);
      *(undefined2 *)(param_3 + 0x28) = *(undefined2 *)(param_1 + 0xc);
      return 1;
    }
  }
  return 0;
}


