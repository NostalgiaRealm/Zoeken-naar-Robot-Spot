
/* ==== FUN_1008_17c4 @ 1008:17c4 ==== 
 * signature: undefined __stdcall16far FUN_1008_17c4(int * param_1)
 * body: 1008:17c4-1008:17fe
 */

void __stdcall16far FUN_1008_17c4(int *param_1)

{
  if ((*param_1 != 0) && (param_1[3] != 0)) {
    SETFOCUS();
    if (param_1[4] != 0) {
      SENDMESSAGE(0x1578,0,0xffff,0,0x401);
    }
  }
  FUN_1008_2dae();
  return;
}


