
/* ==== FUN_1008_3a7c @ 1008:3a7c ==== 
 * signature: undefined __stdcall16far FUN_1008_3a7c(undefined2 * param_1)
 * body: 1008:3a7c-1008:3aa7
 */

void __stdcall16far FUN_1008_3a7c(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0x1a74;
    puVar1[1] = 0x1010;
    *param_1 = 0x1a60;
    puVar1[1] = 0x1010;
    puVar1[2] = 0;
  }
  return;
}


