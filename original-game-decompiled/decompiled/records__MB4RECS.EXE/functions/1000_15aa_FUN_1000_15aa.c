
/* ==== FUN_1000_15aa @ 1000:15aa ==== 
 * signature: bool __stdcall16far FUN_1000_15aa(int param_1, int param_2, uint param_3)
 * body: 1000:15aa-1000:15e3
 */

bool __stdcall16far FUN_1000_15aa(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x14) = param_3;
    piVar1 = FUN_1000_778a(0xc3e,0x1010,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}


