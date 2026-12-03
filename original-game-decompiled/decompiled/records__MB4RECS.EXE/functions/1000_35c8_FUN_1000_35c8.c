
/* ==== FUN_1000_35c8 @ 1000:35c8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_35c8(undefined4 param_1)
 * body: 1000:35c8-1000:3631
 */

undefined2 __stdcall16far FUN_1000_35c8(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_355e((int)param_1,param_1._2_2_);
  if (*(int *)((int)param_1 + 0x20) == 0 && *(int *)((int)param_1 + 0x1e) == 0) {
    uVar1 = DIALOGBOXINDIRECT(0x1000,0x3192,0x1000,uVar1,*(undefined2 *)((int)param_1 + 0x22));
  }
  else {
    uVar1 = DIALOGBOX(0x1000,0x3192,0x1000,uVar1,*(undefined2 *)((int)param_1 + 0x1e),
                      *(undefined2 *)((int)param_1 + 0x20));
  }
  FUN_1000_35a2((int)param_1,param_1._2_2_);
  return uVar1;
}


