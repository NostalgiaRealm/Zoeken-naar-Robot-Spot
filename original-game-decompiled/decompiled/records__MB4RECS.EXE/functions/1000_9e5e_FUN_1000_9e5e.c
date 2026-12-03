
/* ==== FUN_1000_9e5e @ 1000:9e5e ==== 
 * signature: undefined __stdcall16far FUN_1000_9e5e(int param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1000:9e5e-1000:9edf
 */

void __stdcall16far FUN_1000_9e5e(int param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((uVar1 & 0x100) != 0) {
    *param_3 = *param_3 + 1;
  }
  if ((uVar1 & 0x200) != 0) {
    param_3[1] = param_3[1] + 1;
  }
  if ((uVar1 & 0x400) != 0) {
    param_3[2] = param_3[2] + -1;
  }
  if ((uVar1 & 0x800) != 0) {
    param_3[3] = param_3[3] + -1;
  }
  *param_3 = *param_3 + *(int *)(param_1 + 0x1e);
  param_3[1] = param_3[1] + *(int *)(param_1 + 0x20);
  param_3[3] = param_3[3] - *(int *)(param_1 + 0x22);
  return;
}


