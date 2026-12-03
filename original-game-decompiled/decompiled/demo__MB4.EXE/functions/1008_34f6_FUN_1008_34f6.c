
/* ==== FUN_1008_34f6 @ 1008:34f6 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_34f6(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:34f6-1008:3547
 */

undefined4 __stdcall16far FUN_1008_34f6(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = CONCAT22(local_4,local_6);
  uVar1 = unaff_CS;
  if (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6)) {
    uVar1 = 0x1590;
    uVar2 = SETTEXTCOLOR(unaff_CS,param_2,param_3);
  }
  if (*(int *)((int)param_1 + 6) != 0) {
    uVar2 = SETTEXTCOLOR(uVar1,param_2,param_3);
  }
  return uVar2;
}


