
/* ==== FUN_1000_1b2c @ 1000:1b2c ==== 
 * signature: undefined __stdcall16far FUN_1000_1b2c(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:1b2c-1000:1b92
 */

void __stdcall16far FUN_1000_1b2c(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 1) {
    puVar4 = (undefined4 *)FUN_1000_3b68(((int *)param_3)[5]);
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x14);
      (*(code *)*puVar1)(0x1000,puVar4,param_3);
      return;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_1000_1584(((int *)param_3)[5]);
    if ((puVar4 != (undefined4 *)0x0) &&
       (iVar2 = FUN_1000_29be((undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10)), iVar2 != 0)) {
      return;
    }
  }
  FUN_1000_152c(param_1,param_2);
  return;
}


