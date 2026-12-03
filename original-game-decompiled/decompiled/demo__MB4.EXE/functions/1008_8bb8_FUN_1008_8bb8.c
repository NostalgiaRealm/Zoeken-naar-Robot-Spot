
/* ==== FUN_1008_8bb8 @ 1008:8bb8 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8bb8(int param_1)
 * body: 1008:8bb8-1008:8bd6;1008:8bd8-1008:8c27
 */

undefined2 __cdecl16far FUN_1008_8bb8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1048_80cc <= param_1)) {
    DAT_1048_80b6 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1048_84e6 == 0) || ((param_1 < DAT_1048_80c8 && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1048_80c0._1_1_,(undefined1)DAT_1048_80c0))) {
    iVar2 = DAT_1048_80c6;
    if (((*(byte *)(param_1 + -0x7f32) & 1) != 0) && (iVar2 = FUN_1008_a9ec(), iVar2 == 0)) {
      return 0;
    }
    DAT_1048_80c6 = iVar2;
    DAT_1048_80b6 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


