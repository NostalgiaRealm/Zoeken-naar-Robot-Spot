
/* ==== FUN_1008_0eba @ 1008:0eba ==== 
 * signature: bool __stdcall16far FUN_1008_0eba(int param_1, int param_2, uint param_3)
 * body: 1008:0eba-1008:0ef3
 */

bool __stdcall16far FUN_1008_0eba(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 4) = param_3;
    piVar1 = FUN_1000_856a(0x15fe,0x1018,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}


