
/* ==== FUN_1008_59a8 @ 1008:59a8 ==== 
 * signature: undefined __stdcall16far FUN_1008_59a8(undefined4 * param_1, undefined2 param_2)
 * body: 1008:59a8-1008:59f2
 */

void __stdcall16far FUN_1008_59a8(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_1000_4d30((int)param_1,param_2);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_1000_b6f4(puVar1),
     puVar2 == (undefined4 *)CONCAT22(param_2,param_1))) {
    FUN_1000_b706(puVar1,1,(undefined4 *)0x0,0);
  }
  FUN_1000_3ecc(param_1,param_2);
  return;
}


