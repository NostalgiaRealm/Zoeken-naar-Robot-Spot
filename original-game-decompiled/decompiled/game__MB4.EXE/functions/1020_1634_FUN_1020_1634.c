
/* ==== FUN_1020_1634 @ 1020:1634 ==== 
 * signature: undefined __stdcall16far FUN_1020_1634(undefined4 * param_1, undefined2 param_2)
 * body: 1020:1634-1020:1658;1020:165a-1020:1681
 */

void __stdcall16far FUN_1020_1634(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x55) == 0) {
    *(undefined2 *)(param_1 + 0x55) = 1;
    FUN_1020_0000((int)param_1,param_2);
    return;
  }
  *(undefined2 *)(param_1 + 0x27) = 0;
  POSTMESSAGE(unaff_CS,0,0,0x800c,0x111);
  FUN_1000_3ecc(param_1,param_2);
  return;
}


