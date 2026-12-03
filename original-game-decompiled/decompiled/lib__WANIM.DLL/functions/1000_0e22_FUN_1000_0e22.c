
/* ==== FUN_1000_0e22 @ 1000:0e22 ==== 
 * signature: undefined __cdecl16near FUN_1000_0e22(int param_1)
 * body: 1000:0e22-1000:0ef6
 */

void __cdecl16near FUN_1000_0e22(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 local_c;
  undefined2 local_6;
  undefined2 local_4;
  
  if (((*(byte *)(param_1 + 2) & 1) == 0) || ((*(byte *)(param_1 + 2) & 8) != 0)) {
    uVar1 = *(undefined2 *)(param_1 + 0x12);
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_1 + 0x10);
    *(undefined2 *)(param_1 + 0x16) = uVar1;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
  }
  else {
    local_4 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x1c);
    local_c = *(int *)(param_1 + 0xe) - *(int *)(param_1 + 0x1e);
    if (local_4 < 1) {
      if (local_4 < 0) {
        local_6 = -local_4;
        local_4 = 0;
      }
      else {
        local_6 = 0;
        local_4 = 0;
      }
    }
    else {
      local_6 = 0;
    }
    if (local_c < 1) {
      if (local_c < 0) {
        iVar2 = -local_c;
        local_c = 0;
      }
      else {
        local_c = 0;
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
    local_6 = local_6 + (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x10));
    if (local_6 < 0) {
      local_6 = 0;
    }
    iVar2 = iVar2 + (*(int *)(param_1 + 0x22) - *(int *)(param_1 + 0x12));
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0x14) = local_4 + local_6 + *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x16) = local_c + *(int *)(param_1 + 0x12) + iVar2;
    *(int *)(param_1 + 0x18) = local_4;
    *(int *)(param_1 + 0x1a) = local_c;
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
  }
  return;
}


