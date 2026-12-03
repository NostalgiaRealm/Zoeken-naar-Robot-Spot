
/* ==== FUN_1010_7bb4 @ 1010:7bb4 ==== 
 * signature: undefined __stdcall16far FUN_1010_7bb4(undefined2 param_1, undefined2 param_2, int * param_3, int * param_4, int * param_5, int param_6)
 * body: 1010:7bb4-1010:7cdc
 */

void __stdcall16far
FUN_1010_7bb4(undefined2 param_1,undefined2 param_2,int *param_3,int *param_4,int *param_5,
             int param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  int local_26 [11];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = 1;
  if (param_6 != 0) {
    for (; param_6 % 10 == 0; param_6 = param_6 / 10) {
      local_8 = local_8 * 10;
    }
  }
  local_c = param_6 % 10;
  local_a = (param_6 / 10) * 10;
  local_26[1] = 0x11;
  local_26[2] = 0x1e;
  local_26[3] = 0x28;
  local_26[4] = 0x2f;
  local_26[5] = 0x34;
  local_26[6] = 0x3b;
  local_26[7] = 0x45;
  local_26[8] = 0x52;
  local_26[9] = 100;
  local_26[0] = 0;
  local_6 = 0;
  do {
    if (2 < local_6) {
      *param_5 = ((local_c + local_26[10]) % 10 + local_a) * local_8;
      *param_4 = ((local_c + local_10) % 10 + local_a) * local_8;
      *param_3 = ((local_c + local_e) % 10 + local_a) * local_8;
      return;
    }
    do {
      uVar3 = FUN_1008_70cc();
      iVar2 = local_6;
      local_4 = (int)uVar3 % 100;
      for (iVar4 = 0; iVar4 < 10; iVar4 = iVar4 + 1) {
        if ((int)uVar3 % 100 < local_26[iVar4]) {
          local_26[local_6 + 10] = iVar4;
          break;
        }
      }
      bVar1 = false;
      local_4 = 0;
      for (iVar4 = iVar2; 0 < iVar4; iVar4 = iVar4 + -1) {
        if (local_26[iVar4 + 9] == local_26[iVar2 + 10]) {
          bVar1 = true;
          break;
        }
      }
    } while (bVar1);
    local_6 = iVar2 + 1;
  } while( true );
}


