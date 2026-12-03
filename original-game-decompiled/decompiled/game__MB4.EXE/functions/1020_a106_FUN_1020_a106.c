
/* ==== FUN_1020_a106 @ 1020:a106 ==== 
 * signature: undefined __stdcall16far FUN_1020_a106(undefined4 * param_1, undefined2 param_2)
 * body: 1020:a106-1020:a137
 */

void __stdcall16far FUN_1020_a106(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)(param_1 + 0x27) = 0;
  POSTMESSAGE(unaff_CS,0,0,0x800c,0x111);
  FUN_1000_3ecc(param_1,param_2);
  return;
}


