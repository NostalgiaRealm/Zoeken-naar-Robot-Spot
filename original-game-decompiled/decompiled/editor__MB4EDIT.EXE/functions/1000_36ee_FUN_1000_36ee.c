
/* ==== FUN_1000_36ee @ 1000:36ee ==== 
 * signature: undefined __stdcall16far FUN_1000_36ee(undefined4 * param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5)
 * body: 1000:36ee-1000:372d
 */

void __stdcall16far
FUN_1000_36ee(undefined4 *param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1000_227e(param_3);
  if ((puVar2 != (undefined4 *)0x0) &&
     (((param_5 == 1 || (param_5 == 2)) &&
      (iVar1 = FUN_1000_36b8((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10)), iVar1 != 0)))) {
    return;
  }
  FUN_1000_2226(param_1,param_2);
  return;
}


