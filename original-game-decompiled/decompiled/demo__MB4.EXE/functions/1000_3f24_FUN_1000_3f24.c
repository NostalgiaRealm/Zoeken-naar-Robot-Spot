
/* ==== FUN_1000_3f24 @ 1000:3f24 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3f24(uint param_1)
 * body: 1000:3f24-1000:3f49
 */

undefined4 __stdcall16far FUN_1000_3f24(uint param_1)

{
  bool bVar1;
  char extraout_AH;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  bVar1 = FUN_1000_a3a4(-0x727a,(undefined2 *)&DAT_1048_1048,
                        (undefined2 *)CONCAT22(unaff_SS,&local_6),param_1);
  if (CONCAT11(extraout_AH,bVar1) == 0) {
    local_4 = (int)extraout_AH >> 7;
    local_6 = 0;
  }
  return CONCAT22(local_4,local_6);
}


