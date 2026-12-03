
/* ==== FUN_1000_3b7a @ 1000:3b7a ==== 
 * signature: undefined __stdcall16far FUN_1000_3b7a(undefined2 * param_1)
 * body: 1000:3b7a-1000:3ba5
 */

void __stdcall16far FUN_1000_3b7a(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0xc2fe;
    puVar1[1] = 0x1008;
    *param_1 = 0xe546;
    puVar1[1] = 0x1008;
    puVar1[2] = 0;
  }
  return;
}


