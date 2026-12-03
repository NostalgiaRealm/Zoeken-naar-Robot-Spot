
/* ==== FUN_1000_b6d2 @ 1000:b6d2 ==== 
 * signature: undefined __stdcall16far FUN_1000_b6d2(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:b6d2-1000:b6f3
 */

void __stdcall16far FUN_1000_b6d2(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  POSTMESSAGE(unaff_CS,param_2,param_3,*(undefined2 *)((int)param_1 + 0x14),0x3e1);
  return;
}


