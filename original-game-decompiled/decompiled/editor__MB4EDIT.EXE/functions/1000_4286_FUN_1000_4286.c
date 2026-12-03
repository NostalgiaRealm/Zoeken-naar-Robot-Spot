
/* ==== FUN_1000_4286 @ 1000:4286 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_4286(undefined4 param_1)
 * body: 1000:4286-1000:42ef
 */

undefined2 __stdcall16far FUN_1000_4286(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1000_421c((int)param_1,param_1._2_2_);
  if (*(int *)((int)param_1 + 0x20) == 0 && *(int *)((int)param_1 + 0x1e) == 0) {
    uVar1 = DIALOGBOXINDIRECT(0x1000,0x3e8c,0x1000,uVar1,*(undefined2 *)((int)param_1 + 0x22));
  }
  else {
    uVar1 = DIALOGBOX(0x1000,0x3e8c,0x1000,uVar1,*(undefined2 *)((int)param_1 + 0x1e),
                      *(undefined2 *)((int)param_1 + 0x20));
  }
  FUN_1000_4260((int)param_1,param_1._2_2_);
  return uVar1;
}


