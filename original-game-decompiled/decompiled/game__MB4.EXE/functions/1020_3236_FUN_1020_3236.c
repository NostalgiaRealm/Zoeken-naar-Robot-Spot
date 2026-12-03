
/* ==== FUN_1020_3236 @ 1020:3236 ==== 
 * signature: undefined __stdcall16far FUN_1020_3236(undefined2 param_1, undefined2 param_2, int * param_3, int * param_4, int * param_5, int param_6)
 * body: 1020:3236-1020:3389
 */

void __stdcall16far
FUN_1020_3236(undefined2 param_1,undefined2 param_2,int *param_3,int *param_4,int *param_5,
             int param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 unaff_SS;
  int local_28 [11];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int *local_4;
  
  local_a = 1;
  if ((param_6 != 0) && (param_6 % 10 == 0)) {
    local_a = 1;
    do {
      local_a = local_a * 10;
      param_6 = param_6 / 10;
    } while (param_6 % 10 == 0);
  }
  local_c = param_6 % 10;
  local_e = (param_6 / 10) * 10;
  local_28[1] = 0x11;
  local_28[2] = 0x1e;
  local_28[3] = 0x28;
  local_28[4] = 0x2f;
  local_28[5] = 0x34;
  local_28[6] = 0x3b;
  local_28[7] = 0x45;
  local_28[8] = 0x52;
  local_28[9] = 100;
  local_28[0] = 0;
  local_8 = 0;
  do {
    uVar1 = FUN_1008_a3e2();
    iVar2 = local_8;
    iVar4 = 0;
    local_4 = local_28;
    local_6 = (int)uVar1 % 100;
    do {
      if ((int)uVar1 % 100 < *local_4) {
        local_28[local_8 + 10] = iVar4;
        break;
      }
      iVar4 = iVar4 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < local_28 + 10);
    local_4 = (int *)0x0;
    if (0 < iVar2) {
      piVar3 = local_28 + iVar2 + 9;
      iVar4 = iVar2 + 10;
      do {
        if (local_28[iVar4] == *piVar3) {
          local_4 = (int *)0x1;
          break;
        }
        piVar3 = piVar3 + -1;
        iVar2 = iVar2 + -1;
      } while (0 < iVar2);
    }
    if ((local_4 == (int *)0x0) && (local_8 = local_8 + 1, 2 < local_8)) {
      *param_5 = ((local_c + local_28[10]) % 10 + local_e) * local_a;
      *param_4 = ((local_c + local_12) % 10 + local_e) * local_a;
      *param_3 = ((local_c + local_10) % 10 + local_e) * local_a;
      return;
    }
  } while( true );
}


