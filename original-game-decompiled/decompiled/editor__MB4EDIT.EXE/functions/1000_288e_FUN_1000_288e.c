
/* ==== FUN_1000_288e @ 1000:288e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_288e(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:288e-1000:28ce
 */

undefined2 __stdcall16far FUN_1000_288e(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_a;
  
  puVar2 = (undefined4 *)FUN_1000_227e(*(uint *)((int)param_3 + 4));
  if ((puVar2 == (undefined4 *)0x0) ||
     (iVar1 = FUN_1000_36b8((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 == 0)) {
    local_a = FUN_1000_2226(param_1,param_2);
  }
  return local_a;
}


