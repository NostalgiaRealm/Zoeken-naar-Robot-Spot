
/* ==== FUN_1008_6cac @ 1008:6cac ==== 
 * signature: undefined __stdcall16far FUN_1008_6cac(undefined4 * param_1, undefined2 param_2)
 * body: 1008:6cac-1008:6cf6
 */

void __stdcall16far FUN_1008_6cac(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_1000_237e((int)param_1,param_2);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_1000_89f0(puVar1),
     puVar2 == (undefined4 *)CONCAT22(param_2,param_1))) {
    FUN_1000_8a02(puVar1,1,(undefined4 *)0x0,0);
  }
  FUN_1000_152c(param_1,param_2);
  return;
}


