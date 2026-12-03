
/* ==== FUN_1000_28d0 @ 1000:28d0 ==== 
 * signature: undefined __stdcall16far FUN_1000_28d0(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:28d0-1000:2906
 */

void __stdcall16far FUN_1000_28d0(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1000_227e(*(uint *)((int)param_3 + 6));
  if ((puVar2 != (undefined4 *)0x0) &&
     (iVar1 = FUN_1000_36b8((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 != 0)) {
    return;
  }
  FUN_1000_2226(param_1,param_2);
  return;
}


