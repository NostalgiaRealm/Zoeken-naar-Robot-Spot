
/* ==== FUN_1000_58ec @ 1000:58ec ==== 
 * signature: undefined __stdcall16far FUN_1000_58ec(int param_1)
 * body: 1000:58ec-1000:5980
 */

void __stdcall16far FUN_1000_58ec(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  undefined4 *local_c;
  int local_a;
  int local_8 [2];
  int local_4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = -1;
  }
  local_e = local_10 >> 0xf;
  while (local_e != 0 || local_10 != 0) {
    FUN_1000_a522(param_1 + 0x16,(undefined2 *)&DAT_1048_1048,(int *)CONCAT22(unaff_SS,&local_c),
                  (int *)CONCAT22(unaff_SS,local_8),(int *)CONCAT22(unaff_SS,&local_10));
    puVar2 = (undefined2 *)(*(int *)(param_1 + 0x30) + (int)local_c);
    *puVar2 = 0;
    if (*(int *)(param_1 + 0x32) == 2) {
      puVar2[1] = 0;
    }
    local_4 = local_a;
    if (local_a != 0 || local_c != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_c + 4);
      (*(code *)*puVar1)(0x1000,local_c,local_a);
    }
  }
  FUN_1000_a1a2(param_1 + 0x16,(undefined2 *)&DAT_1048_1048);
  return;
}


