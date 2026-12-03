
/* ==== FUN_1018_2b28 @ 1018:2b28 ==== 
 * signature: undefined __stdcall16far FUN_1018_2b28(undefined4 * param_1, undefined2 param_2)
 * body: 1018:2b28-1018:2b80
 */

void __stdcall16far FUN_1018_2b28(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_CS;
  int local_8;
  
  puVar1 = param_1 + 0x80;
  local_8 = 5;
  do {
    ERASEANIMOB(unaff_CS,*(undefined2 *)puVar1);
    FUN_1018_c360();
    FREEANIMOB();
    unaff_CS = 0x1018;
    FUN_1018_c360();
    puVar1 = puVar1 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_1018_caec((undefined4 *)CONCAT22(param_2,param_1));
  return;
}


