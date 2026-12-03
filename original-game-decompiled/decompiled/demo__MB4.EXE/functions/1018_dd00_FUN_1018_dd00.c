
/* ==== FUN_1018_dd00 @ 1018:dd00 ==== 
 * signature: undefined __stdcall16far FUN_1018_dd00(undefined4 * param_1, undefined2 param_2)
 * body: 1018:dd00-1018:dd24;1018:dd26-1018:dd4d
 */

void __stdcall16far FUN_1018_dd00(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  if (*(int *)(param_1 + 0x55) == 0) {
    *(undefined2 *)(param_1 + 0x55) = 1;
    FUN_1018_c67e((int)param_1,param_2);
    return;
  }
  *(undefined2 *)(param_1 + 0x27) = 0;
  POSTMESSAGE(unaff_CS,0,0,0x800c,0x111);
  FUN_1000_3ecc(param_1,param_2);
  return;
}


