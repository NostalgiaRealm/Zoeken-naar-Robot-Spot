
/* ==== FUN_1010_6608 @ 1010:6608 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_6608(undefined2 * param_1, undefined2 param_2)
 * body: 1010:6608-1010:6695
 */

undefined2 * __stdcall16far FUN_1010_6608(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  FUN_1008_14d4(param_1,param_2);
  FUN_1000_19d4(param_1 + 0x27,param_2);
  FUN_1000_19d4(param_1 + 0x2b,param_2);
  FUN_1000_19d4(param_1 + 0x2f,param_2);
  iVar2 = 3;
  puVar1 = param_1 + 0x34;
  do {
    FUN_1000_19d4(puVar1,param_2);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = 0xb08a;
  param_1[1] = 0x1010;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  FUN_1010_93aa((int)param_1,param_2);
  return (undefined2 *)CONCAT22(param_2,param_1);
}


