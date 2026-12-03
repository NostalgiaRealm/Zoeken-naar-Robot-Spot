
/* ==== FUN_1020_1a0a @ 1020:1a0a ==== 
 * signature: undefined __stdcall16far FUN_1020_1a0a(undefined4 * param_1, undefined2 param_2)
 * body: 1020:1a0a-1020:1a43
 */

void __stdcall16far FUN_1020_1a0a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  if (1 < *(int *)(param_1 + 0x52)) {
    *(undefined2 *)(param_1 + 0x27) = 0;
    POSTMESSAGE(unaff_CS,0,0,0x800c,0x111);
    FUN_1000_3ecc(param_1,param_2);
  }
  return;
}


