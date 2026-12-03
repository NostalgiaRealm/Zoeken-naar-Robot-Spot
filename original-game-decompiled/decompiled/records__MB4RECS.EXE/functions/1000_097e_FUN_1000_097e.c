
/* ==== FUN_1000_097e @ 1000:097e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_097e(int param_1, undefined2 param_2, int param_3, int param_4, uint param_5)
 * body: 1000:097e-1000:0a78
 */

undefined2 __stdcall16far
FUN_1000_097e(int param_1,undefined2 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined2 uVar2;
  uint local_4;
  
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  Ordinal_5();
  if ((param_5 & 0x1000) == 0) {
LAB_1000_09fb:
    local_4 = FUN_1008_a56c();
    if (local_4 == 0) {
      *(undefined2 *)(param_1 + 6) = 1;
      return 1;
    }
  }
  else {
    uVar1 = FUN_1008_a52e();
    if ((uVar1 != 0) && (param_4 != 0 || param_3 != 0)) {
      *(uint *)(param_3 + 6) = uVar1;
      *(undefined2 *)(param_3 + 8) = 0;
      uVar2 = FUN_1000_5978(uVar1);
      goto LAB_1000_0a61;
    }
    local_4 = FUN_1008_a4d8();
    if (local_4 == 0) goto LAB_1000_09fb;
    FUN_1000_082e();
  }
  if (param_4 == 0 && param_3 == 0) {
    return 0;
  }
  *(uint *)(param_3 + 6) = local_4;
  *(undefined2 *)(param_3 + 8) = 0;
  uVar2 = FUN_1000_5978(local_4);
LAB_1000_0a61:
  *(undefined2 *)(param_3 + 4) = uVar2;
  return 0;
}


