
/* ==== FUN_1000_63b6 @ 1000:63b6 ==== 
 * signature: undefined __stdcall16far FUN_1000_63b6(undefined2 * param_1)
 * body: 1000:63b6-1000:63e1
 */

void __stdcall16far FUN_1000_63b6(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0x1a74;
    puVar1[1] = 0x1010;
    *param_1 = 0xc152;
    puVar1[1] = 0x1020;
    puVar1[2] = 0;
  }
  return;
}


