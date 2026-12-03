
/* ==== FUN_1008_b014 @ 1008:b014 ==== 
 * signature: undefined __stdcall16far FUN_1008_b014(undefined4 param_1, int param_2)
 * body: 1008:b014-1008:b06a
 */

void __stdcall16far FUN_1008_b014(undefined4 param_1,int param_2)

{
  undefined2 unaff_CS;
  
  if (DAT_1010_0064 != 0) {
    DAT_1010_0064 = 0;
    if ((param_2 != -1) && (param_2 != 1)) {
      *(int *)((int)param_1 + 0xa6) = param_2;
    }
    param_2 = *(int *)((int)param_1 + 0x14);
    SETWINDOWPLACEMENT(unaff_CS,(int)param_1 + 0xa2,param_1._2_2_);
    param_1 = CONCAT22(*(undefined2 *)((int)param_1 + 0xa6),param_1._2_2_);
  }
  FUN_1000_95d8((int)param_1,(int)((ulong)param_1 >> 0x10),param_2);
  return;
}


