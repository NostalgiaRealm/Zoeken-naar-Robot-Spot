
/* ==== FUN_1000_227e @ 1000:227e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_227e(uint param_1)
 * body: 1000:227e-1000:22a3
 */

undefined4 __stdcall16far FUN_1000_227e(uint param_1)

{
  bool bVar1;
  char extraout_AH;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  bVar1 = FUN_1000_8528(0xcfa,0x1018,(undefined2 *)CONCAT22(unaff_SS,&local_6),param_1);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    local_4 = (int)extraout_AH >> 7;
    local_6 = 0;
  }
  return CONCAT22(local_4,local_6);
}


