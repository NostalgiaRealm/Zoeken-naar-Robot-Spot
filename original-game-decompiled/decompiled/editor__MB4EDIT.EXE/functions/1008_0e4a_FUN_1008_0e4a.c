
/* ==== FUN_1008_0e4a @ 1008:0e4a ==== 
 * signature: undefined __stdcall16far FUN_1008_0e4a(undefined2 * param_1)
 * body: 1008:0e4a-1008:0e75
 */

void __stdcall16far FUN_1008_0e4a(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0x7f8;
    puVar1[1] = 0x1010;
    *param_1 = 0x7e4;
    puVar1[1] = 0x1010;
    puVar1[2] = 0;
  }
  return;
}


