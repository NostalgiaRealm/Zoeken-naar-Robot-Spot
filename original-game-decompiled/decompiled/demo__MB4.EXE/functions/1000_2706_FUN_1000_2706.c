
/* ==== FUN_1000_2706 @ 1000:2706 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2706(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:2706-1000:278f
 */

undefined2 __stdcall16far
FUN_1000_2706(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  
  iVar1 = FUN_1008_5962(param_1,param_2,(undefined4 *)CONCAT22(param_4,param_3));
  if (iVar1 == -1) {
    return 0xffff;
  }
  FUN_1018_b3c2((undefined4 *)CONCAT22(param_2,param_1),(int *)0x10402454,2,0x30c0,
                (undefined2 *)&DAT_1048_1048,0xd,0,(undefined2 *)&DAT_1048_1038,DAT_1048_1212,0x40,0
               );
  piVar2 = (int *)0x26ec;
  puVar3 = (undefined2 *)((int)param_1 + 0x146);
  do {
    FUN_1018_c08e((undefined4 *)CONCAT22(param_2,param_1),*piVar2);
    *puVar3 = 1;
    piVar2 = piVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (piVar2 < (int *)0x26fe);
  return 0;
}


