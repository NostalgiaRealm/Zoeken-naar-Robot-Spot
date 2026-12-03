
/* ==== FUN_1000_09b0 @ 1000:09b0 ==== 
 * signature: undefined __stdcall16far FUN_1000_09b0(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:09b0-1000:0a2c;1000:0a2e-1000:0aa4
 */

void __stdcall16far FUN_1000_09b0(int param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int local_c;
  
  *(undefined2 *)(param_1 + 0x158) = param_3;
  FUN_1018_ea92(CONCAT22(param_2,param_1),*(int *)(*(int *)(param_1 + 0x32e) * 0x16 + 0x9da));
  uVar3 = 0x1020;
  FUN_1020_0060(CONCAT22(param_2,param_1));
  if (*(int *)(param_1 + 0x54) == 0) {
    piVar1 = (int *)0x91e;
    do {
      uVar3 = 0x1018;
      FUN_1018_ea92(CONCAT22(param_2,param_1),*piVar1);
      piVar1 = piVar1 + 1;
    } while (piVar1 < (int *)0x978);
  }
  if ((*(int *)(param_1 + 0x9c) == 0) || (*(int *)(param_1 + 0x54) != 0)) {
    POSTMESSAGE(uVar3,0,0,0x800c,0x111);
    *(undefined2 *)(param_1 + 0x346) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x146) = 1;
    *(undefined2 *)(param_1 + 0x15a) = 0;
    if (*(int *)(param_1 + 0x158) == 0) {
      piVar1 = (int *)0x984;
    }
    else {
      piVar1 = (int *)0x992;
    }
    local_c = (-(uint)(*(int *)(param_1 + 0x158) == 0) & 0xfffc) + 0xb;
    if (0 < local_c) {
      puVar2 = (undefined2 *)(param_1 + 0x15c);
      do {
        FUN_1018_ea10(CONCAT22(param_2,param_1),*piVar1);
        *puVar2 = 1;
        piVar1 = piVar1 + 1;
        local_c = local_c + -1;
        puVar2 = puVar2 + 1;
      } while (local_c != 0);
      return;
    }
  }
  return;
}


