
/* ==== FUN_1000_c1aa @ 1000:c1aa ==== 
 * signature: undefined __stdcall16far FUN_1000_c1aa(int * param_1)
 * body: 1000:c1aa-1000:c1e4
 */

void __stdcall16far FUN_1000_c1aa(int *param_1)

{
  if ((*param_1 != 0) && (param_1[3] != 0)) {
    SETFOCUS();
    if (param_1[4] != 0) {
      SENDMESSAGE(0x1208,0,0xffff,0,0x401);
    }
  }
  FUN_1008_02b0();
  return;
}


