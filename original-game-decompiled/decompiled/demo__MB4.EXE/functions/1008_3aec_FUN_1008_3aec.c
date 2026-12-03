
/* ==== FUN_1008_3aec @ 1008:3aec ==== 
 * signature: bool __stdcall16far FUN_1008_3aec(int param_1, int param_2, uint param_3)
 * body: 1008:3aec-1008:3b25
 */

bool __stdcall16far FUN_1008_3aec(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 in_DX;
  
  if (param_3 != 0) {
    *(uint *)(param_1 + 4) = param_3;
    piVar1 = FUN_1000_a3e6(-0x6976,(undefined2 *)&DAT_1048_1048,param_3);
    *piVar1 = param_1;
    piVar1[1] = param_2;
  }
  return param_3 != 0;
}


