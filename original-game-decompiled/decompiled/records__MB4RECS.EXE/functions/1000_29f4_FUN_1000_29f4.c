
/* ==== FUN_1000_29f4 @ 1000:29f4 ==== 
 * signature: undefined __stdcall16far FUN_1000_29f4(undefined4 * param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5)
 * body: 1000:29f4-1000:2a33
 */

void __stdcall16far
FUN_1000_29f4(undefined4 *param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1000_1584(param_3);
  if ((puVar2 != (undefined4 *)0x0) &&
     (((param_5 == 1 || (param_5 == 2)) &&
      (iVar1 = FUN_1000_29be((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 != 0)))) {
    return;
  }
  FUN_1000_152c(param_1,param_2);
  return;
}


