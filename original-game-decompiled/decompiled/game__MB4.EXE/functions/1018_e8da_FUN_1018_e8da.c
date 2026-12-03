
/* ==== FUN_1018_e8da @ 1018:e8da ==== 
 * signature: undefined2 __stdcall16far FUN_1018_e8da(undefined4 param_1, int param_2)
 * body: 1018:e8da-1018:e8fe
 */

undefined2 __stdcall16far FUN_1018_e8da(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  if (*(int *)(param_2 * 0x44 + (int)uVar1 + 0x1c) != -1) {
    return 1;
  }
  return 0;
}


