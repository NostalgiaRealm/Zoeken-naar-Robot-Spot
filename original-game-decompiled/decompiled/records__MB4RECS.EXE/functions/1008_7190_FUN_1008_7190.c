
/* ==== FUN_1008_7190 @ 1008:7190 ==== 
 * signature: undefined __stdcall16far FUN_1008_7190(undefined2 param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 1008:7190-1008:71ce
 */

void __stdcall16far
FUN_1008_7190(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((int)*param_3 + 0x28);
    if ((*(int *)((int)uVar1 + 0x16) == -1) && (*(int *)(param_3 + 2) != 1)) {
      *(undefined2 *)((int)param_3 + 6) = 0;
    }
    else {
      *(undefined2 *)((int)param_3 + 6) = 1;
    }
  }
  return;
}


