
/* ==== FUN_1010_9776 @ 1010:9776 ==== 
 * signature: undefined __stdcall16far FUN_1010_9776(undefined4 * param_1, undefined2 param_2)
 * body: 1010:9776-1010:97f0
 */

void __stdcall16far FUN_1010_9776(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_CS;
  int local_e;
  
  puVar1 = param_1 + 0xa3;
  local_e = 5;
  do {
    iVar3 = 8;
    puVar2 = puVar1;
    do {
      ERASEANIMOB(unaff_CS,*(undefined2 *)puVar2);
      FUN_1018_c360();
      FREEANIMOB();
      unaff_CS = 0x1018;
      FUN_1018_c360();
      puVar2 = puVar2 + 7;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar1 = puVar1 + 0x38;
    local_e = local_e + -1;
  } while (local_e != 0);
  FUN_1018_caec((undefined4 *)CONCAT22(param_2,param_1));
  return;
}


