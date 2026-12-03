
/* ==== FUN_1000_31f8 @ 1000:31f8 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_31f8(int param_1, undefined2 param_2, int param_3, int param_4, uint param_5)
 * body: 1000:31f8-1000:32f2
 */

undefined2 __stdcall16far
FUN_1000_31f8(int param_1,undefined2 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined2 uVar2;
  uint local_4;
  
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  Ordinal_5();
  if ((param_5 & 0x1000) == 0) {
LAB_1000_3275:
    local_4 = FUN_1008_ab18();
    if (local_4 == 0) {
      *(undefined2 *)(param_1 + 6) = 1;
      return 1;
    }
  }
  else {
    uVar1 = FUN_1008_aa1e();
    if ((uVar1 != 0) && (param_4 != 0 || param_3 != 0)) {
      *(uint *)(param_3 + 6) = uVar1;
      *(undefined2 *)(param_3 + 8) = 0;
      uVar2 = FUN_1000_8214(uVar1);
      goto LAB_1000_32db;
    }
    local_4 = FUN_1008_a9c8();
    if (local_4 == 0) goto LAB_1000_3275;
    FUN_1000_30a8();
  }
  if (param_4 == 0 && param_3 == 0) {
    return 0;
  }
  *(uint *)(param_3 + 6) = local_4;
  *(undefined2 *)(param_3 + 8) = 0;
  uVar2 = FUN_1000_8214(local_4);
LAB_1000_32db:
  *(undefined2 *)(param_3 + 4) = uVar2;
  return 0;
}


