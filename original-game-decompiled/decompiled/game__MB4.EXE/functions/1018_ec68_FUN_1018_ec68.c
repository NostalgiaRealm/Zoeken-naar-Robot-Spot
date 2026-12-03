
/* ==== FUN_1018_ec68 @ 1018:ec68 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_ec68(int param_1, undefined2 param_2, int param_3, undefined2 * param_4)
 * body: 1018:ec68-1018:ecbe;1018:ecc0-1018:ece1
 */

undefined2 * __stdcall16far
FUN_1018_ec68(int param_1,undefined2 param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_a;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x3c) >> 0x10);
  iVar1 = (int)*(undefined4 *)(param_1 + 0x3c) + param_3 * 0x44;
  if (*(int *)(iVar1 + 0x1e) == -1) {
    iVar1 = 0;
    local_a = 0;
  }
  else {
    uVar3 = FUN_1010_0e26(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          *(int *)(iVar1 + 0x20));
    local_a = (undefined2)uVar3;
    iVar1 = FUN_1010_0eac(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          *(int *)(iVar1 + 0x22));
  }
  *param_4 = local_a;
  ((undefined2 *)param_4)[1] = iVar1;
  return param_4;
}


