
/* ==== FUN_1020_727c @ 1020:727c ==== 
 * signature: undefined __stdcall16far FUN_1020_727c(int param_1, int param_2)
 * body: 1020:727c-1020:7302
 */

void __stdcall16far FUN_1020_727c(int param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_10 [2];
  int local_c;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  GETCLIENTRECT(unaff_CS,local_10,unaff_SS);
  if (*(int *)(param_1 + 0x22) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = (local_c - local_10[0]) / *(int *)(param_1 + 0x22);
  }
  local_8 = (int)(local_4 + (local_4 >> 0xf & 7U)) >> 3;
  if (param_2 == 0 && param_1 == 0) {
    local_6 = 0;
  }
  else {
    local_6 = *(undefined2 *)(param_1 + 0x14);
  }
  CREATECARET(0x1578,1,-(local_8 * 2 - local_4),0);
  *(undefined2 *)(param_1 + 0x2a) = 0;
  FUN_1020_6c5a(param_1,param_2);
  return;
}


