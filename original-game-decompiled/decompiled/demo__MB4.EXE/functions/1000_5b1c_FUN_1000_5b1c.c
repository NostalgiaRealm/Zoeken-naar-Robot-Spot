
/* ==== FUN_1000_5b1c @ 1000:5b1c ==== 
 * signature: undefined2 __stdcall16far FUN_1000_5b1c(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1000:5b1c-1000:5b70
 */

undefined2 __stdcall16far
FUN_1000_5b1c(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = FUN_1000_4dea((undefined4 *)CONCAT22(param_2,param_1));
  if ((((puVar2 == (undefined4 *)0x0) || (*(int *)((undefined4 *)puVar2 + 10) == 0)) &&
      (0xff < *(uint *)(param_3 + 2))) && (*(uint *)(param_3 + 2) < 0x109)) {
    uVar1 = ISDIALOGMESSAGE(0x1000,param_3,param_4);
    return uVar1;
  }
  return 0;
}


