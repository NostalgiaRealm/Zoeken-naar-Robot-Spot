
/* ==== FUN_1008_31f4 @ 1008:31f4 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_31f4(undefined4 param_1, int param_2, int param_3)
 * body: 1008:31f4-1008:3268
 */

undefined4 __stdcall16far FUN_1008_31f4(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_4;
  
  uVar2 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    uVar2 = 0x1590;
    local_4 = SELECTOBJECT(unaff_CS,uVar1);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(param_2 + 4);
    }
    local_4 = SELECTOBJECT(uVar2,uVar1);
  }
  uVar3 = FUN_1008_3ada(local_4);
  return uVar3;
}


