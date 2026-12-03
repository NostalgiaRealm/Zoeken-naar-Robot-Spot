
/* ==== FUN_1000_8660 @ 1000:8660 ==== 
 * signature: uint * __stdcall16far FUN_1000_8660(uint * param_1, uint param_2, uint param_3)
 * body: 1000:8660-1000:86c8
 */

uint * __stdcall16far FUN_1000_8660(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint in_DX;
  undefined2 unaff_SS;
  int local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  int local_c;
  int local_a;
  undefined2 local_4;
  
  local_14 = (param_2 & 0x1f) * 2;
  local_12 = (param_2 & 0x7e0) >> 5;
  local_10 = param_2 >> 0xb;
  local_e = param_3 & 0x1f;
  local_c = ((param_3 & 0x1e0) >> 5) - 1;
  local_a = (param_3 >> 9) + 0x50;
  local_4 = 0xffff;
  uVar1 = FUN_1008_955a((int *)CONCAT22(unaff_SS,&local_14));
  *param_1 = uVar1;
  ((uint *)param_1)[1] = in_DX;
  return param_1;
}


