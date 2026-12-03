
/* ==== FUN_1000_380a @ 1000:380a ==== 
 * signature: undefined __stdcall16far FUN_1000_380a(int * param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:380a-1000:385c
 */

void __stdcall16far FUN_1000_380a(int *param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (piVar1[3] < param_4) {
    FUN_1000_370e(piVar1,uVar2);
    FUN_1000_36c6((undefined4 *)piVar1,uVar2,param_4);
  }
  if (param_4 != 0) {
    FUN_1008_a16e((undefined2 *)CONCAT22(piVar1[1],(undefined2 *)*param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),param_4);
  }
  piVar1[2] = param_4;
  *(undefined1 *)((int)*(undefined4 *)param_1 + param_4) = 0;
  return;
}


