
/* ==== FUN_1010_eb0c @ 1010:eb0c ==== 
 * signature: undefined __stdcall16far FUN_1010_eb0c(int param_1, undefined2 param_2)
 * body: 1010:eb0c-1010:ec15
 */

void __stdcall16far FUN_1010_eb0c(int param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x1fc);
  iVar3 = 5;
  do {
    FUN_1018_c110(CONCAT22(param_2,param_1),*piVar1);
    piVar1 = piVar1 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar2 = (undefined2 *)(param_1 + 0x202);
  iVar3 = 5;
  do {
    *puVar2 = 0;
    ERASEANIMOB(0x1018,puVar2[-1]);
    FUN_1018_c360();
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(param_1 + 0x172) = 1;
  *(undefined2 *)(param_1 + 0x1c6) = 0;
  *(int *)(param_1 + 0x1be) = *(int *)(param_1 + 0x1be) + 1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x1be);
  FUN_1018_c52c(param_1,param_2,(undefined2 *)(param_1 + 0x56),param_2);
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined2 *)(param_1 + 0x1ba) = 0;
  }
  FUN_1018_c110(CONCAT22(param_2,param_1),0x21);
  FUN_1018_b89e(param_1,param_2,0,0x26);
  *(undefined2 *)(param_1 + 0x174) = 0;
  *(int *)(param_1 + 0x17c) =
       (((*(int *)(*(int *)(param_1 + 0x1be) * 2 + 0xb6c) * 1000) / *(int *)(param_1 + 0x4c)) * 2) /
       0x2d;
  *(undefined2 *)(param_1 + 0x17e) = 0;
  *(undefined2 *)(param_1 + 0x17a) = 1;
  FUN_1018_07a4(param_1,param_2);
  FUN_1018_c67e(param_1,param_2);
  return;
}


