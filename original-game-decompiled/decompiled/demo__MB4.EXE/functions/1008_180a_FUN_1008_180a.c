
/* ==== FUN_1008_180a @ 1008:180a ==== 
 * signature: undefined __stdcall16far FUN_1008_180a(int * param_1)
 * body: 1008:180a-1008:1844
 */

void __stdcall16far FUN_1008_180a(int *param_1)

{
  if ((*param_1 != 0) && (param_1[3] != 0)) {
    SETFOCUS();
    if (param_1[4] != 0) {
      SENDMESSAGE(0x1590,0,0xffff,0,0x401);
    }
  }
  FUN_1008_2df4();
  return;
}


