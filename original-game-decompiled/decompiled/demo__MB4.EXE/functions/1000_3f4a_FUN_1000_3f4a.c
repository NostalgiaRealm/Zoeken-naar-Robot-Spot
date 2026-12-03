
/* ==== FUN_1000_3f4a @ 1000:3f4a ==== 
 * signature: bool __stdcall16far FUN_1000_3f4a(int param_1, int param_2, uint param_3)
 * body: 1000:3f4a-1000:3f83
 */

bool __stdcall16far FUN_1000_3f4a(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x14) = param_3;
    piVar1 = FUN_1000_a3e6(-0x727a,(undefined2 *)&DAT_1048_1048,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}


