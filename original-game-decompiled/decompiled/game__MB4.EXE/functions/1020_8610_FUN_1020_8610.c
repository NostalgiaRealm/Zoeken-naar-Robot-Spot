
/* ==== FUN_1020_8610 @ 1020:8610 ==== 
 * signature: undefined __stdcall16far FUN_1020_8610(int param_1, undefined2 param_2)
 * body: 1020:8610-1020:862d;1020:8642-1020:868e;1020:8690-1020:86aa;1020:86ac-1020:86c2;1020:86c4-1020:86d3
 */

void __stdcall16far FUN_1020_8610(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  bool bVar2;
  
  switch(*(undefined2 *)(param_1 + 0x34)) {
  case 0:
    bVar2 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x44) == *(int *)(param_1 + 0x36);
    break;
  case 1:
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    return;
  case 4:
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    if (*(int *)(param_1 + 0x36) < *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x48)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0xffff;
    }
    *(undefined2 *)(param_1 + 0x38) = uVar1;
  case 5:
    bVar2 = *(int *)((int)*(undefined4 *)(param_1 + 0x1e) + 0x48) == *(int *)(param_1 + 0x36);
    break;
  case 9:
    *(undefined2 *)(param_1 + 0x36) = 0xffff;
    *(undefined2 *)(param_1 + 0x2e) = 0;
    *(undefined2 *)(param_1 + 0x30) = 1;
    return;
  default:
    goto switchD_1020_8629_default;
  }
  if (bVar2) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    FUN_1018_eeee(*(int *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x24),-0x5f92);
    return;
  }
  *(int *)(param_1 + 0x36) = *(int *)(param_1 + 0x36) + *(int *)(param_1 + 0x38);
switchD_1020_8629_default:
  return;
}


