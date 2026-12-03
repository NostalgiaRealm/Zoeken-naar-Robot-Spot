
/* ==== FUN_1008_5964 @ 1008:5964 ==== 
 * signature: undefined __stdcall16far FUN_1008_5964(undefined4 * param_1, undefined2 param_2)
 * body: 1008:5964-1008:59ae
 */

void __stdcall16far FUN_1008_5964(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_1000_4d1e((int)param_1,param_2);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_1000_b476(puVar1),
     puVar2 == (undefined4 *)CONCAT22(param_2,param_1))) {
    FUN_1000_b488(puVar1,1,(undefined4 *)0x0,0);
  }
  FUN_1000_3ecc(param_1,param_2);
  return;
}


