
/* ==== FUN_1000_814a @ 1000:814a ==== 
 * signature: undefined __stdcall16far FUN_1000_814a(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:814a-1000:81b7
 */

void __stdcall16far FUN_1000_814a(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int in_DX;
  int local_8;
  
  puVar1 = (undefined2 *)FUN_1008_86fc(10);
  if (in_DX == 0 && puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
    local_8 = 0;
  }
  else {
    *puVar1 = 0x1a74;
    puVar1[1] = 0x1010;
    *puVar1 = 0x9046;
    puVar1[1] = 0x1020;
    *puVar1 = 0x9096;
    puVar1[1] = 0x1020;
    puVar1[2] = param_3;
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    local_8 = in_DX;
  }
  FUN_1000_7908((undefined2 *)&DAT_1048_1008,0,(int)puVar1,local_8);
  return;
}


