
/* ==== FUN_1008_2da4 @ 1008:2da4 ==== 
 * signature: undefined __stdcall16far FUN_1008_2da4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:2da4-1008:2dee
 */

void __stdcall16far FUN_1008_2da4(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_1000_3078((int)param_1,param_2);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_1000_9804(puVar1),
     puVar2 == (undefined4 *)CONCAT22(param_2,param_1))) {
    FUN_1000_9816(puVar1,1,(undefined4 *)0x0,0);
  }
  FUN_1000_2226(param_1,param_2);
  return;
}


