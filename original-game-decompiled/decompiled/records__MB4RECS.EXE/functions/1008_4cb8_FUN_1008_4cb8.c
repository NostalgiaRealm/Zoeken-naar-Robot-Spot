
/* ==== FUN_1008_4cb8 @ 1008:4cb8 ==== 
 * signature: undefined __stdcall16far FUN_1008_4cb8(undefined2 * param_1)
 * body: 1008:4cb8-1008:4ce3
 */

void __stdcall16far FUN_1008_4cb8(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0xc2fe;
    puVar1[1] = 0x1008;
    *param_1 = 0xc2ea;
    puVar1[1] = 0x1008;
    puVar1[2] = 0;
  }
  return;
}


