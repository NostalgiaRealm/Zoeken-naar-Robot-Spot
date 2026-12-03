
/* ==== FUN_1000_4ff0 @ 1000:4ff0 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_4ff0(undefined2 param_1, byte * param_2, char param_3)
 * body: 1000:4ff0-1000:5000;1000:5002-1000:5016
 */

undefined2 * __cdecl16near FUN_1000_4ff0(undefined2 param_1,byte *param_2,char param_3)

{
  undefined2 *puVar1;
  
  puVar1 = FUN_1000_5908();
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = FUN_1000_56a6(param_1,param_2,param_3,puVar1);
  }
  return puVar1;
}


