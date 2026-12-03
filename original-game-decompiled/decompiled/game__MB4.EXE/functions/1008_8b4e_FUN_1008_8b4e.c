
/* ==== FUN_1008_8b4e @ 1008:8b4e ==== 
 * signature: undefined2 __cdecl16far FUN_1008_8b4e(int param_1)
 * body: 1008:8b4e-1008:8b6c;1008:8b6e-1008:8bbd
 */

undefined2 __cdecl16far FUN_1008_8b4e(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1048_80fc <= param_1)) {
    DAT_1048_80e6 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1048_8516 == 0) || ((param_1 < DAT_1048_80f8 && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1048_80f0._1_1_,(undefined1)DAT_1048_80f0))) {
    iVar2 = DAT_1048_80f6;
    if (((*(byte *)(param_1 + -0x7f02) & 1) != 0) && (iVar2 = FUN_1008_a8b8(), iVar2 == 0)) {
      return 0;
    }
    DAT_1048_80f6 = iVar2;
    DAT_1048_80e6 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


