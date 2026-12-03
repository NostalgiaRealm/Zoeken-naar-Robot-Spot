
/* ==== FUN_1018_2612 @ 1018:2612 ==== 
 * signature: undefined __stdcall16far FUN_1018_2612(int param_1, undefined2 param_2)
 * body: 1018:2612-1018:271b
 */

void __stdcall16far FUN_1018_2612(int param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x1fc);
  iVar3 = 5;
  do {
    FUN_1018_ea92(CONCAT22(param_2,param_1),*piVar1);
    piVar1 = piVar1 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = (undefined2 *)(param_1 + 0x202);
  iVar3 = 5;
  do {
    *puVar2 = 0;
    ERASEANIMOB(0x1018,puVar2[-1]);
    FUN_1018_ece2();
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(param_1 + 0x172) = 1;
  *(undefined2 *)(param_1 + 0x1c6) = 0;
  *(int *)(param_1 + 0x1be) = *(int *)(param_1 + 0x1be) + 1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x1be);
  FUN_1018_eeae(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined2 *)(param_1 + 0x1ba) = 0;
  }
  FUN_1018_ea92(CONCAT22(param_2,param_1),0x21);
  FUN_1018_e220(param_1,param_2,0,0x26);
  *(undefined2 *)(param_1 + 0x174) = 0;
  *(int *)(param_1 + 0x17c) =
       (((*(int *)(*(int *)(param_1 + 0x1be) * 2 + 0xb9c) * 1000) / *(int *)(param_1 + 0x4c)) * 2) /
       0x2d;
  *(undefined2 *)(param_1 + 0x17e) = 0;
  *(undefined2 *)(param_1 + 0x17a) = 1;
  FUN_1018_3126(param_1,param_2);
  FUN_1020_0000(param_1,param_2);
  return;
}


