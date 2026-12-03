
/* ==== FUN_1008_0144 @ 1008:0144 ==== 
 * signature: undefined __stdcall16far FUN_1008_0144(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:0144-1008:01a5
 */

void __stdcall16far FUN_1008_0144(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = SAVEDC();
  *(undefined2 *)((int)param_1 + 0xe) = uVar1;
  FUN_1008_415a((undefined4 *)CONCAT22(param_2,param_1),param_3);
  if (*(int *)((int)param_1 + 6) != 0) {
    FUN_1008_11a2((int)param_1,param_2,0);
    if (*(int *)((int)param_1 + 0x16) == 0) {
      FUN_1008_0506((undefined4 *)CONCAT22(param_2,param_1));
    }
    else {
      SELECTOBJECT(0x1008,*(undefined2 *)((int)param_1 + 0x16));
    }
    FUN_1008_0340(param_1,param_2);
  }
  return;
}


