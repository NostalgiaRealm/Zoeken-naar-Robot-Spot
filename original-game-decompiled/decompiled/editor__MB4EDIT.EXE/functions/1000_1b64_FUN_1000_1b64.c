
/* ==== FUN_1000_1b64 @ 1000:1b64 ==== 
 * signature: undefined __stdcall16far FUN_1000_1b64(int * param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1000:1b64-1000:1bb6
 */

void __stdcall16far FUN_1000_1b64(int *param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (piVar1[3] < param_4) {
    FUN_1000_1a68(piVar1,uVar2);
    FUN_1000_1a20((undefined4 *)piVar1,uVar2,param_4);
  }
  if (param_4 != 0) {
    FUN_1008_6e58((undefined2 *)CONCAT22(piVar1[1],(undefined2 *)*param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),param_4);
  }
  piVar1[2] = param_4;
  *(undefined1 *)((int)*(undefined4 *)param_1 + param_4) = 0;
  return;
}


