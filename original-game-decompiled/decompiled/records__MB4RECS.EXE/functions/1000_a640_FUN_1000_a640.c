
/* ==== FUN_1000_a640 @ 1000:a640 ==== 
 * signature: undefined __stdcall16far FUN_1000_a640(undefined4 param_1, int param_2)
 * body: 1000:a640-1000:a691
 */

void __stdcall16far FUN_1000_a640(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x14) = 1;
  uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x2c);
  local_4 = *(uint *)(*(int *)(iVar2 + 6) * 10 + (int)uVar1 + 2) & 0xfbff;
  if (param_2 == 0) {
    local_4 = local_4 | 0x400;
  }
  FUN_1000_9fc2(CONCAT22(*(undefined2 *)(iVar2 + 0x12),*(int *)(iVar2 + 0x10)),local_4,
                *(int *)(iVar2 + 6));
  return;
}


