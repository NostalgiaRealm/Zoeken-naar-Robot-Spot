
/* ==== FUN_1000_803a @ 1000:803a ==== 
 * signature: undefined __stdcall16far FUN_1000_803a(undefined2 param_1)
 * body: 1000:803a-1000:8099
 */

void __stdcall16far FUN_1000_803a(undefined2 param_1)

{
  undefined2 *puVar1;
  int in_DX;
  int local_8;
  
  puVar1 = (undefined2 *)FUN_1008_86fc(6);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
    local_8 = 0;
  }
  else {
    *puVar1 = 0x1a74;
    puVar1[1] = 0x1010;
    *puVar1 = 0x9046;
    puVar1[1] = 0x1020;
    *puVar1 = 0x9082;
    puVar1[1] = 0x1020;
    puVar1[2] = param_1;
    local_8 = in_DX;
  }
  FUN_1000_7908((undefined2 *)&DAT_1048_1008,0,(int)puVar1,local_8);
  return;
}


