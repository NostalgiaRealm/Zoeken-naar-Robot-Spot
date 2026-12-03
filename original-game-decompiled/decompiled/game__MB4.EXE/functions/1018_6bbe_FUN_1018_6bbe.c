
/* ==== FUN_1018_6bbe @ 1018:6bbe ==== 
 * signature: undefined __stdcall16far FUN_1018_6bbe(int param_1, undefined2 param_2)
 * body: 1018:6bbe-1018:6cca
 */

void __stdcall16far FUN_1018_6bbe(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined2 unaff_SS;
  int local_8;
  
  piVar4 = (int *)(param_1 + 0x188);
  local_8 = 9;
  do {
    if (piVar4[-2] != 0) {
      iVar1 = *(int *)(*piVar4 * 6 + 0xff8);
      uVar2 = *(undefined2 *)(*piVar4 * 6 + 0xffa);
      iVar3 = piVar4[-1];
      *(undefined2 *)(piVar4[-1] * 8 + iVar1 + 4) = 0;
      *(undefined2 *)(iVar3 * 8 + iVar1 + 6) = 1;
      piVar4[-2] = 0;
      *piVar4 = 0;
    }
    if (piVar4[0xe8] != 0) {
      iVar1 = *(int *)(piVar4[0xea] * 6 + 0xff8);
      uVar2 = *(undefined2 *)(piVar4[0xea] * 6 + 0xffa);
      iVar3 = piVar4[0xe9];
      *(undefined2 *)(iVar3 * 8 + iVar1 + 4) = 0;
      *(undefined2 *)(iVar3 * 8 + iVar1 + 6) = 1;
      piVar4[0xe8] = 0;
      piVar4[0xea] = 0;
    }
    if (piVar4[0x1d2] != 0) {
      iVar1 = *(int *)(piVar4[0x1d4] * 6 + 0xff8);
      uVar2 = *(undefined2 *)(piVar4[0x1d4] * 6 + 0xffa);
      iVar3 = piVar4[0x1d3];
      *(undefined2 *)(iVar3 * 8 + iVar1 + 4) = 0;
      *(undefined2 *)(iVar3 * 8 + iVar1 + 6) = 1;
      piVar4[0x1d2] = 0;
      piVar4[0x1d4] = 0;
    }
    piVar4 = piVar4 + 0x1a;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}


