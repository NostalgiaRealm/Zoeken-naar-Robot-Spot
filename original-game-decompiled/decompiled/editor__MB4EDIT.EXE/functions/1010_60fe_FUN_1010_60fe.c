
/* ==== FUN_1010_60fe @ 1010:60fe ==== 
 * signature: undefined __stdcall16far FUN_1010_60fe(undefined4 * param_1, undefined2 param_2)
 * body: 1010:60fe-1010:6150
 */

void __stdcall16far FUN_1010_60fe(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 local_6;
  int local_4;
  
  FUN_1010_691e(*(int *)(param_1 + 7),*(undefined2 *)((int)param_1 + 0x1e),
                (int *)CONCAT22(unaff_SS,&local_4),(undefined2 *)CONCAT22(unaff_SS,&local_6));
  if (local_4 == 0) {
    uVar3 = *(undefined2 *)(param_1 + 5);
    uVar1 = GETPARENT();
    puVar2 = (undefined4 *)FUN_1000_226c(uVar1);
    FUN_1010_0d1c((undefined4 *)puVar2,(undefined4 *)((ulong)puVar2 >> 0x10),uVar3);
  }
  else {
    FUN_1008_2f66(param_1,param_2);
  }
  return;
}


