
/* ==== FUN_1000_257a @ 1000:257a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_257a(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:257a-1000:2603
 */

undefined2 __stdcall16far
FUN_1000_257a(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  
  iVar1 = FUN_1008_5962(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar1 == -1) {
    return 0xffff;
  }
  FUN_1018_b3c2((undefined4 *)CONCAT22(param_2,param_1),(int *)0x103009fc,2,0x1214,
                (undefined2 *)&DAT_1048_1048,0xc,0,(undefined2 *)&DAT_1048_1038,DAT_1048_1212,2,0);
  piVar2 = (int *)0x2560;
  puVar3 = (undefined2 *)((int)param_1 + 0x146);
  do {
    FUN_1018_c08e((undefined4 *)CONCAT22(param_2,param_1),*piVar2);
    *puVar3 = 1;
    piVar2 = piVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (piVar2 < (int *)0x2572);
  return 0;
}


