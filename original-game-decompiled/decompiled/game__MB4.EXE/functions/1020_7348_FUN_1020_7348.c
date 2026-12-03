
/* ==== FUN_1020_7348 @ 1020:7348 ==== 
 * signature: undefined __stdcall16far FUN_1020_7348(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1020:7348-1020:73da;1020:73dc-1020:73e7
 */

void __stdcall16far
FUN_1020_7348(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  if (param_4 != 0x2e) {
    FUN_1000_3ecc((undefined4 *)param_1,param_1._2_2_);
    return;
  }
  if (*(int *)((undefined4 *)param_1 + 9) != *(int *)((undefined4 *)param_1 + 10)) {
    uVar1 = *(undefined2 *)((undefined4 *)param_1 + 5);
    SENDMESSAGE(unaff_CS,0,0,0,0xb);
    if (*(int *)((undefined4 *)param_1 + 7) == 0) {
      *(int *)((undefined4 *)param_1 + 9) = *(int *)((undefined4 *)param_1 + 9) + -1;
    }
    else {
      *(int *)((undefined4 *)param_1 + 9) = *(int *)((undefined4 *)param_1 + 9) + 1;
    }
    *(undefined1 *)((int)(undefined4 *)param_1 + *(int *)((undefined4 *)param_1 + 9) + 0x2c) = 0x20;
    SETWINDOWTEXT(0x1578,(undefined4 *)param_1 + 0xb,param_1._2_2_,
                  *(undefined2 *)((undefined4 *)param_1 + 5),uVar1);
    SENDMESSAGE(0x1578,0,0,1,0xb);
    INVALIDATERECT(0x1578,1,0,0,*(undefined2 *)((undefined4 *)param_1 + 5));
    return;
  }
  MESSAGEBEEP();
  return;
}


