
/* ==== FUN_1000_4534 @ 1000:4534 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4534(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:4534-1000:4574
 */

undefined2 __stdcall16far FUN_1000_4534(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_a;
  
  puVar2 = (undefined4 *)FUN_1000_3f24(*(uint *)((int)param_3 + 4));
  if ((puVar2 == (undefined4 *)0x0) ||
     (iVar1 = FUN_1000_5236((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 == 0)) {
    local_a = FUN_1000_3ecc(param_1,param_2);
  }
  return local_a;
}


