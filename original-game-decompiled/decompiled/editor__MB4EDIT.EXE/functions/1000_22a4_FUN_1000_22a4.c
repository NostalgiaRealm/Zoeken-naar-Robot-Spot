
/* ==== FUN_1000_22a4 @ 1000:22a4 ==== 
 * signature: bool __stdcall16far FUN_1000_22a4(int param_1, int param_2, uint param_3)
 * body: 1000:22a4-1000:22dd
 */

bool __stdcall16far FUN_1000_22a4(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x14) = param_3;
    piVar1 = FUN_1000_856a(0xcfa,0x1018,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}


