
/* ==== FUN_1008_4d28 @ 1008:4d28 ==== 
 * signature: bool __stdcall16far FUN_1008_4d28(int param_1, int param_2, uint param_3)
 * body: 1008:4d28-1008:4d61
 */

bool __stdcall16far FUN_1008_4d28(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 4) = param_3;
    piVar1 = FUN_1000_778a(0x1526,0x1010,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}


